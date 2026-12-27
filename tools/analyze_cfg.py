#!/usr/bin/env python3
"""Analyze midtown2.exe CFG, IAT, switch jump tables, and exhaustive x86 opcode inventory."""
import json
import os
import struct
import sys
from collections import Counter, defaultdict
from pathlib import Path
from iced_x86 import Decoder, FlowControl, Mnemonic, OpKind, Register, Formatter, FormatterSyntax

TOOLS_DIR = Path(__file__).resolve().parent
EXE_PATH = sys.argv[1] if len(sys.argv) > 1 else os.environ.get("MM2_EXE", "midtown2.exe")
GHIDRA_DUMP = os.environ.get("MM2_GHIDRA_JSON", str(TOOLS_DIR / "ghidra_functions.json"))
OUT_DIR = str(TOOLS_DIR)

MNEM_NAMES = {getattr(Mnemonic, k): k for k in dir(Mnemonic) if not k.startswith("_")}

def load_pe(path):
    with open(path, "rb") as f:
        data = f.read()
    pe_off = struct.unpack_from("<I", data, 0x3C)[0]
    nsec = struct.unpack_from("<H", data, pe_off + 6)[0]
    opt_sz = struct.unpack_from("<H", data, pe_off + 20)[0]
    opt_off = pe_off + 24
    img_base = struct.unpack_from("<I", data, opt_off + 28)[0]
    ep_rva = struct.unpack_from("<I", data, opt_off + 16)[0]
    sz_img = struct.unpack_from("<I", data, opt_off + 56)[0]
    dd_off = opt_off + 96
    sec_off = opt_off + opt_sz

    image = bytearray(sz_img)
    image[:0x1000] = data[:0x1000]
    secs = []
    for i in range(nsec):
        s = sec_off + i * 40
        name = data[s:s+8].rstrip(b"\0").decode("latin1")
        vsize, va, rsize, roff, _, _, _, _, chars = struct.unpack_from("<IIIIIIHHI", data, s + 8)
        image[va:va+rsize] = data[roff:roff+rsize]
        secs.append((name, img_base + va, vsize, roff, rsize, chars))

    # Parse IAT: va -> (dll, name)
    imp_rva, imp_sz = struct.unpack_from("<II", data, dd_off + 8)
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
            slot_va = img_base + iat_rva + idx * 4
            if val & 0x80000000:
                fname = f"Ordinal_{val & 0xFFFF}"
            else:
                fend = image.find(b"\0", val + 2)
                fname = image[val+2:fend].decode("latin1")
            iat_map[slot_va] = (dll, fname)
            idx += 1
        off += 20

    return img_base, img_base + ep_rva, bytes(image), secs, iat_map

def main():
    img_base, ep_va, image, secs, iat_map = load_pe(EXE_PATH)
    text_start = 0x00401000
    text_end = 0x00401000 + 0x1AE1BD

    with open(GHIDRA_DUMP, "r", encoding="utf-8") as f:
        gdata = json.load(f)

    ghidra_funcs = {}
    for fn in gdata["functions"]:
        addr = int(fn["address"], 16)
        if text_start <= addr < text_end:
            ghidra_funcs[addr] = fn["name"]
    print(f"Loaded {len(ghidra_funcs)} Ghidra functions, {len(iat_map)} IAT slots, EP={hex(ep_va)}")

    # Save cleaned metadata
    with open(os.path.join(OUT_DIR, "iat_map.json"), "w") as f:
        json.dump({hex(k): list(v) for k, v in sorted(iat_map.items())}, f, indent=2)

    # Recursive descent decoder across all Ghidra functions + discovered call targets
    def read_u32(va):
        off = va - img_base
        if 0 <= off <= len(image) - 4:
            return struct.unpack_from("<I", image, off)[0]
        return 0

    def is_code(va):
        return text_start <= va < text_end

    # Also scan .rdata (0x5B0000..0x5C1FDB) and .data (0x5C2000..0x5DF000) for pointers to Ghidra funcs or valid prologues
    extra_entries = set()
    extra_entries.add(ep_va)
    # Check CRT init tables around entry point / vtables
    all_entries = set(ghidra_funcs.keys()) | extra_entries

    # Scan for code-to-code calls & indirect jump tables
    mnem_counts = Counter()
    indirect_jmps = []
    indirect_calls = 0
    iat_direct_calls = 0
    iat_direct_jmps = 0
    invalid_sites = []

    visited_ins = {}
    work_funcs = list(sorted(all_entries))
    seen_funcs = set(all_entries)
    func_blocks = {}

    fmt = Formatter(FormatterSyntax.INTEL)

    def decode_one(va):
        off = va - img_base
        dec = Decoder(32, image[off:off+16], ip=va)
        return dec.decode()

    # Jump table detection heuristic:
    # Look for `jmp dword ptr [reg*4 + disp]` or `jmp dword ptr [disp + reg*4]`
    # and read consecutive valid code pointers in `.text` starting at `disp`,
    # stopping at non-code or another function entry or known bound.
    func_entry_set = set(ghidra_funcs.keys())

    # First pass: collect all direct call targets & decode every function's reachable CFG
    i_idx = 0
    jump_tables = {}  # jmp_va -> (table_va, [target_vas])
    while i_idx < len(work_funcs):
        fva = work_funcs[i_idx]
        i_idx += 1
        q = [fva]
        seen_va = set()
        while q:
            va = q.pop()
            while is_code(va) and va not in seen_va:
                seen_va.add(va)
                ins = decode_one(va)
                if ins.is_invalid:
                    invalid_sites.append((fva, va))
                    break
                visited_ins[va] = ins
                mnem_counts[ins.mnemonic] += 1
                fc = ins.flow_control
                nxt = ins.next_ip
                if fc == FlowControl.NEXT:
                    va = nxt
                elif fc == FlowControl.RETURN:
                    break
                elif fc == FlowControl.UNCONDITIONAL_BRANCH:
                    tgt = ins.near_branch32
                    if is_code(tgt):
                        if tgt in func_entry_set and tgt != fva:
                            # tail call to another function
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
                        func_entry_set.add(tgt)
                        work_funcs.append(tgt)
                    va = nxt
                elif fc == FlowControl.INDIRECT_CALL:
                    if ins.op0_kind == OpKind.MEMORY and ins.memory_base == Register.NONE and ins.memory_index == Register.NONE and ins.memory_displacement in iat_map:
                        iat_direct_calls += 1
                    else:
                        indirect_calls += 1
                    va = nxt
                elif fc == FlowControl.INDIRECT_BRANCH:
                    # Check IAT thunk jump
                    if ins.op0_kind == OpKind.MEMORY and ins.memory_base == Register.NONE and ins.memory_index == Register.NONE and ins.memory_displacement in iat_map:
                        iat_direct_jmps += 1
                        break
                    # Check switch jump table: jmp dword ptr [reg*4 + table_va]
                    if ins.op0_kind == OpKind.MEMORY and ins.memory_index_scale == 4 and ins.memory_base == Register.NONE and ins.memory_displacement != 0:
                        tva = ins.memory_displacement
                        targets = []
                        # Scan backwards in function for `cmp reg, N` or read until invalid code ptr
                        # Limit: targets must be inside [fva, fva + 0x4000] and not another function entry (except shared tail)
                        for k in range(256):
                            ptr = read_u32(tva + k * 4)
                            if not is_code(ptr):
                                break
                            # Heuristic: switch target should be reasonably close to jmp_va (within -0x400..+0x4000)
                            if not (fva <= ptr < fva + 0x5000):
                                # Check if ptr is close to va
                                if abs(ptr - va) > 0x4000:
                                    break
                            if k > 0 and (tva + k * 4) in visited_ins:
                                break
                            targets.append(ptr)
                        if targets:
                            jump_tables[va] = (tva, targets)
                            for t in targets:
                                if t not in seen_va:
                                    q.append(t)
                        else:
                            indirect_jmps.append((fva, va, fmt.format(ins)))
                    else:
                        indirect_jmps.append((fva, va, fmt.format(ins)))
                    break
                else:
                    # interrupt / exception
                    break

    print(f"Total functions (after direct call discovery): {len(work_funcs)}")
    print(f"Unique decoded instructions: {len(visited_ins)}")
    print(f"Invalid decode sites: {len(invalid_sites)} -> {invalid_sites[:10]}")
    print(f"IAT direct calls: {iat_direct_calls}, IAT direct jmps: {iat_direct_jmps}, other indirect calls: {indirect_calls}")
    print(f"Recovered switch jump tables: {len(jump_tables)}")
    print(f"Other indirect jmps: {len(indirect_jmps)}")
    for fva, jva, s in indirect_jmps[:30]:
        print(f"  INDJMP in {hex(fva)} @ {hex(jva)}: {s}")
    print(f"\nUnique mnemonics ({len(mnem_counts)}):")
    for m, c in sorted(mnem_counts.items(), key=lambda x: -x[1]):
        print(f"  {MNEM_NAMES.get(m, str(m)):16s}: {c}")

    # Save function list & jump tables for lifter
    with open(os.path.join(OUT_DIR, "cfg_meta.json"), "w") as f:
        json.dump({
            "entry_point": ep_va,
            "functions": sorted(work_funcs),
            "ghidra_names": {hex(k): v for k, v in ghidra_funcs.items()},
            "jump_tables": {hex(k): {"table_va": hex(v[0]), "targets": [hex(t) for t in v[1]]} for k, v in jump_tables.items()},
        }, f, indent=2)

if __name__ == "__main__":
    main()
