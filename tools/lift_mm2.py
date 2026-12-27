#!/usr/bin/env python3
"""Deterministic x86-32 PE -> C++20 Static Binary Lifter for Midtown Madness 2 (midtown2.exe).

Preserves the exact 32-bit guest virtual address space (0x00400000..0x006B6FFF) inside
the 64-bit 4 GiB flat Guest Arena, emitting 32 parallel C++20 shards + an O(1) dispatch table.
"""
from __future__ import annotations

import json
import os
import struct
import sys
from collections import defaultdict
from pathlib import Path
from iced_x86 import Decoder, FlowControl, MemorySize, Mnemonic, OpKind, Register

TOOLS_DIR = Path(__file__).resolve().parent
EXE_PATH = sys.argv[1] if len(sys.argv) > 1 else os.environ.get("MM2_EXE", "midtown2.exe")
GHIDRA_DUMP = os.environ.get("MM2_GHIDRA_JSON", str(TOOLS_DIR / "ghidra_functions.json"))
OUT_DIR = str(TOOLS_DIR.parent / "src" / "lifted")
NUM_SHARDS = 32

TEXT_START = 0x00401000
TEXT_END   = 0x00401000 + 0x001AE1BD
IMG_BASE   = 0x00400000
IMG_SIZE   = 0x002B7000

# Leaf shims mandated by PORT_BLUEPRINT.md Rule #1
SHIM_OVERRIDES = {
    0x004C7830: "shim_rdtsc(cpu); return;",
    0x004C9460: "shim_rdtsc(cpu); return;",
    0x00583383: "shim_controlfp(cpu); return;",
}

# Register mapping
REG32 = {
    Register.EAX: "cpu.eax", Register.ECX: "cpu.ecx", Register.EDX: "cpu.edx", Register.EBX: "cpu.ebx",
    Register.ESP: "cpu.esp", Register.EBP: "cpu.ebp", Register.ESI: "cpu.esi", Register.EDI: "cpu.edi",
}
REG16 = {
    Register.AX: "cpu.ax", Register.CX: "cpu.cx", Register.DX: "cpu.dx", Register.BX: "cpu.bx",
    Register.SP: "cpu.sp", Register.BP: "cpu.bp", Register.SI: "cpu.si", Register.DI: "cpu.di",
}
REG8 = {
    Register.AL: "cpu.al", Register.CL: "cpu.cl", Register.DL: "cpu.dl", Register.BL: "cpu.bl",
    Register.AH: "cpu.ah", Register.CH: "cpu.ch", Register.DH: "cpu.dh", Register.BH: "cpu.bh",
}
SEG_REGS = {Register.CS, Register.DS, Register.ES, Register.SS, Register.FS, Register.GS}
ST_REGS = {
    Register.ST0: 0, Register.ST1: 1, Register.ST2: 2, Register.ST3: 3,
    Register.ST4: 4, Register.ST5: 5, Register.ST6: 6, Register.ST7: 7,
}

MEM_BYTES = {
    MemorySize.UINT8: 1, MemorySize.INT8: 1,
    MemorySize.UINT16: 2, MemorySize.INT16: 2,
    MemorySize.UINT32: 4, MemorySize.INT32: 4, MemorySize.FLOAT32: 4,
    MemorySize.UINT64: 8, MemorySize.INT64: 8, MemorySize.FLOAT64: 8,
    MemorySize.FLOAT80: 10,
}

CC_MAP = {
    Mnemonic.JE: "cpu.cc_e()",   Mnemonic.JNE: "cpu.cc_ne()",
    Mnemonic.JB: "cpu.cc_b()",   Mnemonic.JAE: "cpu.cc_ae()",
    Mnemonic.JBE: "cpu.cc_be()", Mnemonic.JA: "cpu.cc_a()",
    Mnemonic.JS: "cpu.cc_s()",   Mnemonic.JNS: "cpu.cc_ns()",
    Mnemonic.JP: "cpu.cc_p()",   Mnemonic.JNP: "cpu.cc_np()",
    Mnemonic.JO: "cpu.cc_o()",   Mnemonic.JNO: "cpu.cc_no()",
    Mnemonic.JL: "cpu.cc_l()",   Mnemonic.JGE: "cpu.cc_ge()",
    Mnemonic.JLE: "cpu.cc_le()", Mnemonic.JG: "cpu.cc_g()",
}

SETCC_MAP = {
    Mnemonic.SETE: "cpu.cc_e()",   Mnemonic.SETNE: "cpu.cc_ne()",
    Mnemonic.SETB: "cpu.cc_b()",   Mnemonic.SETAE: "cpu.cc_ae()",
    Mnemonic.SETBE: "cpu.cc_be()", Mnemonic.SETA: "cpu.cc_a()",
    Mnemonic.SETS: "cpu.cc_s()",   Mnemonic.SETNS: "cpu.cc_ns()",
    Mnemonic.SETP: "cpu.cc_p()",   Mnemonic.SETNP: "cpu.cc_np()",
    Mnemonic.SETO: "cpu.cc_o()",   Mnemonic.SETNO: "cpu.cc_no()",
    Mnemonic.SETL: "cpu.cc_l()",   Mnemonic.SETGE: "cpu.cc_ge()",
    Mnemonic.SETLE: "cpu.cc_le()", Mnemonic.SETG: "cpu.cc_g()",
}

MNEM_NAMES = {getattr(Mnemonic, k): k for k in dir(Mnemonic) if not k.startswith("_")}


def load_pe(path: str):
    with open(path, "rb") as f:
        data = f.read()
    pe_off = struct.unpack_from("<I", data, 0x3C)[0]
    nsec = struct.unpack_from("<H", data, pe_off + 6)[0]
    opt_sz = struct.unpack_from("<H", data, pe_off + 20)[0]
    opt_off = pe_off + 24
    ep_rva = struct.unpack_from("<I", data, opt_off + 16)[0]
    dd_off = opt_off + 96
    sec_off = opt_off + opt_sz

    image = bytearray(IMG_SIZE)
    image[:0x1000] = data[:0x1000]
    for i in range(nsec):
        s = sec_off + i * 40
        vsize, va, rsize, roff = struct.unpack_from("<IIII", data, s + 8)
        image[va:va + rsize] = data[roff:roff + rsize]

    imp_rva, _ = struct.unpack_from("<II", data, dd_off + 8)
    iat_map = {}
    off = imp_rva
    while True:
        ilt, ts, fwd, name_rva, iat_rva = struct.unpack_from("<IIIII", image, off)
        if not (ilt or ts or fwd or name_rva or iat_rva):
            break
        end = image.find(b"\0", name_rva)
        dll = image[name_rva:end].decode("latin1")
        th_ilt = ilt if ilt else iat_rva
        idx = 0
        while True:
            val = struct.unpack_from("<I", image, th_ilt + idx * 4)[0]
            if val == 0:
                break
            slot_va = IMG_BASE + iat_rva + idx * 4
            if val & 0x80000000:
                ord_num = val & 0xFFFF
                if dll.upper() == "DSOUND.DLL" and ord_num == 1:
                    fname = "DirectSoundCreate"
                elif dll.upper() == "DSOUND.DLL" and ord_num == 2:
                    fname = "DirectSoundEnumerateA"
                elif dll.upper() == "DPLAYX.DLL" and ord_num == 1:
                    fname = "DirectPlayCreate"
                else:
                    fname = f"{dll.split('.')[0]}_Ord{ord_num}"
            else:
                fend = image.find(b"\0", val + 2)
                fname = image[val + 2:fend].decode("latin1")
            iat_map[slot_va] = (dll, fname)
            idx += 1
        off += 20
    return IMG_BASE + ep_rva, bytes(image), iat_map


def is_code(va: int) -> bool:
    return TEXT_START <= va < TEXT_END


def reg_size(r: int) -> int:
    if r in REG32: return 4
    if r in REG16 or r in SEG_REGS: return 2
    if r in REG8: return 1
    return 4


def reg_expr(r: int) -> str:
    if r in REG32: return REG32[r]
    if r in REG16: return REG16[r]
    if r in REG8:  return REG8[r]
    if r in SEG_REGS: return "0u"
    raise ValueError(f"Unsupported register: {r}")


def op_size(ins, idx: int) -> int:
    k = ins.op_kind(idx)
    if k == OpKind.REGISTER:
        return reg_size(ins.op_register(idx))
    if k == OpKind.MEMORY:
        return MEM_BYTES.get(ins.memory_size, 4)
    if k == OpKind.IMMEDIATE8: return 1
    if k in (OpKind.IMMEDIATE16, OpKind.IMMEDIATE8TO16): return 2
    if k in (OpKind.IMMEDIATE32, OpKind.IMMEDIATE8TO32): return 4
    return 4


def mem_ea(ins) -> str:
    parts = []
    if ins.segment_prefix == Register.FS:
        parts.append("cpu.fs_base")
    if ins.memory_base != Register.NONE:
        parts.append(reg_expr(ins.memory_base))
    if ins.memory_index != Register.NONE:
        idx_e = reg_expr(ins.memory_index)
        sc = ins.memory_index_scale
        if sc == 1:
            parts.append(idx_e)
        else:
            parts.append(f"({idx_e} * {sc}u)")
    disp = ins.memory_displacement & 0xFFFFFFFF
    if disp != 0 or not parts:
        parts.append(f"0x{disp:X}u")
    if len(parts) == 1:
        return parts[0]
    return "(" + " + ".join(parts) + ")"


def read_op(ins, idx: int, forced_size: int | None = None) -> str:
    k = ins.op_kind(idx)
    sz = forced_size if forced_size is not None else op_size(ins, idx)
    if k == OpKind.REGISTER:
        return reg_expr(ins.op_register(idx))
    if k == OpKind.MEMORY:
        ea = mem_ea(ins)
        if sz == 1: return f"cpu.rd8({ea})"
        if sz == 2: return f"cpu.rd16({ea})"
        if sz == 4: return f"cpu.rd32({ea})"
        if sz == 8: return f"cpu.rd64({ea})"
        raise ValueError(f"Unsupported mem read size {sz}")
    # Immediate
    imm = ins.immediate(idx)
    if sz == 1: return f"0x{imm & 0xFF:X}u"
    if sz == 2: return f"0x{imm & 0xFFFF:X}u"
    return f"0x{imm & 0xFFFFFFFF:X}u"


def write_op(ins, idx: int, val_expr: str, forced_size: int | None = None, ea_var: str | None = None) -> str:
    k = ins.op_kind(idx)
    sz = forced_size if forced_size is not None else op_size(ins, idx)
    if k == OpKind.REGISTER:
        r = ins.op_register(idx)
        if r in SEG_REGS:
            return f"(void)({val_expr});"
        if sz == 1: return f"{reg_expr(r)} = static_cast<uint8_t>({val_expr});"
        if sz == 2: return f"{reg_expr(r)} = static_cast<uint16_t>({val_expr});"
        return f"{reg_expr(r)} = static_cast<uint32_t>({val_expr});"
    if k == OpKind.MEMORY:
        ea = ea_var if ea_var is not None else mem_ea(ins)
        if sz == 1: return f"cpu.wr8({ea}, static_cast<uint8_t>({val_expr}));"
        if sz == 2: return f"cpu.wr16({ea}, static_cast<uint16_t>({val_expr}));"
        if sz == 4: return f"cpu.wr32({ea}, static_cast<uint32_t>({val_expr}));"
        if sz == 8: return f"cpu.wr64({ea}, static_cast<uint64_t>({val_expr}));"
    raise ValueError(f"Unsupported write op kind {k}")


def read_fpu_mem(ins, idx: int) -> str:
    ms = ins.memory_size
    ea = mem_ea(ins)
    if ms == MemorySize.FLOAT32: return f"static_cast<double>(cpu.rdf32({ea}))"
    if ms == MemorySize.FLOAT64: return f"cpu.rdf64({ea})"
    if ms == MemorySize.FLOAT80: return f"cpu.rdf80({ea})"
    if ms in (MemorySize.INT16, MemorySize.UINT16): return f"static_cast<double>(static_cast<int16_t>(cpu.rd16({ea})))"
    if ms in (MemorySize.INT32, MemorySize.UINT32): return f"static_cast<double>(static_cast<int32_t>(cpu.rd32({ea})))"
    if ms in (MemorySize.INT64, MemorySize.UINT64): return f"static_cast<double>(static_cast<int64_t>(cpu.rd64({ea})))"
    # Fallback by byte count
    sz = MEM_BYTES.get(ms, 4)
    if sz == 4: return f"static_cast<double>(cpu.rdf32({ea}))"
    if sz == 8: return f"cpu.rdf64({ea})"
    if sz == 10: return f"cpu.rdf80({ea})"
    raise ValueError(f"Unsupported FPU mem size {ms}")


def discover_all_functions(ep_va: int, image: bytes, iat_map: dict):
    with open(GHIDRA_DUMP, "r", encoding="utf-8") as f:
        gdata = json.load(f)

    func_entries = {ep_va}
    for fn in gdata["functions"]:
        va = int(fn["address"], 16)
        if is_code(va):
            func_entries.add(va)

    def read_u32(va: int) -> int:
        off = va - IMG_BASE
        if 0 <= off <= len(image) - 4:
            return struct.unpack_from("<I", image, off)[0]
        return 0

    def decode_one(va: int):
        off = va - IMG_BASE
        return Decoder(32, image[off:off + 16], ip=va).decode()

    def looks_like_valid_code_start(va: int) -> bool:
        """Check that decoding up to 12 instructions from va succeeds without data/privileged opcodes."""
        cur = va
        zero_adds = 0
        for _ in range(12):
            if not is_code(cur):
                return False
            off = cur - IMG_BASE
            if image[off] == 0 and image[off + 1] == 0:
                return False
            ins = decode_one(cur)
            if ins.is_invalid or ins.mnemonic in (
                Mnemonic.HLT, Mnemonic.INT, Mnemonic.INT3, Mnemonic.IN, Mnemonic.OUT,
                Mnemonic.CLI, Mnemonic.STI, Mnemonic.IRET, Mnemonic.IRETD,
                Mnemonic.BOUND, Mnemonic.ARPL, Mnemonic.ENTER, Mnemonic.INTO,
                Mnemonic.AAS, Mnemonic.AAA, Mnemonic.DAA, Mnemonic.DAS, Mnemonic.AAM, Mnemonic.AAD,
                Mnemonic.LDS, Mnemonic.LES, Mnemonic.LFS, Mnemonic.LGS, Mnemonic.LSS,
                Mnemonic.INSB, Mnemonic.INSW, Mnemonic.INSD, Mnemonic.OUTSB, Mnemonic.OUTSW, Mnemonic.OUTSD,
            ):
                return False
            if ins.op_count > 0 and ins.op0_kind in (OpKind.FAR_BRANCH16, OpKind.FAR_BRANCH32):
                return False
            if ins.mnemonic == Mnemonic.ADD and ins.op0_kind == OpKind.MEMORY and ins.memory_base == Register.EAX and ins.memory_displacement == 0:
                zero_adds += 1
                if zero_adds >= 2:
                    return False
            if ins.flow_control in (FlowControl.RETURN, FlowControl.UNCONDITIONAL_BRANCH, FlowControl.INDIRECT_BRANCH):
                return True
            cur = ins.next_ip
        return True

    # Pass 1: BFS over Ghidra functions to build known instruction boundaries & discover direct calls/push-imm code ptrs
    known_ins_starts = set()
    known_ins_interior = set()
    queue = list(sorted(func_entries))
    seen_funcs = set(func_entries)
    jump_tables = {}  # jmp_va -> list[target_va]

    def explore_func(fva: int):
        q = [fva]
        seen = set()
        while q:
            va = q.pop()
            while is_code(va) and va not in seen:
                seen.add(va)
                ins = decode_one(va)
                if ins.is_invalid:
                    break
                known_ins_starts.add(va)
                for b in range(va + 1, ins.next_ip):
                    known_ins_interior.add(b)

                # Check immediate operands for potential function pointers (e.g. push 0x4A88F0)
                for oi in range(ins.op_count):
                    if ins.op_kind(oi) == OpKind.IMMEDIATE32:
                        imm = ins.immediate(oi) & 0xFFFFFFFF
                        if is_code(imm) and imm not in seen_funcs and imm not in known_ins_interior:
                            # Only accept if looks like real code and not a jump table target inside same func
                            if looks_like_valid_code_start(imm):
                                b0 = image[imm - IMG_BASE]
                                if b0 in (0x55, 0x53, 0x56, 0x57, 0x51, 0x52, 0x6A, 0x68, 0x80, 0x83, 0x81, 0x88, 0x89, 0x8A, 0x8B, 0x8D, 0xA0, 0xA1, 0xA2, 0xA3, 0x32, 0x33, 0x38, 0x39, 0x3B, 0xB0, 0xB1, 0xB8, 0xB9, 0xBA, 0xBB, 0xC6, 0xC7, 0x64, 0x66, 0xE9, 0xC3, 0xC2, 0xD9, 0xDD, 0x0F, 0xF6, 0xF7, 0xFF):
                                    seen_funcs.add(imm)
                                    func_entries.add(imm)
                                    queue.append(imm)

                fc = ins.flow_control
                nxt = ins.next_ip
                if fc == FlowControl.NEXT:
                    va = nxt
                elif fc == FlowControl.RETURN:
                    break
                elif fc == FlowControl.UNCONDITIONAL_BRANCH:
                    tgt = ins.near_branch32
                    if is_code(tgt):
                        if tgt in func_entries and tgt != fva:
                            break
                        va = tgt
                    else:
                        break
                elif fc == FlowControl.CONDITIONAL_BRANCH:
                    tgt = ins.near_branch32
                    if is_code(tgt):
                        q.append(tgt)
                    va = nxt
                elif fc == FlowControl.CALL:
                    tgt = ins.near_branch32
                    if is_code(tgt) and tgt not in seen_funcs:
                        seen_funcs.add(tgt)
                        func_entries.add(tgt)
                        queue.append(tgt)
                    va = nxt
                elif fc == FlowControl.INDIRECT_CALL:
                    va = nxt
                elif fc == FlowControl.INDIRECT_BRANCH:
                    if ins.op0_kind == OpKind.MEMORY and ins.memory_base == Register.NONE and ins.memory_index == Register.NONE and (ins.memory_displacement & 0xFFFFFFFF) in iat_map:
                        break
                    if ins.op0_kind == OpKind.MEMORY and ins.memory_index_scale == 4 and ins.memory_base == Register.NONE and ins.memory_displacement != 0:
                        tva = ins.memory_displacement & 0xFFFFFFFF
                        if tva < 0x005C2000:  # in .text or .rdata (static jump table)
                            def valid_jt_target(ptr: int) -> bool:
                                return is_code(ptr) and (fva <= ptr < fva + 0x14000)
                            targets = []
                            # Scan forward k=0..255 (also handle 1-based tables where k=0 is unused padding)
                            for k in range(256):
                                ptr = read_u32(tva + k * 4)
                                if not valid_jt_target(ptr):
                                    if k == 0 and valid_jt_target(read_u32(tva + 4)):
                                        continue
                                    break
                                if k > 0 and (tva + k * 4) in known_ins_starts:
                                    break
                                targets.append(ptr)
                            # Also scan negative indices k=-1..-16 (e.g. MSVC memcpy/memmove `neg ecx; jmp [ecx*4+tbl]`)
                            for k in range(-1, -17, -1):
                                slot_va = tva + k * 4
                                if slot_va < TEXT_START or slot_va in known_ins_starts:
                                    break
                                ptr = read_u32(slot_va)
                                if not valid_jt_target(ptr):
                                    break
                                targets.append(ptr)
                            if targets:
                                jump_tables[va] = targets
                                for t in targets:
                                    if t not in seen:
                                        q.append(t)
                    break
                else:
                    break

    idx = 0
    while idx < len(queue):
        explore_func(queue[idx])
        idx += 1

    # Pass 2: Scan .rdata (0x5B0000..0x5C1FDB) and initialized .data (0x5C2000..0x5DF000)
    # for aligned 32-bit pointers into .text (vtables, CRT _initterm tables, callbacks)
    added_data_ptrs = 0
    for start_off, end_off in [(0x1B0000, 0x1C1FDB), (0x1C2000, 0x1DF000)]:
        for off in range(start_off, end_off - 3, 4):
            val = struct.unpack_from("<I", image, off)[0]
            if is_code(val) and val not in seen_funcs and val not in known_ins_interior:
                if looks_like_valid_code_start(val):
                    seen_funcs.add(val)
                    func_entries.add(val)
                    queue.append(val)
                    added_data_ptrs += 1

    while idx < len(queue):
        explore_func(queue[idx])
        idx += 1

    print(f"Discovery complete: {len(func_entries)} total functions (+{added_data_ptrs} from .rdata/.data), {len(jump_tables)} switch tables")
    return sorted(func_entries), jump_tables


def emit_instruction(ins, fva: int, local_vas: set[int], func_set: set[int], iat_map: dict, jump_tables: dict) -> list[str]:
    m = ins.mnemonic
    nxt = ins.next_ip
    out: list[str] = []

    # NOP / WAIT / FNCLEX
    if m in (Mnemonic.NOP, Mnemonic.WAIT, Mnemonic.FNCLEX):
        return out

    if m == Mnemonic.CLD:
        return ["cpu.df = 0;"]
    if m == Mnemonic.STD:
        return ["cpu.df = 1;"]
    if m == Mnemonic.SAHF:
        return ["cpu.sahf();"]
    if m == Mnemonic.LAHF:
        return ["cpu.lahf();"]
    if m == Mnemonic.CDQ:
        return ["cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;"]
    if m == Mnemonic.CWDE:
        return ["cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.ax)));"]
    if m == Mnemonic.CWD:
        return ["cpu.dx = (cpu.ax & 0x8000u) ? 0xFFFFu : 0u;"]
    if m == Mnemonic.CBW:
        return ["cpu.ax = static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(cpu.al)));"]
    if m == Mnemonic.LEAVE:
        return ["cpu.esp = cpu.ebp; cpu.ebp = cpu.pop32();"]
    if m == Mnemonic.XLATB:
        return ["cpu.al = cpu.rd8(cpu.ebx + cpu.al);"]
    if m == Mnemonic.RDTSC:
        return ["shim_rdtsc(cpu);"]
    if m == Mnemonic.CLC:
        return ["cpu.cf = 0;"]
    if m == Mnemonic.STC:
        return ["cpu.cf = 1;"]
    if m == Mnemonic.CMC:
        return ["cpu.cf ^= 1;"]
    if m == Mnemonic.PUSHFD:
        return ["cpu.push32(cpu.get_eflags());"]
    if m == Mnemonic.POPFD:
        return ["cpu.set_eflags(cpu.pop32());"]
    if m == Mnemonic.PUSHAD:
        return ["{ uint32_t _t = cpu.esp; cpu.push32(cpu.eax); cpu.push32(cpu.ecx); cpu.push32(cpu.edx); cpu.push32(cpu.ebx); cpu.push32(_t); cpu.push32(cpu.ebp); cpu.push32(cpu.esi); cpu.push32(cpu.edi); }"]
    if m == Mnemonic.POPAD:
        return ["cpu.edi = cpu.pop32(); cpu.esi = cpu.pop32(); cpu.ebp = cpu.pop32(); cpu.esp += 4; cpu.ebx = cpu.pop32(); cpu.edx = cpu.pop32(); cpu.ecx = cpu.pop32(); cpu.eax = cpu.pop32();"]

    # String ops
    if m == Mnemonic.MOVSB:
        return ["cpu.rep_movsb();" if ins.has_rep_prefix else "cpu.movsb();"]
    if m == Mnemonic.MOVSW:
        return ["cpu.rep_movsw();" if ins.has_rep_prefix else "cpu.movsw();"]
    if m == Mnemonic.MOVSD:
        return ["cpu.rep_movsd();" if ins.has_rep_prefix else "cpu.movsd();"]
    if m == Mnemonic.STOSB:
        return ["cpu.rep_stosb();" if ins.has_rep_prefix else "cpu.stosb();"]
    if m == Mnemonic.STOSW:
        return ["while (cpu.ecx) { cpu.stosw(); --cpu.ecx; }" if ins.has_rep_prefix else "cpu.stosw();"]
    if m == Mnemonic.STOSD:
        return ["cpu.rep_stosd();" if ins.has_rep_prefix else "cpu.stosd();"]
    if m == Mnemonic.SCASB:
        if ins.has_repne_prefix: return ["cpu.repne_scasb();"]
        if ins.has_repe_prefix:  return ["cpu.repe_scasb();"]
        return ["cpu.scasb();"]
    if m == Mnemonic.CMPSB:
        if ins.has_repne_prefix: return ["cpu.repne_cmpsb();"]
        if ins.has_repe_prefix:  return ["cpu.repe_cmpsb();"]
        return ["cpu.cmpsb();"]
    if m == Mnemonic.CMPSD:
        if ins.has_repne_prefix: return ["cpu.repne_cmpsd();"]
        if ins.has_repe_prefix:  return ["cpu.repe_cmpsd();"]
        return ["cpu.cmpsd();"]

    # Control flow: RET
    if m == Mnemonic.RET:
        if ins.op_count == 1:
            imm = ins.immediate(0) & 0xFFFF
            return [f"cpu.esp += {4 + imm}u; return;"]
        return ["cpu.esp += 4u; return;"]

    # CALL
    if m == Mnemonic.CALL:
        if ins.op0_kind in (OpKind.NEAR_BRANCH32, OpKind.NEAR_BRANCH16):
            tgt = ins.near_branch32
            if tgt == nxt:
                return [f"cpu.push32(0x{nxt:08X}u);"]
            return [f"cpu.push32(0x{nxt:08X}u); fn_{tgt:08x}(cpu);"]
        # Direct IAT call
        if ins.op0_kind == OpKind.MEMORY and ins.memory_base == Register.NONE and ins.memory_index == Register.NONE and (ins.memory_displacement & 0xFFFFFFFF) in iat_map:
            _, fname = iat_map[ins.memory_displacement & 0xFFFFFFFF]
            return [f"cpu.last_ip = 0x{ins.ip:08X}u; cpu.push32(0x{nxt:08X}u); win32_{fname}(cpu);"]
        # Indirect call
        tgt_e = read_op(ins, 0, 4)
        return [f"{{ uint32_t _t = {tgt_e}; cpu.last_ip = 0x{ins.ip:08X}u; cpu.push32(0x{nxt:08X}u); call_indirect(cpu, _t); }}"]

    # JMP
    if m == Mnemonic.JMP:
        if ins.op0_kind in (OpKind.NEAR_BRANCH32, OpKind.NEAR_BRANCH16):
            tgt = ins.near_branch32
            if tgt in local_vas:
                return [f"goto L_{tgt:08x};"]
            return [f"fn_{tgt:08x}(cpu); return;"]
        if ins.op0_kind == OpKind.MEMORY and ins.memory_base == Register.NONE and ins.memory_index == Register.NONE and (ins.memory_displacement & 0xFFFFFFFF) in iat_map:
            _, fname = iat_map[ins.memory_displacement & 0xFFFFFFFF]
            return [f"cpu.last_ip = 0x{ins.ip:08X}u; win32_{fname}(cpu); return;"]
        tgt_e = read_op(ins, 0, 4)
        if ins.ip in jump_tables:
            cases = []
            seen_t = set()
            for t in jump_tables[ins.ip]:
                if t in seen_t: continue
                seen_t.add(t)
                if t in local_vas:
                    cases.append(f"case 0x{t:08X}u: goto L_{t:08x};")
                elif t in func_set:
                    cases.append(f"case 0x{t:08X}u: fn_{t:08x}(cpu); return;")
            return [f"{{ uint32_t _t = {tgt_e}; switch (_t) {{ " + " ".join(cases) + f" default: cpu.last_ip = 0x{ins.ip:08X}u; tail_indirect(cpu, _t); return; }} }}"]
        return [f"{{ uint32_t _t = {tgt_e}; cpu.last_ip = 0x{ins.ip:08X}u; tail_indirect(cpu, _t); return; }}"]

    # Conditional branches
    if m in CC_MAP:
        tgt = ins.near_branch32
        cc = CC_MAP[m]
        if tgt in local_vas:
            return [f"if ({cc}) goto L_{tgt:08x};"]
        return [f"if ({cc}) {{ fn_{tgt:08x}(cpu); return; }}"]

    if m == Mnemonic.JECXZ:
        tgt = ins.near_branch32
        if tgt in local_vas:
            return [f"if (cpu.ecx == 0) goto L_{tgt:08x};"]
        return [f"if (cpu.ecx == 0) {{ fn_{tgt:08x}(cpu); return; }}"]

    if m == Mnemonic.LOOP:
        tgt = ins.near_branch32
        return [f"if (--cpu.ecx != 0) goto L_{tgt:08x};"]

    # SETcc
    if m in SETCC_MAP:
        return [write_op(ins, 0, f"({SETCC_MAP[m]} ? 1u : 0u)", 1)]

    # PUSH / POP
    if m == Mnemonic.PUSH:
        sz = op_size(ins, 0)
        if sz == 2:
            return [f"cpu.push16(static_cast<uint16_t>({read_op(ins, 0, 2)}));"]
        return [f"{{ uint32_t _v = {read_op(ins, 0, 4)}; cpu.push32(_v); }}"]

    if m == Mnemonic.POP:
        sz = op_size(ins, 0)
        if sz == 2:
            return [f"{{ uint16_t _v = cpu.pop16(); {write_op(ins, 0, '_v', 2)} }}"]
        return [f"{{ uint32_t _v = cpu.pop32(); {write_op(ins, 0, '_v', 4)} }}"]

    # MOV / LEA / MOVSX / MOVZX / XCHG
    if m == Mnemonic.MOV:
        sz = op_size(ins, 0)
        return [write_op(ins, 0, read_op(ins, 1, sz), sz)]

    if m == Mnemonic.LEA:
        sz = op_size(ins, 0)
        return [write_op(ins, 0, mem_ea(ins), sz)]

    if m == Mnemonic.MOVSX:
        dsz = op_size(ins, 0)
        ssz = op_size(ins, 1)
        src = read_op(ins, 1, ssz)
        st = "int8_t" if ssz == 1 else "int16_t"
        dt = "int16_t" if dsz == 2 else "int32_t"
        return [write_op(ins, 0, f"static_cast<{dt}>(static_cast<{st}>({src}))", dsz)]

    if m == Mnemonic.MOVZX:
        dsz = op_size(ins, 0)
        ssz = op_size(ins, 1)
        src = read_op(ins, 1, ssz)
        return [write_op(ins, 0, f"static_cast<uint32_t>({src})", dsz)]

    if m == Mnemonic.XCHG:
        sz = op_size(ins, 0)
        ut = {1: "uint8_t", 2: "uint16_t", 4: "uint32_t"}[sz]
        if ins.op0_kind == OpKind.MEMORY:
            return [f"{{ uint32_t _ea = {mem_ea(ins)}; {ut} _a = cpu.rd{sz*8}(_ea); {ut} _b = {read_op(ins, 1, sz)}; cpu.wr{sz*8}(_ea, _b); {write_op(ins, 1, '_a', sz)} }}"]
        if ins.op1_kind == OpKind.MEMORY:
            return [f"{{ uint32_t _ea = {mem_ea(ins)}; {ut} _a = {read_op(ins, 0, sz)}; {ut} _b = cpu.rd{sz*8}(_ea); {write_op(ins, 0, '_b', sz)} cpu.wr{sz*8}(_ea, _a); }}"]
        return [f"{{ {ut} _t = {read_op(ins, 0, sz)}; {write_op(ins, 0, read_op(ins, 1, sz), sz)} {write_op(ins, 1, '_t', sz)} }}"]

    # Binary ALU RMW ops
    rmw_map = {
        Mnemonic.ADD: "add", Mnemonic.ADC: "adc", Mnemonic.SUB: "sub", Mnemonic.SBB: "sbb",
        Mnemonic.AND: "and", Mnemonic.OR:  "or",  Mnemonic.XOR: "xor",
    }
    if m in rmw_map:
        fn = rmw_map[m]
        sz = op_size(ins, 0)
        bits = sz * 8
        if ins.op0_kind == OpKind.MEMORY:
            return [f"{{ uint32_t _ea = {mem_ea(ins)}; cpu.wr{bits}(_ea, cpu.{fn}{bits}(cpu.rd{bits}(_ea), {read_op(ins, 1, sz)})); }}"]
        return [write_op(ins, 0, f"cpu.{fn}{bits}({read_op(ins, 0, sz)}, {read_op(ins, 1, sz)})", sz)]

    if m == Mnemonic.CMP:
        sz = op_size(ins, 0)
        return [f"cpu.sub{sz*8}({read_op(ins, 0, sz)}, {read_op(ins, 1, sz)});"]

    if m == Mnemonic.TEST:
        sz = op_size(ins, 0)
        return [f"cpu.and{sz*8}({read_op(ins, 0, sz)}, {read_op(ins, 1, sz)});"]

    # Unary ALU ops
    unary_map = {Mnemonic.INC: "inc", Mnemonic.DEC: "dec", Mnemonic.NEG: "neg"}
    if m in unary_map:
        fn = unary_map[m]
        sz = op_size(ins, 0)
        bits = sz * 8
        if ins.op0_kind == OpKind.MEMORY:
            return [f"{{ uint32_t _ea = {mem_ea(ins)}; cpu.wr{bits}(_ea, cpu.{fn}{bits}(cpu.rd{bits}(_ea))); }}"]
        return [write_op(ins, 0, f"cpu.{fn}{bits}({read_op(ins, 0, sz)})", sz)]

    if m == Mnemonic.NOT:
        sz = op_size(ins, 0)
        bits = sz * 8
        if ins.op0_kind == OpKind.MEMORY:
            return [f"{{ uint32_t _ea = {mem_ea(ins)}; cpu.wr{bits}(_ea, static_cast<uint{bits}_t>(~cpu.rd{bits}(_ea))); }}"]
        return [write_op(ins, 0, f"(~{read_op(ins, 0, sz)})", sz)]

    # Shifts / rotates
    shift_map = {
        Mnemonic.SHL: "shl", Mnemonic.SHR: "shr", Mnemonic.SAR: "sar",
        Mnemonic.ROL: "rol", Mnemonic.ROR: "ror", Mnemonic.RCR: "rcr",
    }
    if m in shift_map:
        fn = shift_map[m]
        sz = op_size(ins, 0)
        bits = sz * 8
        cnt = read_op(ins, 1, 1)
        if ins.op0_kind == OpKind.MEMORY:
            return [f"{{ uint32_t _ea = {mem_ea(ins)}; cpu.wr{bits}(_ea, cpu.{fn}{bits}(cpu.rd{bits}(_ea), static_cast<uint8_t>({cnt}))); }}"]
        return [write_op(ins, 0, f"cpu.{fn}{bits}({read_op(ins, 0, sz)}, static_cast<uint8_t>({cnt}))", sz)]

    if m in (Mnemonic.SHLD, Mnemonic.SHRD):
        fn = "shld32" if m == Mnemonic.SHLD else "shrd32"
        cnt = read_op(ins, 2, 1)
        src = read_op(ins, 1, 4)
        if ins.op0_kind == OpKind.MEMORY:
            return [f"{{ uint32_t _ea = {mem_ea(ins)}; cpu.wr32(_ea, cpu.{fn}(cpu.rd32(_ea), {src}, static_cast<uint8_t>({cnt}))); }}"]
        return [write_op(ins, 0, f"cpu.{fn}({read_op(ins, 0, 4)}, {src}, static_cast<uint8_t>({cnt}))", 4)]

    # BT / BTS / BTR / BTC
    if m in (Mnemonic.BT, Mnemonic.BTS, Mnemonic.BTR, Mnemonic.BTC):
        sz = op_size(ins, 0)
        bit_e = read_op(ins, 1, sz)
        if ins.op0_kind == OpKind.MEMORY:
            ea = mem_ea(ins)
            if m == Mnemonic.BT:
                return [f"{{ int32_t _b = static_cast<int32_t>({bit_e}); uint32_t _ba = {ea} + static_cast<uint32_t>(_b >> 3); cpu.cf = (cpu.rd8(_ba) >> (_b & 7)) & 1; }}"]
            if m == Mnemonic.BTS:
                return [f"{{ int32_t _b = static_cast<int32_t>({bit_e}); uint32_t _ba = {ea} + static_cast<uint32_t>(_b >> 3); uint8_t _v = cpu.rd8(_ba); cpu.cf = (_v >> (_b & 7)) & 1; cpu.wr8(_ba, static_cast<uint8_t>(_v | (1u << (_b & 7)))); }}"]
            if m == Mnemonic.BTR:
                return [f"{{ int32_t _b = static_cast<int32_t>({bit_e}); uint32_t _ba = {ea} + static_cast<uint32_t>(_b >> 3); uint8_t _v = cpu.rd8(_ba); cpu.cf = (_v >> (_b & 7)) & 1; cpu.wr8(_ba, static_cast<uint8_t>(_v & ~(1u << (_b & 7)))); }}"]
            return [f"{{ int32_t _b = static_cast<int32_t>({bit_e}); uint32_t _ba = {ea} + static_cast<uint32_t>(_b >> 3); uint8_t _v = cpu.rd8(_ba); cpu.cf = (_v >> (_b & 7)) & 1; cpu.wr8(_ba, static_cast<uint8_t>(_v ^ (1u << (_b & 7)))); }}"]
        else:
            mask = sz * 8 - 1
            r = read_op(ins, 0, sz)
            if m == Mnemonic.BT:
                return [f"cpu.cf = ({r} >> ({bit_e} & {mask}u)) & 1;"]
            if m == Mnemonic.BTS:
                return [f"{{ uint32_t _bi = ({bit_e}) & {mask}u; cpu.cf = ({r} >> _bi) & 1; {write_op(ins, 0, f'({r} | (1u << _bi))', sz)} }}"]
            if m == Mnemonic.BTR:
                return [f"{{ uint32_t _bi = ({bit_e}) & {mask}u; cpu.cf = ({r} >> _bi) & 1; {write_op(ins, 0, f'({r} & ~(1u << _bi))', sz)} }}"]
            return [f"{{ uint32_t _bi = ({bit_e}) & {mask}u; cpu.cf = ({r} >> _bi) & 1; {write_op(ins, 0, f'({r} ^ (1u << _bi))', sz)} }}"]

    # MUL / IMUL / DIV / IDIV
    if m == Mnemonic.MUL:
        sz = op_size(ins, 0)
        return [f"cpu.mul{sz*8}({read_op(ins, 0, sz)});"]
    if m == Mnemonic.DIV:
        sz = op_size(ins, 0)
        return [f"cpu.div{sz*8}({read_op(ins, 0, sz)});"]
    if m == Mnemonic.IDIV:
        sz = op_size(ins, 0)
        return [f"cpu.idiv{sz*8}({read_op(ins, 0, sz)});"]
    if m == Mnemonic.IMUL:
        sz = op_size(ins, 0)
        if ins.op_count == 1:
            if sz == 1: return [f"cpu.imul8({read_op(ins, 0, 1)});"]
            return [f"cpu.imul{sz*8}_1({read_op(ins, 0, sz)});"]
        if ins.op_count == 2:
            return [write_op(ins, 0, f"cpu.imul{sz*8}_2({read_op(ins, 0, sz)}, {read_op(ins, 1, sz)})", sz)]
        return [write_op(ins, 0, f"cpu.imul{sz*8}_2({read_op(ins, 1, sz)}, {read_op(ins, 2, sz)})", sz)]

    # -------------------------------------------------------------------------
    # x87 FPU Instructions
    # -------------------------------------------------------------------------
    if m == Mnemonic.FLD:
        if ins.op0_kind == OpKind.REGISTER:
            return [f"cpu.fpu_push(cpu.st({ST_REGS[ins.op0_register]}));"]
        return [f"cpu.fpu_push({read_fpu_mem(ins, 0)});"]
    if m == Mnemonic.FILD:
        return [f"cpu.fpu_push({read_fpu_mem(ins, 0)});"]
    if m == Mnemonic.FLD1:   return ["cpu.fpu_push(1.0);"]
    if m == Mnemonic.FLDZ:   return ["cpu.fpu_push(0.0);"]
    if m == Mnemonic.FLDPI:  return ["cpu.fpu_push(3.14159265358979323846);"]
    if m == Mnemonic.FLDLG2: return ["cpu.fpu_push(0.30102999566398119521);"]
    if m == Mnemonic.FLDLN2: return ["cpu.fpu_push(0.69314718055994530942);"]
    if m == Mnemonic.FLDL2E: return ["cpu.fpu_push(1.44269504088896340736);"]
    if m == Mnemonic.FLDL2T: return ["cpu.fpu_push(3.32192809488736234787);"]

    if m in (Mnemonic.FST, Mnemonic.FSTP):
        pop = (m == Mnemonic.FSTP)
        val = "cpu.fpu_pop()" if pop else "cpu.st(0)"
        if ins.op0_kind == OpKind.REGISTER:
            idx_st = ST_REGS[ins.op0_register]
            if pop:
                return [f"{{ double _v = cpu.st(0); cpu.st({idx_st}) = _v; cpu.fpu_pop(); }}"]
            return [f"cpu.st({idx_st}) = cpu.st(0);"]
        ea = mem_ea(ins)
        ms = ins.memory_size
        if ms == MemorySize.FLOAT32: return [f"cpu.wrf32({ea}, static_cast<float>({val}));"]
        if ms == MemorySize.FLOAT64: return [f"cpu.wrf64({ea}, {val});"]
        if ms == MemorySize.FLOAT80: return [f"cpu.wrf80({ea}, {val});"]
        sz = MEM_BYTES.get(ms, 4)
        if sz == 4: return [f"cpu.wrf32({ea}, static_cast<float>({val}));"]
        if sz == 8: return [f"cpu.wrf64({ea}, {val});"]
        return [f"cpu.wrf80({ea}, {val});"]

    if m in (Mnemonic.FIST, Mnemonic.FISTP):
        val = "cpu.fpu_pop()" if m == Mnemonic.FISTP else "cpu.st(0)"
        ea = mem_ea(ins)
        sz = MEM_BYTES.get(ins.memory_size, 4)
        if sz == 2: return [f"cpu.wr16({ea}, static_cast<uint16_t>(cpu.fpu_to_i16({val})));"]
        if sz == 4: return [f"cpu.wr32({ea}, static_cast<uint32_t>(cpu.fpu_to_i32({val})));"]
        return [f"cpu.wr64({ea}, static_cast<uint64_t>(cpu.fpu_to_i64({val})));"]

    # x87 Binary arithmetic
    fpu_bin = {
        Mnemonic.FADD:   ("+", False, False), Mnemonic.FADDP:  ("+", True,  False), Mnemonic.FIADD:  ("+", False, False),
        Mnemonic.FMUL:   ("*", False, False), Mnemonic.FMULP:  ("*", True,  False), Mnemonic.FIMUL:  ("*", False, False),
        Mnemonic.FSUB:   ("-", False, False), Mnemonic.FSUBP:  ("-", True,  False), Mnemonic.FISUB:  ("-", False, False),
        Mnemonic.FSUBR:  ("-", False, True),  Mnemonic.FSUBRP: ("-", True,  True),  Mnemonic.FISUBR: ("-", False, True),
        Mnemonic.FDIV:   ("/", False, False), Mnemonic.FDIVP:  ("/", True,  False), Mnemonic.FIDIV:  ("/", False, False),
        Mnemonic.FDIVR:  ("/", False, True),  Mnemonic.FDIVRP: ("/", True,  True),  Mnemonic.FIDIVR: ("/", False, True),
    }
    if m in fpu_bin:
        op, pop, rev = fpu_bin[m]
        if ins.op_count == 1 and ins.op0_kind == OpKind.MEMORY:
            rhs = read_fpu_mem(ins, 0)
            expr = f"({rhs}) {op} cpu.st(0)" if rev else f"cpu.st(0) {op} ({rhs})"
            return [f"cpu.st(0) = {expr};"]
        if ins.op_count == 2:
            d = ST_REGS[ins.op0_register]
            s = ST_REGS[ins.op1_register]
        elif ins.op_count == 1:
            d = ST_REGS[ins.op0_register] if pop else 0
            s = 0 if pop else ST_REGS[ins.op0_register]
        else:
            d, s = 1, 0
        expr = f"cpu.st({s}) {op} cpu.st({d})" if rev else f"cpu.st({d}) {op} cpu.st({s})"
        if pop:
            return [f"cpu.st({d}) = {expr}; cpu.fpu_pop();"]
        return [f"cpu.st({d}) = {expr};"]

    if m == Mnemonic.FCHS:    return ["cpu.st(0) = -cpu.st(0);"]
    if m == Mnemonic.FABS:    return ["cpu.st(0) = std::fabs(cpu.st(0));"]
    if m == Mnemonic.FSQRT:   return ["cpu.st(0) = std::sqrt(cpu.st(0));"]
    if m == Mnemonic.FSIN:    return ["cpu.st(0) = std::sin(cpu.st(0));"]
    if m == Mnemonic.FCOS:    return ["cpu.st(0) = std::cos(cpu.st(0));"]
    if m == Mnemonic.FSINCOS: return ["{ double _a = cpu.st(0); cpu.st(0) = std::sin(_a); cpu.fpu_push(std::cos(_a)); }"]
    if m == Mnemonic.FPTAN:   return ["cpu.st(0) = std::tan(cpu.st(0)); cpu.fpu_push(1.0);"]
    if m == Mnemonic.FPATAN:  return ["{ double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }"]
    if m == Mnemonic.FSCALE:  return ["cpu.st(0) = std::ldexp(cpu.st(0), static_cast<int>(std::trunc(cpu.st(1))));"]
    if m == Mnemonic.FRNDINT: return ["cpu.st(0) = cpu.fpu_round_mode(cpu.st(0));"]
    if m == Mnemonic.FPREM:   return ["cpu.fpu_fprem();"]
    if m == Mnemonic.FYL2X:   return ["{ double _x = cpu.fpu_pop(); cpu.st(0) = cpu.st(0) * std::log2(_x); }"]
    if m == Mnemonic.F2XM1:   return ["cpu.st(0) = std::exp2(cpu.st(0)) - 1.0;"]
    if m == Mnemonic.FTST:    return ["cpu.fpu_cmp(cpu.st(0), 0.0);"]
    if m == Mnemonic.FXAM:    return ["cpu.fpu_fxam();"]
    if m == Mnemonic.FNINIT:  return ["cpu.fpu_fninit();"]
    if m == Mnemonic.FLDCW:   return [f"cpu.fpu_cw = cpu.rd16({mem_ea(ins)});"]
    if m == Mnemonic.FNSTCW:  return [f"cpu.wr16({mem_ea(ins)}, cpu.fpu_cw);"]
    if m == Mnemonic.FNSTSW:
        if ins.op0_kind == OpKind.REGISTER:
            return ["cpu.ax = cpu.fpu_get_sw();"]
        return [f"cpu.wr16({mem_ea(ins)}, cpu.fpu_get_sw());"]
    if m == Mnemonic.FNSTENV: return [f"cpu.fpu_fnstenv({mem_ea(ins)});"]
    if m == Mnemonic.FLDENV:  return [f"cpu.fpu_fldenv({mem_ea(ins)});"]
    if m == Mnemonic.FNSAVE:  return [f"cpu.fpu_fnsave({mem_ea(ins)});"]
    if m == Mnemonic.FRSTOR:  return [f"cpu.fpu_frstor({mem_ea(ins)});"]

    if m == Mnemonic.FXCH:
        if ins.op_count == 2:
            idx_st = ST_REGS[ins.op1_register]
        elif ins.op_count == 1:
            idx_st = ST_REGS[ins.op0_register]
        else:
            idx_st = 1
        return [f"{{ double _t = cpu.st(0); cpu.st(0) = cpu.st({idx_st}); cpu.st({idx_st}) = _t; }}"]

    if m in (Mnemonic.FCOM, Mnemonic.FCOMP, Mnemonic.FUCOM, Mnemonic.FUCOMP):
        pop = m in (Mnemonic.FCOMP, Mnemonic.FUCOMP)
        if ins.op_count == 0:
            rhs = "cpu.st(1)"
        elif ins.op_count == 2:
            rhs = f"cpu.st({ST_REGS[ins.op1_register]})"
        elif ins.op0_kind == OpKind.REGISTER:
            rhs = f"cpu.st({ST_REGS[ins.op0_register]})"
        else:
            rhs = read_fpu_mem(ins, 0)
        if pop:
            return [f"cpu.fpu_cmp(cpu.st(0), {rhs}); cpu.fpu_pop();"]
        return [f"cpu.fpu_cmp(cpu.st(0), {rhs});"]

    if m in (Mnemonic.FCOMPP, Mnemonic.FUCOMPP):
        return ["cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();"]

    raise RuntimeError(f"Unhandled mnemonic {MNEM_NAMES.get(m, m)} at 0x{ins.ip:08X} in func 0x{fva:08X}")


def lift_function(fva: int, image: bytes, func_set: set[int], iat_map: dict, jump_tables: dict) -> str:
    if fva in SHIM_OVERRIDES:
        return f"void fn_{fva:08x}(Cpu& cpu) {{ {SHIM_OVERRIDES[fva]} }}\n"

    def decode_one(va: int):
        off = va - IMG_BASE
        return Decoder(32, image[off:off + 16], ip=va).decode()

    # Collect all instructions reachable locally within this function
    local_ins = {}
    label_targets = set()
    q = [fva]
    while q:
        va = q.pop()
        while is_code(va) and va not in local_ins:
            ins = decode_one(va)
            if ins.is_invalid:
                break
            local_ins[va] = ins
            fc = ins.flow_control
            nxt = ins.next_ip
            if fc == FlowControl.NEXT:
                va = nxt
            elif fc == FlowControl.RETURN:
                break
            elif fc == FlowControl.UNCONDITIONAL_BRANCH:
                tgt = ins.near_branch32
                if is_code(tgt):
                    if tgt in func_set and tgt != fva:
                        break
                    label_targets.add(tgt)
                    va = tgt
                else:
                    break
            elif fc == FlowControl.CONDITIONAL_BRANCH:
                tgt = ins.near_branch32
                if is_code(tgt):
                    if tgt not in func_set or tgt == fva:
                        label_targets.add(tgt)
                        q.append(tgt)
                va = nxt
            elif fc == FlowControl.CALL:
                va = nxt
            elif fc == FlowControl.INDIRECT_CALL:
                va = nxt
            elif fc == FlowControl.INDIRECT_BRANCH:
                if ins.ip in jump_tables:
                    for t in jump_tables[ins.ip]:
                        if is_code(t) and (t not in func_set or t == fva):
                            label_targets.add(t)
                            if t not in local_ins:
                                q.append(t)
                break
            else:
                break

    # Emit in linear address order so fallthroughs between adjacent instructions need no extra gotos
    ordered_vas = sorted(local_ins.keys())
    local_vas = set(ordered_vas)
    lines = [f"void fn_{fva:08x}(Cpu& cpu) {{"]
    if ordered_vas and ordered_vas[0] != fva:
        lines.append(f"  goto L_{fva:08x};")
        label_targets.add(fva)

    for idx, va in enumerate(ordered_vas):
        ins = local_ins[va]
        if va in label_targets:
            lines.append(f"L_{va:08x}:;")
        stmts = emit_instruction(ins, fva, local_vas, func_set, iat_map, jump_tables)
        for st in stmts:
            lines.append("  " + st)
        # If this instruction falls through to next_ip, and next_ip is NOT the immediately following emitted instruction, emit explicit goto
        if ins.flow_control in (FlowControl.NEXT, FlowControl.CONDITIONAL_BRANCH, FlowControl.CALL, FlowControl.INDIRECT_CALL):
            nxt = ins.next_ip
            next_emitted = ordered_vas[idx + 1] if idx + 1 < len(ordered_vas) else -1
            if nxt != next_emitted:
                if nxt in local_vas:
                    label_targets.add(nxt)  # handled in 2nd pass below? Wait: ensure target has label!
                    lines.append(f"  goto L_{nxt:08x};")
                elif nxt in func_set:
                    lines.append(f"  fn_{nxt:08x}(cpu); return;")
    lines.append("}\n")

    # Ensure any fallthrough goto added a label if needed (fast check)
    # Re-scan: if any `goto L_xxxxxxxx;` lacks `L_xxxxxxxx:;`, insert it before that VA
    # Better: precompute fallthrough targets before emitting!
    return "\n".join(lines)


def lift_function_clean(fva: int, image: bytes, func_set: set[int], iat_map: dict, jump_tables: dict) -> str:
    if fva in SHIM_OVERRIDES:
        return f"void fn_{fva:08x}(Cpu& cpu) {{ {SHIM_OVERRIDES[fva]} }}\n"

    def decode_one(va: int):
        off = va - IMG_BASE
        return Decoder(32, image[off:off + 16], ip=va).decode()

    local_ins = {}
    label_targets = set()
    q = [fva]
    while q:
        va = q.pop()
        while is_code(va) and va not in local_ins:
            ins = decode_one(va)
            if ins.is_invalid:
                break
            local_ins[va] = ins
            fc = ins.flow_control
            nxt = ins.next_ip
            if fc == FlowControl.NEXT:
                va = nxt
            elif fc == FlowControl.RETURN:
                break
            elif fc == FlowControl.UNCONDITIONAL_BRANCH:
                tgt = ins.near_branch32
                if is_code(tgt):
                    if tgt in func_set and tgt != fva:
                        break
                    label_targets.add(tgt)
                    va = tgt
                else:
                    break
            elif fc == FlowControl.CONDITIONAL_BRANCH:
                tgt = ins.near_branch32
                if is_code(tgt) and (tgt not in func_set or tgt == fva):
                    label_targets.add(tgt)
                    q.append(tgt)
                va = nxt
            elif fc in (FlowControl.CALL, FlowControl.INDIRECT_CALL):
                va = nxt
            elif fc == FlowControl.INDIRECT_BRANCH:
                if ins.ip in jump_tables:
                    for t in jump_tables[ins.ip]:
                        if is_code(t) and (t not in func_set or t == fva):
                            label_targets.add(t)
                            if t not in local_ins:
                                q.append(t)
                break
            else:
                break

    ordered_vas = sorted(local_ins.keys())
    local_vas = set(ordered_vas)

    # Pre-mark all local branch/switch/fallthrough targets as labels (invariant: every goto has a label)
    if ordered_vas and ordered_vas[0] != fva:
        label_targets.add(fva)
    for idx, va in enumerate(ordered_vas):
        ins = local_ins[va]
        fc = ins.flow_control
        if fc in (FlowControl.UNCONDITIONAL_BRANCH, FlowControl.CONDITIONAL_BRANCH):
            tgt = ins.near_branch32
            if tgt in local_vas:
                label_targets.add(tgt)
        elif fc == FlowControl.INDIRECT_BRANCH and ins.ip in jump_tables:
            for t in jump_tables[ins.ip]:
                if t in local_vas:
                    label_targets.add(t)
        if fc in (FlowControl.NEXT, FlowControl.CONDITIONAL_BRANCH, FlowControl.CALL, FlowControl.INDIRECT_CALL):
            nxt = ins.next_ip
            next_emitted = ordered_vas[idx + 1] if idx + 1 < len(ordered_vas) else -1
            if nxt != next_emitted and nxt in local_vas:
                label_targets.add(nxt)

    lines = [f"void fn_{fva:08x}(Cpu& cpu) {{"]
    if ordered_vas and ordered_vas[0] != fva:
        lines.append(f"  goto L_{fva:08x};")
    for idx, va in enumerate(ordered_vas):
        ins = local_ins[va]
        if va in label_targets:
            lines.append(f"L_{va:08x}:;")
        stmts = emit_instruction(ins, fva, local_vas, func_set, iat_map, jump_tables)
        for st in stmts:
            lines.append("  " + st)
        if ins.flow_control in (FlowControl.NEXT, FlowControl.CONDITIONAL_BRANCH, FlowControl.CALL, FlowControl.INDIRECT_CALL):
            nxt = ins.next_ip
            next_emitted = ordered_vas[idx + 1] if idx + 1 < len(ordered_vas) else -1
            if nxt != next_emitted:
                if nxt in local_vas:
                    lines.append(f"  goto L_{nxt:08x};")
                elif nxt in func_set:
                    lines.append(f"  fn_{nxt:08x}(cpu); return;")
    lines.append("}\n")
    return "\n".join(lines)


def main():
    os.makedirs(OUT_DIR, exist_ok=True)
    ep_va, image, iat_map = load_pe(EXE_PATH)
    funcs, jump_tables = discover_all_functions(ep_va, image, iat_map)
    func_set = set(funcs)

    # Filter out any rare non-Ghidra false-positive data pointers that fail lifting
    lifted_bodies = {}
    valid_funcs = []
    skipped = []
    for fva in funcs:
        try:
            lifted_bodies[fva] = lift_function_clean(fva, image, func_set, iat_map, jump_tables)
            valid_funcs.append(fva)
        except Exception as e:
            skipped.append((hex(fva), str(e)))
    if skipped:
        print(f"Skipped {len(skipped)} non-code entries: {skipped[:10]}")
    funcs = valid_funcs
    func_set = set(funcs)

    # Emit mm2_decls.hpp
    unique_imports = sorted(set(v[1] for v in iat_map.values()))
    decls = [
        "#pragma once",
        '#include "cpu/cpu.hpp"',
        "",
        "namespace mm2 {",
        "void shim_rdtsc(Cpu& cpu);",
        "void shim_controlfp(Cpu& cpu);",
        "void init_iat_thunks();",
        "",
        "// Win32 / DirectX IAT shims",
    ]
    for fn in unique_imports:
        decls.append(f"void win32_{fn}(Cpu& cpu);")
    decls.append("")
    decls.append(f"// {len(funcs)} lifted x86-32 functions from midtown2.exe")
    for fva in funcs:
        decls.append(f"void fn_{fva:08x}(Cpu& cpu);")
    decls.append("} // namespace mm2\n")
    def write_if_changed(path: str, content: str):
        if os.path.exists(path):
            with open(path, "r", encoding="utf-8") as rf:
                if rf.read() == content:
                    return
        with open(path, "w", encoding="utf-8") as wf:
            wf.write(content)

    write_if_changed(os.path.join(OUT_DIR, "mm2_decls.hpp"), "\n".join(decls))

    # Emit 32 parallel C++20 shards
    shard_size = (len(funcs) + NUM_SHARDS - 1) // NUM_SHARDS
    total_lines = 0
    for s in range(NUM_SHARDS):
        chunk = funcs[s * shard_size:(s + 1) * shard_size]
        buf = [
            '#include "lifted/mm2_decls.hpp"',
            "namespace mm2 {",
        ]
        for fva in chunk:
            buf.append(lifted_bodies[fva])
        buf.append("} // namespace mm2\n")
        txt = "\n".join(buf)
        total_lines += txt.count("\n")
        write_if_changed(os.path.join(OUT_DIR, f"mm2_part_{s:02d}.cpp"), txt)

    # Emit O(1) dispatch table + IAT initializer (mm2_dispatch.cpp)
    disp = [
        '#include "lifted/mm2_decls.hpp"',
        "#include <algorithm>",
        "",
        "namespace mm2 {",
        "struct FnEntry { uint32_t va; LiftedFn fn; };",
        "static const FnEntry kLiftedTable[] = {",
    ]
    for fva in funcs:
        disp.append(f"    {{ 0x{fva:08X}u, &fn_{fva:08x} }},")
    disp += [
        "};",
        "static constexpr size_t kLiftedCount = sizeof(kLiftedTable) / sizeof(kLiftedTable[0]);",
        "",
        "// O(1) direct index cache for 0x00401000..0x005AF1BD (1.76 MB uint16_t index table -> ~3.5 MB)",
        "static uint16_t g_fast_idx[Guest::TextEnd - Guest::TextStart] = {};",
        "static bool g_fast_ready = false;",
        "",
        "void init_lifted_dispatch() {",
        "    if (g_fast_ready) return;",
        "    for (size_t i = 0; i < kLiftedCount; ++i) {",
        "        uint32_t va = kLiftedTable[i].va;",
        "        if (va >= Guest::TextStart && va < Guest::TextEnd) {",
        "            g_fast_idx[va - Guest::TextStart] = static_cast<uint16_t>(i + 1);",
        "        }",
        "    }",
        "    g_fast_ready = true;",
        "}",
        "",
        "LiftedFn lookup_lifted_fn(uint32_t va) {",
        "    if (MM2_LIKELY(g_fast_ready && va >= Guest::TextStart && va < Guest::TextEnd)) {",
        "        uint16_t idx = g_fast_idx[va - Guest::TextStart];",
        "        return idx ? kLiftedTable[idx - 1].fn : nullptr;",
        "    }",
        "    size_t lo = 0, hi = kLiftedCount;",
        "    while (lo < hi) {",
        "        size_t mid = lo + ((hi - lo) >> 1);",
        "        if (kLiftedTable[mid].va < va) lo = mid + 1;",
        "        else hi = mid;",
        "    }",
        "    if (lo < kLiftedCount && kLiftedTable[lo].va == va) return kLiftedTable[lo].fn;",
        "    return nullptr;",
        "}",
        "",
        "void init_iat_thunks() {",
        "    init_lifted_dispatch();",
    ]
    for slot_va, (dll, fname) in sorted(iat_map.items()):
        disp.append(f'    {{ uint32_t t = register_thunk(&win32_{fname}, "{dll}!{fname}"); uint32_t s = 0x{slot_va:08X}u; Guest::ensure_committed(s, 4); std::memcpy(Guest::arena + s, &t, 4); }}')
    disp += [
        "}",
        "} // namespace mm2\n",
    ]
    with open(os.path.join(OUT_DIR, "mm2_dispatch.cpp"), "w", encoding="utf-8") as f:
        f.write("\n".join(disp))

    print(f"Lifted {len(funcs)} functions into {NUM_SHARDS} shards ({total_lines:,} lines of C++20) + mm2_dispatch.cpp ({len(iat_map)} IAT slots)!")


if __name__ == "__main__":
    main()
