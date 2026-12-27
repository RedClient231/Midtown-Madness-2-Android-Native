#include "lifted/mm2_decls.hpp"
namespace mm2 {
void fn_004effc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_l()) goto L_004f0023;
  cpu.sub32(cpu.ecx, cpu.rd32((cpu.esi + 0x98u)));
  if (cpu.cc_ge()) goto L_004f0023;
  cpu.eax = static_cast<uint32_t>((cpu.ecx * 8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edi = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004efffa;
  cpu.push32(0x004EFFFAu); fn_004ec480(cpu);
L_004efffa:;
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004F0017u); fn_0052c5b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.push32(0x004F0022u); fn_004ec420(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004f0023:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f0030(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x70u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.push32(0x004F0048u); fn_0052c7a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F004Fu); fn_004f0060(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f0060(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.push32(0x004F006Eu); fn_004ec330(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.push32(0x004F0079u); fn_004ec480(cpu);
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004F0090u); fn_0052c5b0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xD4u)));
  cpu.push32(0x004F00A0u); fn_004f1570(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f00b0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f00c2;
  cpu.push32(0x004F00C2u); fn_004ec480(cpu);
L_004f00c2:;
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004F00D9u); fn_0052c5b0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f00e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004F00F0u); fn_0052c590(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f0187;
  cpu.sub32(cpu.eax, 0x10001u);
  if (cpu.cc_ne()) goto L_004f010a;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F0106u); fn_004f00b0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f010a:;
  cpu.and32(cpu.eax, 0x10000u);
  if (cpu.cc_e()) goto L_004f0134;
  cpu.sub8(cpu.al, 0x3Bu);
  if (cpu.cc_b()) goto L_004f0134;
  cpu.sub8(cpu.al, 0x44u);
  if (cpu.cc_a()) goto L_004f0134;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xC0u));
  cpu.wr32((cpu.ebx + 0xB0u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004F0130u); fn_004c7b50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f0134:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  cpu.ecx = static_cast<uint32_t>(0x9u);
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.esi = static_cast<uint32_t>((cpu.edx + 0x28u));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x94u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x70u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.push32(0x004F015Bu); fn_0052c5e0(cpu);
  cpu.sub32(cpu.eax, 0x1u);
  cpu.wr32((cpu.ebx + 0xB0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004f0171;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F016Du); fn_004f0060(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f0171:;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_e()) goto L_004f017a;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f0187;
L_004f017a:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xC0u));
  cpu.push32(0x004F0187u); fn_004c7b50(cpu);
L_004f0187:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f0220(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004f0226:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F0232u); fn_0052b290(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, 0x5u);
  if (cpu.cc_l()) goto L_004f0226;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004F023Fu); fn_004efbe0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f0270(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F027Bu); fn_004ef7a0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004f028a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F0287u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f028a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f02a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.bl, 0x2u);
  if (cpu.cc_e()) goto L_004f02de;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFCu));
  { uint32_t _v = 0x4EC030u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xA8u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F02C7u); fn_0058209b(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_004f02d5;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004F02D2u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f02d5:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004f02de:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F02E5u); fn_004ec030(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_004f02f3;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F02F0u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f02f3:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f0300(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACA08u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F0325u); fn_004e7440(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xF0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F0335u); fn_004c7a40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xB8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xACu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3ACCu));
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(0x5u));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(0x40000000u));
  cpu.wr32((cpu.esi + 0xB0u), static_cast<uint32_t>(0x3F000000u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f03a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACA1Au; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3ACCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f03dc;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F03D9u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f03dc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f03ec;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F03E9u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f03ec:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f03fc;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F03F9u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f03fc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f040c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F0409u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f040c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3374u));
  cpu.push32(0x004F0420u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f0430(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F043Bu); fn_004f04a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x5Cu)); cpu.last_ip = 0x004F0447u; cpu.push32(0x004F044Au); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F0459u); fn_004f0710(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F0468u); fn_004f0770(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F0478u); fn_004f05c0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0xF0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 52u; return;
}

void fn_004f04a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x2Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x5D05D0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F04B8u); fn_00581e2a(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F04C5u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f04da;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F04D7u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f04da:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.edi));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xDCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x5D05E0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.wrf32((cpu.esi + 0x8Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x6u)));
  cpu.edx = static_cast<uint32_t>(cpu.shr32(cpu.edx, static_cast<uint8_t>(0x1u)));
  cpu.wr32((cpu.esi + 0xE4u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004F0517u); fn_00581e2a(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F0524u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f0539;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F0536u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f0539:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x5D05E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F054Au); fn_00581e2a(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F0557u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f056c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F0569u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f056c:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.edi));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x6u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = 0x5D05F4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xE0u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004F058Cu); fn_00581e2a(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F0599u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f05ae;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F05ABu); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f05ae:;
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f05c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x88u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE4u)));
  cpu.wrf32((cpu.ecx + 0x94u), static_cast<float>(cpu.st(0)));
  cpu.eax = static_cast<uint32_t>(cpu.imul32_2(cpu.eax, cpu.rd32((cpu.ecx + 0xB4u))));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ecx + 0xE0u)))));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(1) / cpu.st(0);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) + cpu.st(2);
  cpu.wrf32((cpu.ecx + 0x98u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ecx + 0x9Cu), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(2) = cpu.st(2) / cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wrf32((cpu.ecx + 0xA0u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x90u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x84u))));
  cpu.wrf32((cpu.ecx + 0xA4u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ecx + 0xDCu)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.ecx + 0xA8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f0650(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.esi + 0xECu), static_cast<uint32_t>(0x1u));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ge()) goto L_004f067d;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004f0683;
L_004f067d:;
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_g()) goto L_004f0683;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
L_004f0683:;
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xF0u));
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F069Eu); fn_004c7b50(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0xC0u)))));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f06b0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.wr32((cpu.esi + 0xE8u), static_cast<uint32_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ge()) goto L_004f06dd;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004f06e3;
L_004f06dd:;
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_g()) goto L_004f06e3;
  cpu.eax = static_cast<uint32_t>(cpu.edx);
L_004f06e3:;
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xF0u));
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F06FEu); fn_004c7b50(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0xC0u)))));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f0710(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.push32(0x004F0724u); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x1u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.sub32(cpu.eax, 0x2u);
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ge()) goto L_004f0747;
  cpu.eax = static_cast<uint32_t>(0x2u);
  goto L_004f0751;
L_004f0747:;
  cpu.sub32(cpu.eax, 0x1Eu);
  if (cpu.cc_le()) goto L_004f0751;
  cpu.eax = static_cast<uint32_t>(0x1Eu);
L_004f0751:;
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F0765u); fn_004f07d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f0770(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004f07a3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0x5D0600u; cpu.push32(_v); }
  cpu.push32(0x004F079Cu); fn_004c97b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004f07a3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wr32((cpu.ecx + 0x7Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xB4u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ecx + 0x80u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xCu)))));
  cpu.wrf32((cpu.ecx + 0xB0u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f07d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f0844;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xB4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xCu)))));
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFFu));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.push32(0x004F0803u); fn_00581608(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004f080b;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004f0811;
L_004f080b:;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_le()) goto L_004f0811;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
L_004f0811:;
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wr32((cpu.edi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F081Eu); fn_00581608(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_ge()) goto L_004f0832;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.edi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004f0832:;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_le()) goto L_004f0838;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
L_004f0838:;
  cpu.wr32((cpu.edi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004f0844:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f0850(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x78u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f0864;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  cpu.push32(0x004F0864u); fn_004a1680(cpu);
L_004f0864:;
  cpu.esp += 4u; return;
}

void fn_004f0870(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_004f0885;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x3Cu)));
  cpu.eax = static_cast<uint32_t>((~cpu.eax));
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  goto L_004f088f;
L_004f0885:;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.dl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(cpu.edx));
L_004f088f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x3Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f08a4;
  cpu.wr32((cpu.ecx + 0xB8u), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004f08a4:;
  cpu.wr32((cpu.ecx + 0xB8u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f08c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.rd32((cpu.esi + 0xBCu)), cpu.edi);
  if (cpu.cc_e()) goto L_004f0982;
  cpu.sub32(cpu.rd32((cpu.ebp + 0x10u)), cpu.edi);
  if (cpu.cc_e()) goto L_004f094f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.sub32(cpu.eax, 0xCBu);
  if (cpu.cc_ne()) goto L_004f0915;
  cpu.push32(0x004F08E9u); fn_004f06b0(cpu);
  cpu.push32(0x004F08EEu); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xECu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xE8u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.push32(0x004F090Fu); fn_004e5320(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 40u; return;
L_004f0915:;
  cpu.sub32(cpu.eax, 0xCDu);
  if (cpu.cc_ne()) goto L_004f0982;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F0923u); fn_004f0650(cpu);
  cpu.push32(0x004F0928u); fn_00581608(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xECu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xE8u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.push32(0x004F0949u); fn_004e5320(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 40u; return;
L_004f094f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5C8B1Cu));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ne()) goto L_004f0976;
  cpu.sub32(cpu.rd32((cpu.esi + 0x38u)), cpu.edi);
  if (cpu.cc_ne()) goto L_004f0976;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F0970u); fn_004f0990(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 40u; return;
L_004f0976:;
  cpu.wr32((cpu.esi + 0xECu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xE8u), static_cast<uint32_t>(cpu.edi));
L_004f0982:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 40u; return;
}

void fn_004f0990(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0xA4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004f0b0d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0xA8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f0b0d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x94u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004f0b0d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0xA0u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f0b0d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x98u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f0a1a;
  cpu.push32(0x004F09FBu); fn_004f06b0(cpu);
  cpu.push32(0x004F0A00u); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.push32(0x004F0A15u); fn_004e5320(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004f0a1a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x9Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f0ae7;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0xE4u)))));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0xC0u)))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x98u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f0a8c;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F0A5Fu); fn_004f06b0(cpu);
  cpu.push32(0x004F0A64u); fn_00581608(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0xECu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xE8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.push32(0x004F0A87u); fn_004e5320(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004f0a8c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x98u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.and8(cpu.ah, 0x41u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_ne()) goto L_004f0ac7;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F0ABAu); fn_004f0650(cpu);
  cpu.push32(0x004F0ABFu); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
L_004f0ac7:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xECu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xE8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.push32(0x004F0AE2u); fn_004e5320(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004f0ae7:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F0AEEu); fn_004f0650(cpu);
  cpu.push32(0x004F0AF3u); fn_00581608(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.push32(0x004F0B08u); fn_004e5320(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004f0b0d:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0xECu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xE8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f0b20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x84u))));
  cpu.push32(0x004F0B3Cu); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x88u))));
  cpu.push32(0x004F0B4Fu); fn_00581608(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB8u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_e()) goto L_004f0b68;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  goto L_004f0b6b;
L_004f0b68:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
L_004f0b6b:;
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_e()) goto L_004f0b7a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  goto L_004f0b7f;
L_004f0b7a:;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
L_004f0b7f:;
  cpu.sub32(cpu.rd32((cpu.esi + 0xBCu)), cpu.edx);
  if (cpu.cc_e()) goto L_004f0bb9;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE8u)));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.ecx));
  if (cpu.cc_ne()) goto L_004f0b96;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
L_004f0b96:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004F0BB3u); fn_004ab4c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
L_004f0bb9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_004f0c41;
  goto L_004f0bd5;
L_004f0bd2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
L_004f0bd5:;
  cpu.sub32(cpu.eax, cpu.rd32((cpu.esi + 0xC0u)));
  if (cpu.cc_l()) goto L_004f0c01;
  cpu.sub32(cpu.eax, cpu.rd32((cpu.esi + 0xC4u)));
  if (cpu.cc_g()) goto L_004f0c01;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_004f0c1b;
L_004f0c01:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
L_004f0c1b:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004F0C22u); fn_004ab4c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_004f0bd2;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_004f0c41:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f0c7b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xECu)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.ecx));
  if (cpu.cc_ne()) goto L_004f0c5a;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
L_004f0c5a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004F0C78u); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
L_004f0c7b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f0c90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F0C9Bu); fn_004f03a0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004f0caa;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F0CA7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f0caa:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f0cc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x84u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x88u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f0ce0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0xB8u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.ecx + 0xECu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xE8u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004f0d00(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0xB8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xECu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xE8u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004f0d20(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_004f0d30(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f0d3d;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F0D3Cu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_004f0d3d:;
  cpu.esp += 4u; return;
}

void fn_004f0d40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.esi * 4u) + 0x5u));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F0D5Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f0d6c;
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004f0d6c:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f0d80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xB8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D062Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5D0630u; cpu.push32(_v); }
  cpu.push32(0x004F0DA2u); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004f0f19;
  cpu.edi = static_cast<uint32_t>(0x5D0638u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0638u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F0DCEu); fn_004c9bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004f0f0a;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  goto L_004f0ded;
L_004f0dea:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004f0ded:;
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_ge()) goto L_004f0dfc;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xF8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  goto L_004f0dfe;
L_004f0dfc:;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_004f0dfe:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x38u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_004f0e0d;
  cpu.edi = static_cast<uint32_t>(0x5D065Cu);
L_004f0e0d:;
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x88u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_004f0e3c;
  cpu.edi = static_cast<uint32_t>(0x5D0664u);
L_004f0e3c:;
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F0E70u); fn_004e0bb0(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.push32(0x004F0E89u); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F0E95u); fn_00581608(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F0E9Eu); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F0EAAu); fn_00581608(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF48u));
  { uint32_t _v = 0x5D066Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F0EC8u); fn_00581e2a(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF48u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x24u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF48u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F0EEBu); fn_004c9bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10Cu)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_l()) goto L_004f0dea;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004f0f0a:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F0F11u); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004f0f19:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5D0684u; cpu.push32(_v); }
  cpu.push32(0x004F0F24u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f0f40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x94u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D06A4u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D06A8u; cpu.push32(_v); }
  cpu.push32(0x004F0F65u); fn_004c58c0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004f10bf;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF6Cu));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F0F84u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF6Cu));
  { uint32_t _v = 0x5D06B0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F0F95u); fn_005825f1(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF6Cu));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F0FA7u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f10af;
L_004f0fb2:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF6Cu));
  { uint32_t _v = 0x5D06B4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F0FC3u); fn_005825f1(cpu);
  { uint32_t _v = 0x5D06B8u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004F0FCFu); fn_005825f1(cpu);
  { uint32_t _v = 0x5D06BCu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004F0FDBu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F0FE1u); fn_00581743(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = 0x5D06C0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004F0FF8u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F0FFEu); fn_00581743(cpu);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  { uint32_t _v = 0x5D06C4u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004F101Fu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F1025u); fn_00581743(cpu);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683128u));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  { uint32_t _v = 0x5D06C8u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004F1045u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F104Bu); fn_00581743(cpu);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x40u));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  { uint32_t _v = 0x5D06CCu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004F106Fu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F1075u); fn_00581743(cpu);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004F1092u); fn_004f10e0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF6Cu));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F10A4u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f0fb2;
L_004f10af:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004F10B6u); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004f10bf:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5D06D0u; cpu.push32(_v); }
  cpu.push32(0x004F10CAu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f10e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.wr32((cpu.edx + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>((cpu.edx + (cpu.eax * 4u) + 0x4u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004f1130(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_004f1152;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.esi);
L_004f1146:;
  cpu.sub32(cpu.rd32(cpu.edx), cpu.ebx);
  if (cpu.cc_e()) goto L_004f115b;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x14u));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_l()) goto L_004f1146;
L_004f1152:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_004f115b:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x2u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + cpu.edx + 0x10u));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64(0x5B33D8u)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f11c3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + cpu.edx + 0x4u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64(0x5B33D8u)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f11c3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + cpu.edx + 0x8u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64(0x5B33D8u)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f11c3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + cpu.edx + 0xCu))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64(0x5B33D8u)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f11c7;
L_004f11c3:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.wrf32(cpu.ebx, static_cast<float>(cpu.fpu_pop()));
L_004f11c7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + cpu.eax + 0x4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + cpu.eax + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + cpu.ecx + 0xCu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_004f1200(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACA38u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F1224u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(0xBF800000u);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3B30u));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F125Bu); fn_004f12f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f1270(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACA4Au; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3B30u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f12ac;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F12A9u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f12ac:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F12BAu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f12d0(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x34u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ecx + 0x40u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ecx + 0x44u), static_cast<uint32_t>(0x42C80000u));
  cpu.esp += 4u; return;
}

void fn_004f12f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f1306;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F1303u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f1306:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D06F4u; cpu.push32(_v); }
  cpu.push32(0x004F1314u); fn_004a3710(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f132b;
  { uint32_t _v = 0x5D0700u; cpu.push32(_v); }
  cpu.push32(0x004F1328u); fn_004c9810(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f132b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xFFFFFFFCu));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xFFFFFFFCu));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f1350(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0C1Cu)));
  cpu.esp += 4u; return;
}

void fn_004f1360(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6830D0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ne()) goto L_004f1395;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B19BCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f1385;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f1395;
L_004f1385:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F1395u); fn_004a1680(cpu);
L_004f1395:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x6A38DCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x6A38ECu)));
  cpu.wrf32((cpu.esi + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x6A38D8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x6A38D4u)));
  cpu.wrf32((cpu.esi + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5D06F0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f13d2;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x5D06F0u, static_cast<uint32_t>(0x0u));
L_004f13d2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661788u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5C8B1Cu));
  cpu.and32(cpu.rd32((cpu.ecx + 0x38u)), cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3Cu)));
  if (cpu.cc_e()) goto L_004f14b0;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_e()) goto L_004f1551;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f141d;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_e()) goto L_004f141d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004F1411u); fn_004e3760(cpu);
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x0u));
  goto L_004f1459;
L_004f141d:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004f143d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x20u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004f1452;
L_004f143d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x004F1452u); fn_004e3760(cpu);
L_004f1452:;
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x2u));
L_004f1459:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x3Cu)), 0x2u);
  if (cpu.cc_e()) goto L_004f1551;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.sub32(cpu.rd32((cpu.ecx + 0x2Cu)), 0x1u);
  if (cpu.cc_ne()) goto L_004f1551;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_e()) goto L_004f1551;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x3Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x34u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ne()) goto L_004f1551;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004F14A0u); fn_004e5570(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.push32(0x004F14ABu); fn_004e37e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f14b0:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f1525;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_e()) goto L_004f1525;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_e()) goto L_004f154a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004f14e2;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x20u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004f154a;
L_004f14e2:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x004F14F7u); fn_004e3760(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f150d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f150d;
  cpu.push32(0x004F150Du); fn_004e37e0(cpu);
L_004f150d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f1525:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004F153Au); fn_004e3760(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f154a;
  cpu.sub32(cpu.eax, cpu.rd32((cpu.esi + 0x48u)));
  if (cpu.cc_e()) goto L_004f154a;
  cpu.wr32((cpu.eax + 0x34u), static_cast<uint32_t>(0x0u));
L_004f154a:;
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x1u));
L_004f1551:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f1570(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(0x3u));
  cpu.esp += 4u; return;
}

void fn_004f1580(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.push32(0x004F1596u); fn_00581608(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004f159e;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  goto L_004f15a6;
L_004f159e:;
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.ebx = static_cast<uint32_t>(cpu.edi);
  if (cpu.cc_g()) goto L_004f15a6;
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
L_004f15a6:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.push32(0x004F15B7u); fn_00581608(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004f15bf;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  goto L_004f15c7;
L_004f15bf:;
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  if (cpu.cc_g()) goto L_004f15c7;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
L_004f15c7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x6u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004F15E6u); fn_004b2d40(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f15f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F15FBu); fn_004f1270(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004f160a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F1607u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f160a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f1620(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACA73u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F1646u); fn_004a0ce0(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3B64u));
  cpu.push32(0x004F165Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_004f1671;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004F166Fu); fn_00532670(cpu);
  goto L_004f1673;
L_004f1671:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004f1673:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f1690(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACA85u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3B64u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f16c9;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004F16C7u; cpu.push32(0x004F16C9u); call_indirect(cpu, _t); }
L_004f16c9:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F16D7u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f16f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3D4CCCCDu));
  cpu.push32(0x004F1727u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F1730u); fn_00532b10(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2338u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2338u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.st(0)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004F1766u); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x004F177Au); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F1783u); fn_00532c70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFFFFFEu));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f17a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004F17B1u); fn_00532d50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f17c0(Cpu& cpu) {
  cpu.esp += 8u; return;
}

void fn_004f17d0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004f17e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F17EBu); fn_004f1690(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004f17fa;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F17F7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f17fa:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f1810(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACAAEu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F1837u); fn_004a0ce0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3B98u));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004F1852u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_004f1869;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004F1867u); fn_00532670(cpu);
  goto L_004f186b;
L_004f1869:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004f186b:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F1879u); fn_004a0e60(cpu);
  { uint32_t _v = 0xE8u; cpu.push32(_v); }
  cpu.push32(0x004F1883u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  if (cpu.cc_e()) goto L_004f18ad;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004F1898u); fn_004f1da0(cpu);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f18ad:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f18d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACAC0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3B98u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f1909;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004F1907u; cpu.push32(0x004F1909u); call_indirect(cpu, _t); }
L_004f1909:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f1916;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004F1914u; cpu.push32(0x004F1916u); call_indirect(cpu, _t); }
L_004f1916:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F1924u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f1940(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACAD2u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f197b;
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(0x3DCCCCCDu));
L_004f197b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f1992;
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(0x3CF5C28Fu));
L_004f1992:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x28u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F19AAu); fn_004e2d80(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F19C6u); fn_004f1ea0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F19DCu); fn_00532840(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f19f9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x15u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0720u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_004f1a04;
L_004f19f9:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x11u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0728u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
L_004f1a04:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.push32(0x004F1A0Cu); fn_00532c70(cpu);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F1A1Au); fn_004f1b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F1A2Du); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 40u; return;
}

void fn_004f1a50(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x78u)));
  cpu.esp += 4u; return;
}

void fn_004f1a60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACAE4u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ebx = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.esp));
  cpu.sub32(cpu.ecx, cpu.edx);
  if (cpu.cc_le()) goto L_004f1ab6;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004F1AB1u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004f1ab6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.push32(0x004F1AE5u); fn_004f2020(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F1AF0u); fn_004f1b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F1B00u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f1b20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(cpu.cl)));
  cpu.and32(cpu.rd32((cpu.edx + 0x2Cu)), cpu.edi);
  if (cpu.cc_e()) goto L_004f1b45;
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.push32(0x004F1B45u); fn_004f25e0(cpu);
L_004f1b45:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x28u)), 0x1u);
  if (cpu.cc_ne()) goto L_004f1b69;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004f1b5b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x78u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  goto L_004f1b7e;
L_004f1b5b:;
  cpu.sub32(cpu.eax, cpu.rd32((cpu.ecx + 0x78u)));
  if (cpu.cc_l()) goto L_004f1b81;
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(0x0u));
  goto L_004f1b81;
L_004f1b69:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x78u)));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004f1b78;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004f1b7e;
L_004f1b78:;
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_le()) goto L_004f1b7e;
  cpu.eax = static_cast<uint32_t>(cpu.edx);
L_004f1b7e:;
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
L_004f1b81:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F1B8Du); fn_004f2610(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F1B9Du); fn_004f2510(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004F1BABu); fn_00532d50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f1bc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32((cpu.esi + 0x28u)), 0x1u);
  if (cpu.cc_ne()) goto L_004f1bf0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ge()) goto L_004f1be2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x78u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  goto L_004f1c08;
L_004f1be2:;
  cpu.sub32(cpu.eax, cpu.rd32((cpu.ecx + 0x78u)));
  if (cpu.cc_l()) goto L_004f1c0b;
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x0u));
  goto L_004f1c0b;
L_004f1bf0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x78u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ge()) goto L_004f1c02;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004f1c08;
L_004f1c02:;
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_g()) goto L_004f1c08;
  cpu.eax = static_cast<uint32_t>(cpu.edx);
L_004f1c08:;
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
L_004f1c0b:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F1C14u); fn_004f2610(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.push32(0x004F1C24u); fn_004f2510(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f1c50(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x78u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  if (cpu.cc_ns()) goto L_004f1c69;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F1C68u); fn_004f1b20(cpu);
  cpu.esp += 4u; return;
L_004f1c69:;
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_g()) goto L_004f1c6f;
  cpu.eax = static_cast<uint32_t>(cpu.edx);
L_004f1c6f:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F1C78u); fn_004f1b20(cpu);
  cpu.esp += 4u; return;
}

void fn_004f1c80(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x78u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  if (cpu.cc_ns()) goto L_004f1c99;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F1C98u); fn_004f1b20(cpu);
  cpu.esp += 4u; return;
L_004f1c99:;
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_g()) goto L_004f1c9f;
  cpu.eax = static_cast<uint32_t>(cpu.edx);
L_004f1c9f:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F1CA8u); fn_004f1b20(cpu);
  cpu.esp += 4u; return;
}

void fn_004f1cb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.push32(0x004F1CC6u); fn_004f2680(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_004f1ce5;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.sub32(cpu.eax, cpu.rd32((cpu.ecx + 0x78u)));
  if (cpu.cc_ge()) goto L_004f1ce5;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F1CDBu); fn_004f2610(cpu);
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004f1ce5:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f1cf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F1CFFu); fn_005329e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f1d10(Cpu& cpu) {
  fn_004a0db0(cpu); return;
}

void fn_004f1d20(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  cpu.esp += 4u; return;
}

void fn_004f1d30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.eax + 0x28u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f1d40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F1D51u); fn_004f2560(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f1d70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F1D7Bu); fn_004f18d0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004f1d8a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F1D87u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f1d8a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f1da0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACAF8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F1DC5u); fn_004a0ce0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x7Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F1DD2u); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr8((cpu.esi + 0x54u), static_cast<uint8_t>(cpu.al));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3BD0u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f1e20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACB15u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3BD0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f1e59;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004F1E57u; cpu.push32(0x004F1E59u); call_indirect(cpu, _t); }
L_004f1e59:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f1e69;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F1E66u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f1e69:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F1E76u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F1E87u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f1ea0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACB27u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f1eda;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0410u)));
L_004f1eda:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f1ef1;
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(0x3CF5C28Fu));
L_004f1ef1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ebx + 0x60u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.push32(0x004F1F05u); fn_00581608(cpu);
  cpu.wrf32((cpu.ebx + 0x64u), static_cast<float>(cpu.st(0)));
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.push32(0x004F1F18u); fn_00581608(cpu);
  cpu.wrf32((cpu.ebx + 0x6Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ebx + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B3BCCu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (cpu.rdf64(0x5B0C00u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.push32(0x004F1F38u); fn_00582b20(cpu);
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3BCCu)));
  cpu.wrf32((cpu.ebx + 0x34u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B3BCCu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (cpu.rdf64(0x5B0C00u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.push32(0x004F1F58u); fn_00582b20(cpu);
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3BCCu)));
  cpu.wrf32((cpu.ebx + 0x38u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.push32(0x004F1F6Fu); fn_00581608(cpu);
  cpu.wr32((cpu.ebx + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.push32(0x004F1F80u); fn_00581608(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x34u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebx + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x30u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wrf32((cpu.ebx + 0x3Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(cpu.esp));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(cpu.esi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004f1fbd;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004F1FB8u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
L_004f1fbd:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F1FECu); fn_004f2020(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F1FFCu); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 36u; return;
}

void fn_004f2020(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACB44u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x84u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004f20a1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x78u)));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_004f20a1;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_le()) goto L_004f2076;
L_004f205c:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F206Bu); fn_004a0fd0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x78u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x54u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004f205c;
L_004f2076:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.ecx, cpu.esi);
  if (cpu.cc_e()) goto L_004f2085;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004F2083u; cpu.push32(0x004F2085u); call_indirect(cpu, _t); }
L_004f2085:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F208Eu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x64u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x58u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.ebx + 0x5Cu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x6Cu), static_cast<uint32_t>(cpu.eax));
L_004f20a1:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.push32(0x004F20A9u); fn_004a0a20(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebx + 0x78u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>((cpu.edi * 8u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>(((cpu.ecx * 4u) + 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F20C7u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_004f20ed;
  { uint32_t _v = 0x5326C0u; cpu.push32(_v); }
  { uint32_t _v = 0x532670u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F20EDu); fn_00582522(cpu);
L_004f20ed:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x78u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x18u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F2100u); fn_00577360(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebx + 0x78u)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x38u))));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.esp));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.esi));
  cpu.wrf32((cpu.ebx + 0x68u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004f2143;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004F213Eu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
L_004f2143:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F2172u); fn_004f2420(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x3Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x78u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x60u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x68u))));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.wr32((cpu.ebx + 0x5Cu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x74u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.ebx + 0x54u), static_cast<uint8_t>(0x1u));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.wr32((cpu.ebx + 0x70u), static_cast<uint32_t>(cpu.ecx));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f2200;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x60u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f2200;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebx + 0x38u))));
  cpu.push32(0x004F21C6u); fn_00581608(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.neg32(cpu.ecx));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, cpu.ecx));
  cpu.idiv32(cpu.edi);
  cpu.ecx = static_cast<uint32_t>(cpu.neg32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebx + 0x60u)))) - cpu.st(0);
  cpu.wrf32((cpu.ebx + 0x70u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f2200;
  cpu.wr32((cpu.ebx + 0x70u), static_cast<uint32_t>(0x0u));
L_004f2200:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x70u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x70u))));
  cpu.push32(0x004F221Au); fn_00581608(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x44u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.esi, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_004f23d1;
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
L_004f2233:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x1u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x7Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F2249u); fn_004a0910(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF70u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F2279u); fn_00577380(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.esi);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F228Eu); fn_004a0e60(cpu);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebx + 0x54u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004f229d;
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x38u))));
  goto L_004f22a0;
L_004f229d:;
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x38u))));
L_004f22a0:;
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004f22b1;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  goto L_004f22b3;
L_004f22b1:;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edx));
L_004f22b3:;
  cpu.and8(cpu.cl, cpu.cl);
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004f22d1;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x38u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f22e1;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004f2340;
L_004f22d1:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f2340;
L_004f22e1:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x48u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.eax));
  cpu.and8(cpu.cl, cpu.cl);
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x34u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_e()) goto L_004f2301;
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x38u))));
  goto L_004f2304;
L_004f2301:;
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x38u))));
L_004f2304:;
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004f2314;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x44u)));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  goto L_004f2319;
L_004f2314:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x44u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edx));
L_004f2319:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x6Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x58u)));
  cpu.sub32(cpu.eax, 0x1u);
  cpu.wrf32((cpu.ebx + 0x6Cu), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_ne()) goto L_004f233c;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebx + 0x5Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x38u))));
  cpu.wrf32((cpu.ebx + 0x68u), static_cast<float>(cpu.fpu_pop()));
L_004f233c:;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebx + 0x58u), static_cast<uint32_t>(cpu.eax));
L_004f2340:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x48u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.push32(0x004F235Du); fn_00532750(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF70u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr8((cpu.eax + 0x44u), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x30u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.push32(0x004F2385u); fn_00532c70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ecx + (cpu.edx * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x004F23BAu); fn_005329e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x78u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x54u));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_l()) goto L_004f2233;
L_004f23d1:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebx + 0x54u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004f23e0;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x3Cu)));
  cpu.wr32((cpu.ebx + 0x74u), static_cast<uint32_t>(cpu.ecx));
  goto L_004f23e9;
L_004f23e0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x34u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x68u))));
  cpu.wrf32((cpu.ebx + 0x74u), static_cast<float>(cpu.fpu_pop()));
L_004f23e9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f23f7;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F23F7u); fn_004f2560(cpu);
L_004f23f7:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F2407u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f2420(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACB56u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x7Cu));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_004f247f;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f2471;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F246Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f2471:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F247Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004f247f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004f24c4;
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_le()) goto L_004f24bf;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f24b1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F24AEu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f24b1:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F24BAu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004f24bf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_004f24c4:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F24E0u); fn_004a0a20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ecx + 0x78u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F24F6u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f2510(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x7Cu));
  cpu.push32(0x004F2529u); fn_004a0910(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F2552u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f2560(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004f25da;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_004f2576:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(cpu.cl)));
  cpu.and32(cpu.rd32((cpu.esi + 0x2Cu)), cpu.eax);
  if (cpu.cc_e()) goto L_004f25a8;
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3F000000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x3F000000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3F800000u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_004f25c4;
L_004f25a8:;
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x3F800000u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
L_004f25c4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.ebx));
  cpu.push32(0x004F25CEu); fn_005329e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x54u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004f2576;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004f25da:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f25e0(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x78u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_004f2600;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
L_004f25ee:;
  cpu.edi = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(cpu.cl)));
  cpu.and32(cpu.esi, cpu.edi);
  if (cpu.cc_e()) goto L_004f2602;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_l()) goto L_004f25ee;
L_004f2600:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004f2602:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f2610(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(cpu.cl)));
  cpu.and32(cpu.rd32((cpu.esi + 0x2Cu)), cpu.eax);
  if (cpu.cc_ne()) goto L_004f266b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_ge()) goto L_004f264d;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx * 8u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + (cpu.ecx * 4u)));
  cpu.push32(0x004F264Du); fn_00532ab0(cpu);
L_004f264d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.eax = static_cast<uint32_t>((cpu.edi * 8u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edi));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 4u)));
  cpu.push32(0x004F2668u); fn_00532ab0(cpu);
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edi));
L_004f266b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f2680(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x6Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x70u))));
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x54u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.and8(cpu.bl, cpu.bl);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_e()) goto L_004f26b1;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x68u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  goto L_004f26bd;
L_004f26b1:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x68u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
L_004f26bd:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f2741;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f2741;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f2743;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f2743;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x70u))));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x6Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0x58u)))));
  cpu.push32(0x004F2700u); fn_00581608(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.and8(cpu.bl, cpu.bl);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_e()) goto L_004f2715;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  goto L_004f271b;
L_004f2715:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
L_004f271b:;
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x68u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.push32(0x004F2726u); fn_00581608(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.imul32_2(cpu.edi, cpu.rd32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_le()) goto L_004f2745;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004f2741:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004f2743:;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
L_004f2745:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f2750(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f275c;
  fn_004a0db0(cpu); return;
L_004f275c:;
  cpu.esp += 4u; return;
}

void fn_004f2760(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x70u))));
  cpu.esp += 4u; return;
}

void fn_004f2770(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x74u))));
  cpu.esp += 4u; return;
}

void fn_004f2780(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x6Cu))));
  cpu.esp += 4u; return;
}

void fn_004f2790(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x68u))));
  cpu.esp += 4u; return;
}

void fn_004f27a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F27ABu); fn_004f1e20(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004f27ba;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F27B7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f27ba:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f27d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACB68u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F27F5u); fn_004a0ce0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xB4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F2808u); fn_004c7a40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(0x2u);
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xB0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xACu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3C04u));
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(0x5u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f2860(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACB7Au; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3C04u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f289c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F2899u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f289c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f28ac;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F28A9u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f28ac:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f28bc;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F28B9u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f28bc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f28cc;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F28C9u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f28cc:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F28DAu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f28f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F28FBu); fn_004f2950(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F2912u); fn_004f2a90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F291Fu); fn_004f2b00(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0xB4u));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F2948u); fn_004f2b70(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 40u; return;
}

void fn_004f2950(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x2Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x5D0730u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F2968u); fn_00581e2a(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F2975u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f298a;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F2987u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f298a:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.edi));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x5D073Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.wrf32((cpu.esi + 0x30u), static_cast<float>(cpu.fpu_pop()));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x6u)));
  cpu.edx = static_cast<uint32_t>(cpu.shr32(cpu.edx, static_cast<uint8_t>(0x1u)));
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004F29C4u); fn_00581e2a(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F29D1u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f29e6;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F29E3u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f29e6:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x5D074Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F29F7u); fn_00581e2a(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F2A04u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f2a19;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F2A16u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f2a19:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edi));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x6u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.edx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x1u)));
  cpu.wr32((cpu.esi + 0xA4u), static_cast<uint32_t>(cpu.ecx));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x4u)));
  { uint32_t _v = 0x5D0758u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004F2A5Eu); fn_00581e2a(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F2A6Bu); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f2a80;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F2A7Du); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f2a80:;
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f2a90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(0x1u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.push32(0x004F2ACBu); fn_00581608(cpu);
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.imul32_2(cpu.eax, cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.wrf32((cpu.esi + 0x38u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004F2AF6u); fn_004f2c60(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f2b00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8Cu)));
  cpu.wrf32((cpu.ecx + 0x3Cu), static_cast<float>(cpu.st(0)));
  cpu.eax = static_cast<uint32_t>(cpu.imul32_2(cpu.eax, cpu.rd32((cpu.ecx + 0x58u))));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ecx + 0x88u)))));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(1) / cpu.st(0);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) + cpu.st(2);
  cpu.wrf32((cpu.ecx + 0x40u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ecx + 0x44u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(2) = cpu.st(2) / cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wrf32((cpu.ecx + 0x48u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x34u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.wrf32((cpu.ecx + 0x4Cu), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ecx + 0xA8u)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x50u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f2b70(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x6Cu)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004f2ba6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x58u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xA0u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.edi));
  if (cpu.cc_ns()) goto L_004f2b8d;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004f2b93;
L_004f2b8d:;
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_g()) goto L_004f2b93;
  cpu.eax = static_cast<uint32_t>(cpu.edx);
L_004f2b93:;
  cpu.wr32((cpu.ecx + 0x68u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edi));
  cpu.wr32((cpu.ecx + 0x64u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x6Cu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ecx + 0x70u), static_cast<uint32_t>(cpu.edx));
L_004f2ba6:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f2bb0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(0x1u));
  if (cpu.cc_ns()) goto L_004f2bcb;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004f2bd1;
L_004f2bcb:;
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_g()) goto L_004f2bd1;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
L_004f2bd1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.wr32((cpu.esi + 0x68u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xB4u));
  cpu.push32(0x004F2BF1u); fn_004c7b50(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0x64u)))));
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f2c00(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(0x1u));
  if (cpu.cc_ns()) goto L_004f2c23;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004f2c29;
L_004f2c23:;
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_g()) goto L_004f2c29;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
L_004f2c29:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x68u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xB4u));
  cpu.push32(0x004F2C43u); fn_004c7b50(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0x64u)))));
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f2c60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.push32(0x004F2C74u); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x1u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.sub32(cpu.eax, 0x2u);
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ge()) goto L_004f2ca6;
  cpu.eax = static_cast<uint32_t>(0x2u);
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F2CA1u); fn_004f2cd0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004f2ca6:;
  cpu.sub32(cpu.eax, 0xC8u);
  if (cpu.cc_le()) goto L_004f2cb2;
  cpu.eax = static_cast<uint32_t>(0xC8u);
L_004f2cb2:;
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F2CC1u); fn_004f2cd0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f2cd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f2cf0;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  goto L_004f2d05;
L_004f2cf0:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f2d05;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
L_004f2d05:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edi));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.push32(0x004F2D16u); fn_00581608(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0xFFFFFFFFu));
  cpu.sub32(cpu.eax, 0x1u);
  cpu.wr32((cpu.esi + 0xA0u), static_cast<uint32_t>(cpu.eax));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  if (cpu.cc_ge()) goto L_004f2d3f;
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0xA0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F2D3Au); fn_004f2b70(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004f2d3f:;
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_le()) goto L_004f2d45;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
L_004f2d45:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0xA0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F2D52u); fn_004f2b70(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f2d60(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.sub32(cpu.ecx, cpu.rd32(cpu.eax));
  if (cpu.cc_e()) goto L_004f2d74;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F2D74u); fn_004f2b70(cpu);
L_004f2d74:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f2d88;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F2D88u); fn_004a1680(cpu);
L_004f2d88:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f2d90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_004f2dab;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x98u)));
  cpu.eax = static_cast<uint32_t>((~cpu.eax));
  cpu.wr32((cpu.ecx + 0x98u), static_cast<uint32_t>(cpu.eax));
  goto L_004f2db8;
L_004f2dab:;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.dl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.wr32((cpu.ecx + 0x98u), static_cast<uint32_t>(cpu.edx));
L_004f2db8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x98u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f2dcd;
  cpu.wr32((cpu.ecx + 0x5Cu), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004f2dcd:;
  cpu.wr32((cpu.ecx + 0x5Cu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004f2de0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.rd32((cpu.esi + 0x60u)), cpu.edi);
  if (cpu.cc_ne()) goto L_004f2df6;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 52u; return;
L_004f2df6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_e()) goto L_004f2e3f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.sub32(cpu.eax, 0xCBu);
  if (cpu.cc_ne()) goto L_004f2e2f;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F2E18u); fn_004f2c00(cpu);
L_004f2e18:;
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004F2E2Du); fn_004e5320(cpu);
  goto L_004f2e7a;
L_004f2e2f:;
  cpu.sub32(cpu.eax, 0xCDu);
  if (cpu.cc_ne()) goto L_004f2e7a;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F2E3Du); fn_004f2bb0(cpu);
  goto L_004f2e18;
L_004f2e3f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5C8B1Cu));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ne()) goto L_004f2e6e;
  cpu.sub32(cpu.ebx, cpu.edi);
  if (cpu.cc_e()) goto L_004f2e55;
  cpu.sub32(cpu.ebx, 0x2u);
  if (cpu.cc_ne()) goto L_004f2e6e;
L_004f2e55:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.ebx, cpu.edi);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F2E6Cu); fn_004f2ea0(cpu);
  goto L_004f2e7a;
L_004f2e6e:;
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.edi));
L_004f2e7a:;
  cpu.sub32(cpu.ebx, 0x2u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_004f2e88;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 52u; return;
L_004f2e88:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x9Cu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 52u; return;
}

void fn_004f2ea0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x4Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004f3002;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x50u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f3002;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004f3002;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x48u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f3002;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x40u)))); cpu.fpu_pop();
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f2f04;
  cpu.push32(0x004F2EFFu); fn_004f2c00(cpu);
  goto L_004f2fe8;
L_004f2f04:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x44u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f2fe1;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0x8Cu)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x40u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f2f6c;
L_004f2f3b:;
  cpu.sub32(cpu.edi, cpu.ecx);
  if (cpu.cc_e()) goto L_004f2f6c;
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F2F48u); fn_004f2c00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0x8Cu)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x40u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f2f3b;
L_004f2f6c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x1u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0x8Cu)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x40u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f2fc8;
L_004f2f94:;
  cpu.sub32(cpu.edi, cpu.ecx);
  if (cpu.cc_e()) goto L_004f2fc8;
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F2FA1u); fn_004f2bb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x1u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0x8Cu)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x40u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004f2f94;
L_004f2fc8:;
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  goto L_004f2fea;
L_004f2fe1:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F2FE8u); fn_004f2bb0(cpu);
L_004f2fe8:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004f2fea:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0x10u)), cpu.ebx);
  if (cpu.cc_e()) goto L_004f3010;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x004F2FFCu); fn_004e5320(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004f3002:;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.ebx));
L_004f3010:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004f3020(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.push32(0x004F3039u); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.push32(0x004F3049u); fn_00581608(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_e()) goto L_004f305f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  goto L_004f3062;
L_004f305f:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
L_004f3062:;
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_e()) goto L_004f3071;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  goto L_004f3076;
L_004f3071:;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
L_004f3076:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x60u)), cpu.edx);
  if (cpu.cc_e()) goto L_004f30b7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.ecx));
  if (cpu.cc_ne()) goto L_004f308a;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
L_004f308a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F30B1u); fn_004ab4c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
L_004f30b7:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_004f313b;
  goto L_004f30d8;
L_004f30d5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
L_004f30d8:;
  cpu.sub32(cpu.eax, cpu.rd32((cpu.esi + 0x64u)));
  if (cpu.cc_l()) goto L_004f30fe;
  cpu.sub32(cpu.eax, cpu.rd32((cpu.esi + 0x68u)));
  if (cpu.cc_g()) goto L_004f30fe;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_004f3118;
L_004f30fe:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
L_004f3118:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004F311Fu); fn_004ab4c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_004f30d5;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_004f313b:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.edx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f3182;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.ecx));
  if (cpu.cc_ne()) goto L_004f3159;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
L_004f3159:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.sub32(cpu.ebx, cpu.edx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004F317Fu); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
L_004f3182:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f3190(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F319Bu); fn_004f2860(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004f31aa;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F31A7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f31aa:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f31c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACB98u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F31E4u); fn_004a0ce0(cpu);
  cpu.ecx = static_cast<uint32_t>(0x5u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3C38u));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0x40000000u));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(0x3F000000u));
  cpu.push32(0x004F3238u); fn_004f3510(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f3250(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACBAAu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3C38u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f328c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F3289u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f328c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f329c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F3299u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f329c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f32ac;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F32A9u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f32ac:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f32bc;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F32B9u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f32bc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f32cc;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F32C9u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f32cc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f32dc;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F32D9u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f32dc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f32ec;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F32E9u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f32ec:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F32FAu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f3310(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F331Fu); fn_004f3510(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004F3336u); fn_004f3370(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F3345u); fn_004f35f0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F3350u); fn_004f3730(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F335Fu); fn_004f37a0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 48u; return;
}

void fn_004f3370(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x28u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(0x5D0764u);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f338c;
  cpu.ebx = static_cast<uint32_t>(0x5D076Cu);
L_004f338c:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x5D0778u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F339Bu); fn_00581e2a(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F33A8u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f33bd;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F33BAu); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f33bd:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_004f33df;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.eax = static_cast<uint32_t>(0xAAAAAAABu);
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x6u)));
  cpu.mul32(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.shr32(cpu.edx, static_cast<uint8_t>(0x1u)));
  goto L_004f33e5;
L_004f33df:;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x6u)));
L_004f33e5:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x5D0780u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004F33F7u); fn_00581e2a(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F3404u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f3419;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F3416u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f3419:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f34fd;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3Cu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004f343b;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x5D078Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  goto L_004f3444;
L_004f343b:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x5D0794u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_004f3444:;
  cpu.push32(0x004F3449u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F3459u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f346e;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F346Bu); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f346e:;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.edi));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(cpu.edx));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x6u)));
  cpu.eax = static_cast<uint32_t>(0xCCCCCCCDu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.mul32(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.shr32(cpu.edx, static_cast<uint8_t>(0x2u)));
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.sar32(cpu.eax, static_cast<uint8_t>(0x1u)));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3Cu)));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004f34c7;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x5D079Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  goto L_004f34d0;
L_004f34c7:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x5D07A4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_004f34d0:;
  cpu.push32(0x004F34D5u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F34E5u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f34fa;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F34F7u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f34fa:;
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.edi));
L_004f34fd:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f3510(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.al = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  { uint32_t _v = 0x5D07ACu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x60u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F352Au); fn_004f3370(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f3530(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x60u)));
  cpu.esp += 4u; return;
}

void fn_004f3540(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004f3583;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f3580;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.esi + 0x4Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004F3576u); fn_004f36c0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4Cu))));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004f3580:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
L_004f3583:;
  cpu.wrf32((cpu.esi + 0x4Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F358Du); fn_004f36c0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4Cu))));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f35a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_004f35b3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xE4u))));
  cpu.esp += 4u; return;
L_004f35b3:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ecx + 0x84u)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.esp += 4u; return;
}

void fn_004f35c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x98u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x94u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f35f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x48u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f3610(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x44u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.fpu_push(cpu.st(0));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x98u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x80u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(0));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x54u)));
  cpu.edx = static_cast<uint32_t>(cpu.imul32_2(cpu.edx, cpu.rd32((cpu.ecx + 0x78u))));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x54u)));
  cpu.esi = static_cast<uint32_t>(cpu.imul32_2(cpu.esi, cpu.rd32((cpu.ecx + 0x78u))));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.st(0)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x94u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x80u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x48u))));
  cpu.fpu_push(cpu.st(0));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ecx + 0x84u)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004f36c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.push32(0x004F36E4u); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f36f0(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x50u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4Cu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8Cu), static_cast<uint32_t>(0x1u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004F3709u); fn_004f3540(cpu);
  cpu.esp += 4u; return;
}

void fn_004f3710(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x50u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x88u), static_cast<uint32_t>(0x1u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004F3729u); fn_004f3540(cpu);
  cpu.esp += 4u; return;
}

void fn_004f3730(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (cpu.rdf64(0x5B0C00u));
  cpu.push32(0x004F374Au); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x1u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0x78u)))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.push32(0x004F3768u); fn_00581608(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.eax, 0x2u);
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ge()) goto L_004f3778;
  cpu.eax = static_cast<uint32_t>(0x2u);
  goto L_004f3784;
L_004f3778:;
  cpu.sub32(cpu.eax, 0x12Cu);
  if (cpu.cc_le()) goto L_004f3784;
  cpu.eax = static_cast<uint32_t>(0x12Cu);
L_004f3784:;
  cpu.sub32(cpu.eax, 0x14u);
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_004f3793;
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(0x14u));
L_004f3793:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F379Au); fn_004f36c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f37a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004f37d3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0x5D07B0u; cpu.push32(_v); }
  cpu.push32(0x004F37CCu); fn_004c97b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004f37d3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wr32((cpu.ecx + 0x34u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x64u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ecx + 0x38u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xCu)))));
  cpu.wrf32((cpu.ecx + 0x50u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004F37F7u); fn_004f36c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f3800(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f3814;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  cpu.push32(0x004F3814u); fn_004a1680(cpu);
L_004f3814:;
  cpu.esp += 4u; return;
}

void fn_004f3820(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x44u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.push32(0x004F383Fu); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x48u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.push32(0x004F3855u); fn_00581608(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.ebx = static_cast<uint32_t>(cpu.sub32(cpu.ebx, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.eax = static_cast<uint32_t>(cpu.imul32_2(cpu.eax, cpu.ecx));
  cpu.ebx = static_cast<uint32_t>(cpu.imul32_2(cpu.ebx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.rd32((cpu.edx + 0x60u)), cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_004f38be;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_004f38d2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f389d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  goto L_004f389f;
L_004f389d:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004f389f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  goto L_004f38d2;
L_004f38be:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x1u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
L_004f38d2:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_004f3900;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004F38FAu); fn_004ab4c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
L_004f3900:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.ecx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f393f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004F3937u); fn_004ab4c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.eax));
L_004f393f:;
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004f3969;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004F3964u); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.ebx));
L_004f3969:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f399f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.edi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F399Cu); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
L_004f399f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f39b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F39BBu); fn_004f3250(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004f39ca;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F39C7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f39ca:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f39e0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F39E8u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3C6Cu));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f3a00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACBC8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3C6Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f3a3c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F3A39u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f3a3c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F3A4Au); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f3a60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f3a7e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  goto L_004f3a99;
L_004f3a7e:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f3a96;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004f3a99;
L_004f3a96:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
L_004f3a99:;
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f3ab4;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  goto L_004f3acf;
L_004f3ab4:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f3acc;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004f3acf;
L_004f3acc:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
L_004f3acf:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32((cpu.esi + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F3AE1u); fn_004f3b40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F3AECu); fn_004f3b00(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_004f3b00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F3B14u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f3b29;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F3B26u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f3b29:;
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f3b40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f3b72;
  { uint32_t _v = 0x5D07D8u; cpu.push32(_v); }
  cpu.push32(0x004F3B63u); fn_004c97e0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
L_004f3b72:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f3b9e;
  { uint32_t _v = 0x5D07F4u; cpu.push32(_v); }
  cpu.push32(0x004F3B8Fu); fn_004c97e0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
L_004f3b9e:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.push32(0x004F3BACu); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004f3bcc;
  { uint32_t _v = 0x5D0814u; cpu.push32(_v); }
  cpu.push32(0x004F3BC9u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f3bcc:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.push32(0x004F3BDAu); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f3bf0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f3c04;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  cpu.push32(0x004F3C04u); fn_004a1680(cpu);
L_004f3c04:;
  cpu.esp += 4u; return;
}

void fn_004f3c10(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.push32(0x004F3C22u); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.push32(0x004F3C32u); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f3c57;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004F3C51u); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f3c57:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004F3C70u); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f3c80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F3C8Bu); fn_004f3a00(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004f3c9a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F3C97u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f3c9a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f3cb0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F3CB8u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3CA0u));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f3cd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACBE8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3CA0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f3d0c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F3D09u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f3d0c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F3D1Au); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f3d30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F3D45u); fn_004f3dc0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004F3D56u); fn_004f3d60(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004f3d60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F3D74u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f3d89;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F3D86u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f3d89:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.edi));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(0x66666667u);
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x6u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.imul32_1(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.sar32(cpu.edx, static_cast<uint8_t>(0x1u)));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.shr32(cpu.eax, static_cast<uint8_t>(0x1Fu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f3dc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f3dde;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  goto L_004f3df9;
L_004f3dde:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f3df6;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004f3df9;
L_004f3df6:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
L_004f3df9:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.push32(0x004F3E06u); fn_00581608(cpu);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f3e23;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  goto L_004f3e3e;
L_004f3e23:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f3e3b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004f3e3e;
L_004f3e3b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
L_004f3e3e:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.push32(0x004F3E4Bu); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f3e60(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f3e74;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  cpu.push32(0x004F3E74u); fn_004a1680(cpu);
L_004f3e74:;
  cpu.esp += 4u; return;
}

void fn_004f3e80(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_004f3f02;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x4F3F04u)); switch (_t) { case 0x004F3E91u: goto L_004f3e91; case 0x004F3E9Fu: goto L_004f3e9f; case 0x004F3EC1u: goto L_004f3ec1; case 0x004F3ECFu: goto L_004f3ecf; case 0x004F3EDEu: goto L_004f3ede; default: cpu.last_ip = 0x004F3E8Au; tail_indirect(cpu, _t); return; } }
L_004f3e91:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  goto L_004f3eec;
L_004f3e9f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F3EBDu); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.esp += 4u; return;
L_004f3ec1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.eax));
  goto L_004f3eeb;
L_004f3ecf:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  goto L_004f3eeb;
L_004f3ede:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
L_004f3eeb:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_004f3eec:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F3EFFu); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
L_004f3f02:;
  cpu.esp += 4u; return;
}

void fn_004f3f20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F3F2Bu); fn_004f3cd0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004f3f3a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F3F37u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f3f3a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f3f50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B044Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0x3u)));
  cpu.esi = static_cast<uint32_t>(cpu.sub32(cpu.esi, cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x683130u));
  cpu.sub32(cpu.ebx, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_004f4054;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B0428u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f3fe2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B0454u));
  cpu.sub32(cpu.eax, 0x12Cu);
  if (cpu.cc_ae()) goto L_004f3f9c;
  { uint32_t _v = 0xC8u; cpu.push32(_v); }
  { uint32_t _v = 0x140u; cpu.push32(_v); }
  goto L_004f3fb9;
L_004f3f9c:;
  cpu.sub32(cpu.eax, 0x190u);
  if (cpu.cc_ae()) goto L_004f3faf;
  { uint32_t _v = 0x180u; cpu.push32(_v); }
  { uint32_t _v = 0x200u; cpu.push32(_v); }
  goto L_004f3fb9;
L_004f3faf:;
  { uint32_t _v = 0x1E0u; cpu.push32(_v); }
  { uint32_t _v = 0x280u; cpu.push32(_v); }
L_004f3fb9:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F3FBFu); fn_004f4200(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B0454u));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + (cpu.ebx * 8u) + 0x72u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.esi + (cpu.ebx * 8u) + 0x70u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D081Cu; cpu.push32(_v); }
  goto L_004f404c;
L_004f3fe2:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.sub32(cpu.edi, 0x2EE000u);
  if (cpu.cc_ge()) goto L_004f3ff9;
  { uint32_t _v = 0xF0u; cpu.push32(_v); }
  { uint32_t _v = 0x140u; cpu.push32(_v); }
  goto L_004f402b;
L_004f3ff9:;
  cpu.sub32(cpu.edi, 0x9C4000u);
  if (cpu.cc_ge()) goto L_004f400d;
  { uint32_t _v = 0x180u; cpu.push32(_v); }
  { uint32_t _v = 0x200u; cpu.push32(_v); }
  goto L_004f402b;
L_004f400d:;
  cpu.sub32(cpu.edi, 0x109A000u);
  if (cpu.cc_ge()) goto L_004f4021;
  { uint32_t _v = 0x1E0u; cpu.push32(_v); }
  { uint32_t _v = 0x280u; cpu.push32(_v); }
  goto L_004f402b;
L_004f4021:;
  { uint32_t _v = 0x258u; cpu.push32(_v); }
  { uint32_t _v = 0x320u; cpu.push32(_v); }
L_004f402b:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F4031u); fn_004f4200(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + (cpu.ebx * 8u) + 0x72u)));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.esi + (cpu.ebx * 8u) + 0x70u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5D0858u; cpu.push32(_v); }
L_004f404c:;
  cpu.push32(0x004F4051u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
L_004f4054:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x20u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.last_ip = 0x004F405Fu; cpu.push32(0x004F4065u); win32_GlobalMemoryStatus(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.sub32(cpu.eax, 0x200000u);
  if (cpu.cc_ge()) goto L_004f4073;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004f40a6;
L_004f4073:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.eax, 0x5DC000u);
  cpu.cl = static_cast<uint8_t>((cpu.cc_ge() ? 1u : 0u));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.sub32(cpu.ecx, 0x2710000u);
  cpu.wr32(0x6B0448u, static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ae()) goto L_004f4094;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004f40a6;
L_004f4094:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_le()) goto L_004f40ab;
  cpu.sub32(cpu.ecx, 0x4E20000u);
  if (cpu.cc_ae()) goto L_004f40ab;
  cpu.eax = static_cast<uint32_t>(0x1u);
L_004f40a6:;
  cpu.wr32(0x6B0448u, static_cast<uint32_t>(cpu.eax));
L_004f40ab:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x6B0428u));
  cpu.wr32(0x6B165Cu, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B0454u));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x1u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edx));
  cpu.sub32(cpu.ecx, 0x12Cu);
  if (cpu.cc_b()) goto L_004f40e8;
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32(0x6B1674u, static_cast<uint32_t>(0x0u));
  if (cpu.cc_ne()) goto L_004f40f2;
L_004f40e8:;
  cpu.wr32(0x6B1674u, static_cast<uint32_t>(0x1u));
L_004f40f2:;
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_004f4103;
  cpu.edx = static_cast<uint32_t>(0x190u);
  cpu.sub32(cpu.edx, cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.sbb32(cpu.edx, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.neg32(cpu.edx));
  goto L_004f410f;
L_004f4103:;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.sub32(cpu.rd32((cpu.esi + 0x64u)), 0x2EE000u);
  cpu.dl = static_cast<uint8_t>((cpu.cc_g() ? 1u : 0u));
L_004f410f:;
  cpu.sub32(cpu.ecx, 0x12Cu);
  cpu.wr32(0x6B1994u, static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_be()) goto L_004f412b;
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32(0x6B19A4u, static_cast<uint32_t>(0x1u));
  if (cpu.cc_ne()) goto L_004f4135;
L_004f412b:;
  cpu.wr32(0x6B19A4u, static_cast<uint32_t>(0x0u));
L_004f4135:;
  cpu.edx = static_cast<uint32_t>(0x1F4u);
  cpu.edi = static_cast<uint32_t>(0x12Cu);
  cpu.sub32(cpu.edx, cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.sbb32(cpu.edx, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.neg32(cpu.edx));
  cpu.sub32(cpu.edi, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.sbb32(cpu.edi, cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.neg32(cpu.edi));
  cpu.sub32(cpu.eax, 0x12Cu);
  cpu.edx = static_cast<uint32_t>((cpu.edx + cpu.edi + 0x1u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.wrf32(0x6B1998u, static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_ge()) goto L_004f417a;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(0x6B1990u, static_cast<uint32_t>(0x43C80000u));
  cpu.wr32(0x6B19A0u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B19A8u, static_cast<uint32_t>(cpu.eax));
  goto L_004f41d9;
L_004f417a:;
  cpu.sub32(cpu.eax, 0x1F4u);
  if (cpu.cc_ge()) goto L_004f4199;
  cpu.wr32(0x6B19A8u, static_cast<uint32_t>(0x1u));
  cpu.wr32(0x6B1990u, static_cast<uint32_t>(0x44160000u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004f41d4;
L_004f4199:;
  cpu.sub32(cpu.eax, 0x320u);
  if (cpu.cc_ge()) goto L_004f41bb;
  cpu.wr32(0x6B19A8u, static_cast<uint32_t>(0x1u));
  cpu.wr32(0x6B1990u, static_cast<uint32_t>(0x44480000u));
  cpu.eax = static_cast<uint32_t>(0x2u);
  goto L_004f41d4;
L_004f41bb:;
  cpu.wr32(0x6B19A8u, static_cast<uint32_t>(0x2u));
  cpu.wr32(0x6B1990u, static_cast<uint32_t>(0x447A0000u));
  cpu.eax = static_cast<uint32_t>(0x3u);
L_004f41d4:;
  cpu.wr32(0x6B19A0u, static_cast<uint32_t>(cpu.eax));
L_004f41d9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B1990u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D08A0u; cpu.push32(_v); }
  cpu.push32(0x004F41F1u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f4200(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0x72u)));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0x70u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.imul32_2(cpu.esi, cpu.rd32((cpu.ebp + 0x10u))));
  cpu.eax = static_cast<uint32_t>(cpu.imul32_2(cpu.eax, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x58u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.edx));
  cpu.edi = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.edx));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_004f426a;
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x7Au));
L_004f4241:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0xFFFFFFFEu)));
  cpu.dx = static_cast<uint16_t>(cpu.rd16(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.imul32_2(cpu.eax, cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.esi));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edx));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ge()) goto L_004f425f;
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
L_004f425f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x8u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004f4241;
L_004f426a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f4280(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACC26u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004F42ACu); fn_0050d230(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x7210u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004F42BEu); fn_004c7a40(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x7220u));
  cpu.push32(0x004F42C9u); fn_0049f150(cpu);
  { uint32_t _v = 0x5D08E8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x5B3CD4u));
  cpu.push32(0x004F42DFu); fn_004e0930(cpu);
  cpu.edi = static_cast<uint32_t>(0x5D08FCu);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x3Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  cpu.edi = static_cast<uint32_t>(0x96u);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F431Du); fn_00577360(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_ge()) goto L_004f4356;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_004f4347;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F4344u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f4347:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F4350u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
L_004f4356:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6844C0u));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_le()) goto L_004f43d1;
  cpu.edi = static_cast<uint32_t>(0x683140u);
L_004f436a:;
  { uint32_t _v = 0x1Du; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F4376u); fn_005823b0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B19BCu));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f4396;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.last_ip = 0x004F4386u; cpu.push32(0x004F438Cu); win32_IsDBCSLeadByte(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f4396;
  cpu.wr8((cpu.ebp + 0xFFFFFFC0u), static_cast<uint8_t>(0x0u));
  goto L_004f439a;
L_004f4396:;
  cpu.wr8((cpu.ebp + 0xFFFFFFC1u), static_cast<uint8_t>(0x0u));
L_004f439a:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F43A6u); fn_0049f3e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6844C0u));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_e()) goto L_004f43bd;
  { uint32_t _v = 0x5D0908u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x004F43BDu); fn_0049f3e0(cpu);
L_004f43bd:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6844C0u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x270u));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004f436a;
  cpu.edi = static_cast<uint32_t>(0x96u);
L_004f43d1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7224u)));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_ge()) goto L_004f4403;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f43ee;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7220u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F43EBu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f43ee:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x7224u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F43FAu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x7220u), static_cast<uint32_t>(cpu.eax));
L_004f4403:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7220u)));
  cpu.edi = static_cast<uint32_t>(0x6B0478u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7224u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004f4460;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_004f4457;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f4442;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7220u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F443Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f4442:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x7224u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F444Eu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x7220u), static_cast<uint32_t>(cpu.eax));
L_004f4457:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7220u)));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
L_004f4460:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7220u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x6B0478u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.rep_movsb();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CFFA4u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0410u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x4F53F0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.push32(0x004F449Du); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x6B1994u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x5D090Cu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F44F2u); fn_004e2340(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F53F0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.push32(0x004F4502u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x6B19A4u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3EB33334u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x5D0914u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F4554u); fn_004e2340(cpu);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(0x6B046Cu, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x4F53F0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.push32(0x004F4569u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x721Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F5150u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x004F4597u); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3EE66667u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5D0920u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F45C2u); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x6B199Cu; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3F0CCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5D092Cu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004F460Cu); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x004F4610u; cpu.push32(0x004F4613u); call_indirect(cpu, _t); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F53F0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x004F4623u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D0938u; cpu.push32(_v); }
  { uint32_t _v = 0x4F4F30u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.push32(0x004F464Au); fn_004c7ac0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F4676u); fn_004e2d80(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3F266667u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B044Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5D0944u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F469Cu); fn_004e0f90(cpu);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F53F0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x004F46ACu); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D094Cu; cpu.push32(_v); }
  { uint32_t _v = 0x4F4D60u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.push32(0x004F46D3u); fn_004c7ac0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0x7220u));
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004F4702u); fn_004e2d80(cpu);
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3F400000u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B0428u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0958u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F4725u); fn_004e0f90(cpu);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F53F0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.wr32(0x6B042Cu, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F473Au); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D0964u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x4F5140u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.push32(0x004F4762u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004F478Bu); fn_004e2d80(cpu);
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3F59999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B0458u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0970u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F47AEu); fn_004e0f90(cpu);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32(0x6B0460u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F47BCu); fn_004e0b50(cpu);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F53F0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x004F47CCu); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x447A0000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x42C80000u; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3F733334u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B1990u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x5D097Cu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F4834u); fn_004e1940(cpu);
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F53F0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x004F4844u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x4F5170u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.push32(0x004F4867u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x40400000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x3F866667u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B0424u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x5D0990u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F48AEu); fn_004e1940(cpu);
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F53F0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x004F48BEu); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D09A4u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x64u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F4912u); fn_004e2d80(cpu);
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3F933333u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B165Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5D09B0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F4935u); fn_004e0f90(cpu);
  { uint32_t _v = 0x9u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F53F0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.wr32(0x6B0420u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F494Au); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x5D09C4u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x5Cu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F499Eu); fn_004e2d80(cpu);
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3FA00000u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B19A0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D09DCu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F49C1u); fn_004e0f90(cpu);
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F53F0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x004F49D1u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D09ECu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x6Cu));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F4A25u); fn_004e2d80(cpu);
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3FACCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B19A8u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0A04u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F4A48u); fn_004e0f90(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.wr32(0x6B045Cu, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F4A55u); fn_0049f150(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.sub32(cpu.eax, 0x64u);
  if (cpu.cc_ge()) goto L_004f4a85;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f4a71;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F4A6Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f4a71:;
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x64u));
  cpu.push32(0x004F4A7Fu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
L_004f4a85:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.edi = static_cast<uint32_t>(0x5D0A14u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004f4ad0;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_004f4aca;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f4abb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F4AB8u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f4abb:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F4AC4u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
L_004f4aca:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_004f4ad0:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x5D0A14u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x7208u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3EF80347u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D0A74u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x004F4B0Bu); fn_004e1cb0(cpu);
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F4B19u); fn_004f4f30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F4B20u); fn_004f5220(cpu);
  cpu.push32(0x004F4B25u); fn_004f4b60(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F4B2Eu); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F4B3Bu); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F4B48u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f4b60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACC40u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B0420u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, cpu.ebx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_004f4d42;
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004F4B9Du); fn_00412500(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(cpu.bl));
  { uint32_t _v = 0x4Au; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x4Au));
  cpu.push32(0x004F4BB6u); fn_00577360(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(cpu.bl));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(cpu.bl));
  { uint32_t _v = 0x185u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004F4BCEu); fn_00534790(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004f4bf2;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.push32(0x004F4BF2u); fn_00412500(cpu);
L_004f4bf2:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x186u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.push32(0x004F4C0Fu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F4C1Bu); fn_0049f3e0(cpu);
  cpu.sub32(cpu.rd32(0x6B0448u), cpu.ebx);
  if (cpu.cc_ne()) goto L_004f4c2f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F4C2Fu); fn_0049f3e0(cpu);
L_004f4c2f:;
  { uint32_t _v = 0x7Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.push32(0x004F4C39u); fn_0049f4c0(cpu);
  { uint32_t _v = 0x187u; cpu.push32(_v); }
  cpu.push32(0x004F4C43u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F4C4Fu); fn_0049f3e0(cpu);
  cpu.sub32(cpu.rd32(0x6B0448u), 0x1u);
  if (cpu.cc_ne()) goto L_004f4c64;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.push32(0x004F4C64u); fn_0049f3e0(cpu);
L_004f4c64:;
  { uint32_t _v = 0x7Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.push32(0x004F4C6Eu); fn_0049f4c0(cpu);
  { uint32_t _v = 0x188u; cpu.push32(_v); }
  cpu.push32(0x004F4C78u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F4C84u); fn_0049f3e0(cpu);
  cpu.sub32(cpu.rd32(0x6B0448u), 0x2u);
  if (cpu.cc_ne()) goto L_004f4c99;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F4C99u); fn_0049f3e0(cpu);
L_004f4c99:;
  { uint32_t _v = 0x5D0A80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.push32(0x004F4CA6u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x189u; cpu.push32(_v); }
  cpu.push32(0x004F4CB0u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F4CBCu); fn_0049f3e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.ebx = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esp));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004f4cf2;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004F4CEDu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004f4cf2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B0420u));
  cpu.push32(0x004F4D22u); fn_004e81a0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F4D2Fu); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F4D3Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
L_004f4d42:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f4d60(Cpu& cpu) {
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x004F4D67u); fn_004f3f50(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  fn_004f4d70(cpu); return;
}

void fn_004f4d70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACC52u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6844C8u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B044Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0A84u; cpu.push32(_v); }
  cpu.push32(0x004F4DA5u); fn_004c9780(cpu);
  cpu.edi = static_cast<uint32_t>(0x96u);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F4DB8u); fn_00577360(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_ge()) goto L_004f4df0;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_004f4de1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F4DDEu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f4de1:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F4DEAu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
L_004f4df0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B044Cu));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x3u)));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x683188u)));
  cpu.sub32(cpu.ebx, cpu.esi);
  if (cpu.cc_le()) goto L_004f4e90;
  goto L_004f4e1c;
L_004f4e17:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B044Cu));
L_004f4e1c:;
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x3u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.edx = static_cast<uint32_t>((cpu.edi + (cpu.ecx * 2u)));
  cpu.esi = static_cast<uint32_t>(((cpu.edx * 8u) + 0x6831A0u));
  if (cpu.cc_e()) goto L_004f4e3f;
  { uint32_t _v = 0x5D0AC4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004F4E3Fu); fn_0049f3e0(cpu);
L_004f4e3f:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0x4u)));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0x2u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.dx = static_cast<uint16_t>(cpu.rd16(cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  { uint32_t _v = 0x5D0AC8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F4E61u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004F4E70u); fn_0049f3e0(cpu);
  cpu.sub16(cpu.rd16(cpu.esi), 0x280u);
  if (cpu.cc_ne()) goto L_004f4e89;
  cpu.sub16(cpu.rd16((cpu.esi + 0x2u)), 0x1E0u);
  if (cpu.cc_ne()) goto L_004f4e89;
  cpu.sub16(cpu.rd16((cpu.esi + 0x4u)), 0x10u);
  if (cpu.cc_ne()) goto L_004f4e89;
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
L_004f4e89:;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_l()) goto L_004f4e17;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004f4e90:;
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.ebx = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.esp));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.sub32(cpu.ecx, cpu.esi);
  if (cpu.cc_le()) goto L_004f4ebe;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004F4EB9u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004f4ebe:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B0460u));
  cpu.push32(0x004F4EEEu); fn_004e81a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B0460u));
  cpu.push32(0x004F4EFDu); fn_004e87d0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F4F0Du); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f4f30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACC64u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(0x96u);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F4F61u); fn_00577360(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_ge()) goto L_004f4f99;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_004f4f8a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F4F87u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f4f8a:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F4F93u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
L_004f4f99:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = 0x18Au; cpu.push32(_v); }
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004F4FA9u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F4FB5u); fn_0049f3e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B044Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x3u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x683180u)));
  cpu.sub32(cpu.edi, 0x1u);
  if (cpu.cc_le()) goto L_004f501b;
  { uint32_t _v = 0x5D0AE0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.push32(0x004F4FDDu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x18Bu; cpu.push32(_v); }
  cpu.push32(0x004F4FE7u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F4FF3u); fn_0049f3e0(cpu);
  cpu.sub32(cpu.edi, 0x2u);
  if (cpu.cc_le()) goto L_004f501b;
  { uint32_t _v = 0x5D0AE4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.push32(0x004F5005u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x18Cu; cpu.push32(_v); }
  cpu.push32(0x004F500Fu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F501Bu); fn_0049f3e0(cpu);
L_004f501b:;
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.ebx = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esp));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.sub32(cpu.ecx, cpu.esi);
  if (cpu.cc_le()) goto L_004f5049;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004F5044u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004f5049:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B042Cu));
  cpu.push32(0x004F5079u); fn_004e81a0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B044Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x3u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x683184u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B042Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(0x6B0428u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F50A0u); fn_004e87d0(cpu);
  cpu.push32(0x004F50A5u); fn_004f4d70(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F50B5u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f50d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACC76u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3CD4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B0460u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B0420u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B042Cu, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7220u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F5115u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F5126u); fn_0050d3f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f5140(Cpu& cpu) {
  fn_004f4b60(cpu); return;
}

void fn_004f5150(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x721Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.wr32(0x6B1674u, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004f5170(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B0424u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x6B1998u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f519b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B0424u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.push32(0x004F5198u); fn_00581608(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_004f519b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B0424u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x6B1998u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f51bc;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B0424u)));
  cpu.push32(0x004F51B9u); fn_00581608(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_004f51bc:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B0424u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x6B1998u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004f5218;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f51f7;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.wrf32(0x6B1998u, static_cast<float>(cpu.st(0)));
  cpu.wrf32(0x6B0424u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f51f7:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B04E8u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f520c;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B04E8u)));
L_004f520c:;
  cpu.wrf32(0x6B1998u, static_cast<float>(cpu.st(0)));
  cpu.wrf32(0x6B0424u, static_cast<float>(cpu.fpu_pop()));
L_004f5218:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f5220(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004f5230(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f523f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x004F523Cu; cpu.push32(0x004F523Fu); call_indirect(cpu, _t); }
L_004f523f:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x90u));
  cpu.push32(0x004F524Au); fn_00526090(cpu);
  cpu.push32(0x004F524Fu); fn_004abd70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6844C8u));
  cpu.wr32(0x6B044Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x3u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x683184u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x68318Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1998u));
  cpu.wr32(0x6B0428u, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(0x6B0424u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1674u));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(0x6B0458u, static_cast<uint32_t>(cpu.edx));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.wr32((cpu.esi + 0x721Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B165Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B0420u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F52ACu); fn_004e87d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B19A8u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B045Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F52BDu); fn_004e87d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B0458u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B0460u));
  cpu.push32(0x004F52CFu); fn_004e87d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f52e0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x004F52EAu); fn_004f3f50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1998u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(0x6B0424u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1674u));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.wr32((cpu.esi + 0x721Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x90u));
  cpu.push32(0x004F5314u); fn_00526090(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6844C8u));
  cpu.wr32(0x6B044Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x3u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1998u));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.wr32(0x6B0424u, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x683184u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x68318Cu)));
  cpu.wr32(0x6B0458u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1674u));
  cpu.wr32(0x6B0428u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.dl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.wr32((cpu.esi + 0x721Cu), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B165Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B0420u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F5371u); fn_004e87d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B0458u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B0460u));
  cpu.push32(0x004F5383u); fn_004e87d0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B0428u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B042Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F5395u); fn_004e87d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f53a0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004f53b0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B044Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B0458u));
  cpu.wr32(0x6844C8u, static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x3u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B0428u));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.wr32((cpu.eax + 0x683184u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x68318Cu), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004F53E4u); fn_004abd00(cpu);
  cpu.wr8(0x6B0468u, static_cast<uint8_t>(0x1u));
  cpu.esp += 4u; return;
}

void fn_004f53f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x40u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f541a;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.eax + 0x7208u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f5415;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x004F540Eu; cpu.push32(0x004F5411u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004f5415:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x004F5417u; cpu.push32(0x004F541Au); call_indirect(cpu, _t); }
L_004f541a:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f5420(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F542Bu); fn_004f50d0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004f543a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F5437u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f543a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f5450(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004f5460(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esp += 4u; return;
}

void fn_004f5470(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACCAFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x54u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F549Bu); fn_004e0770(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xACu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004F54ADu); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xB4u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004F54BCu); fn_0049f150(cpu);
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3D38u));
  cpu.push32(0x004F54CDu); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edi));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  if (cpu.cc_e()) goto L_004f54f8;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F54EEu); fn_0050e040(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004F54F6u); fn_0050d6d0(cpu);
  goto L_004f54fa;
L_004f54f8:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004f54fa:;
  cpu.wr32((cpu.esi + 0x154u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004f5572;
L_004f5513:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004F5519u); fn_005245e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xE8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f5566;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004F552Fu); fn_005245e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D0AF4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F5541u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x154u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F5556u); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x154u)));
  { uint32_t _v = 0x3F68F5C3u; cpu.push32(_v); }
  cpu.push32(0x004F5566u); fn_0050da30(cpu);
L_004f5566:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.rd32((cpu.ecx + 0xCu)));
  if (cpu.cc_l()) goto L_004f5513;
L_004f5572:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F557Eu); fn_00577360(cpu);
  cpu.wr32((cpu.esi + 0x120u), static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x144u));
  cpu.ecx = static_cast<uint32_t>(0x4u);
  cpu.edx = static_cast<uint32_t>(0x49742400u);
L_004f5597:;
  cpu.wr32((cpu.eax + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_ne()) goto L_004f5597;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0xE0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xE4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xF4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xA0u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f55f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACCC1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x58u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.push32(0x004F5617u); fn_0049f150(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B16F4u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004F5636u); fn_004f6c00(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 4u)));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.edi = static_cast<uint32_t>((cpu.eax + (cpu.edx * 4u)));
  cpu.push32(0x004F5662u); fn_004a0a20(cpu);
  cpu.sub32(cpu.rd32(cpu.edi), cpu.eax);
  if (cpu.cc_l()) goto L_004f566c;
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x0u));
L_004f566c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(0x6B1770u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F5687u); fn_004f7770(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F5697u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f56b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACCD3u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x58u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.push32(0x004F56D6u); fn_0049f150(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B16F4u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004F56F5u); fn_004f6c00(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 4u)));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.sub32(cpu.rd32((cpu.eax + (cpu.edx * 4u))), 0x0u);
  if (cpu.cc_ge()) goto L_004f5734;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.push32(0x004F5724u); fn_004a0a20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.edx + (cpu.ecx * 4u)), static_cast<uint32_t>(cpu.eax));
L_004f5734:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(0x6B1770u, static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004F5750u); fn_004f7770(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F5760u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f5780(Cpu& cpu) {
  cpu.wr32(0x6B1710u, static_cast<uint32_t>(0x1u));
  cpu.esp += 4u; return;
}

void fn_004f5790(Cpu& cpu) {
  cpu.wr32(0x6B1710u, static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004f57a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x6B1770u));
  cpu.wr32((cpu.edx + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F57BBu); fn_004f7770(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f57c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACD31u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xF4u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0C1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0xF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wr32((cpu.ebx + 0x100u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wrf32((cpu.ebx + 0xFCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B18F4u)));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.wr32((cpu.ebx + 0x104u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebx + 0x10Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x110u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x118u), static_cast<uint32_t>(0x3D4CCCCDu));
  cpu.wr32((cpu.ebx + 0x98u), static_cast<uint32_t>(cpu.esi));
  cpu.wrf32((cpu.ebx + 0x108u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ebx + 0x8Cu), static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(0x0u));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) - cpu.st(0);
  cpu.wrf32((cpu.ebx + 0x114u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.edi + (cpu.edi * 2u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F5885u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004f58b1;
  { uint32_t _v = 0x4F79F0u; cpu.push32(_v); }
  { uint32_t _v = 0x596E20u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0xF0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F58ADu); fn_00582522(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  goto L_004f58b3;
L_004f58b1:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004f58b3:;
  cpu.wr32((cpu.ebx + 0xCCu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.edi + (cpu.edi * 2u)));
  cpu.eax = static_cast<uint32_t>((cpu.edi + (cpu.edx * 4u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 8u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F58DCu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_004f5909;
  { uint32_t _v = 0x533AA0u; cpu.push32(_v); }
  { uint32_t _v = 0x5339E0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x68u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F5905u); fn_00582522(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  goto L_004f590b;
L_004f5909:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004f590b:;
  cpu.wr32((cpu.ebx + 0xDCu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F592Au); fn_00577360(cpu);
  cpu.wr32((cpu.ebx + 0xE0u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.eax * 4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F5946u); fn_00577360(cpu);
  cpu.wr32((cpu.ebx + 0xE4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004f59af;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004f595f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xE4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.push32(0x004F5978u); fn_005245e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xF4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f5993;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xDCu)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.wr32((cpu.eax + 0x40u), static_cast<uint32_t>(0xFF202020u));
L_004f5993:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xE0u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x68u));
  cpu.wr32((cpu.edx + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x3F19999Au));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.sub32(cpu.edi, cpu.rd32((cpu.eax + 0xCu)));
  if (cpu.cc_l()) goto L_004f595f;
L_004f59af:;
  { uint32_t _v = 0x2Cu; cpu.push32(_v); }
  cpu.push32(0x004F59B6u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_004f59d0;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004F59CEu); fn_005928b0(cpu);
  goto L_004f59d2;
L_004f59d0:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004f59d2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x104u)));
  { uint32_t _v = 0x3F400000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x114u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xF8u)));
  cpu.wr32((cpu.ebx + 0xC8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F5A11u); fn_005928d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC8u)));
  cpu.edi = static_cast<uint32_t>(0x5D0B00u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.wr8((cpu.eax + 0x2Bu), static_cast<uint8_t>(0xFFu));
  cpu.wr8((cpu.eax + 0x28u), static_cast<uint8_t>(0x0u));
  cpu.wr8((cpu.eax + 0x29u), static_cast<uint8_t>(0x0u));
  cpu.wr8((cpu.eax + 0x2Au), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004f5a59;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004F5A51u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
L_004f5a59:;
  cpu.edi = static_cast<uint32_t>(0x5D0B00u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x10Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  { uint32_t _v = 0x6B16F4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3CA3D70Au; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0B08u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F5AB8u); fn_004e1cb0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x10Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  { uint32_t _v = 0x6B16F4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u))));
  cpu.wr32((cpu.ebx + 0xD8u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3CA3D70Au; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0B14u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x004F5AF0u); fn_004e1cb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0xD4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F5AFDu); fn_004f75e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.rd32((cpu.eax + 0xCu)), cpu.edi);
  if (cpu.cc_le()) goto L_004f5c67;
  cpu.fpu_push(cpu.rdf64(0x5B3D88u));
  cpu.st(0) = std::sin(cpu.st(0));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.edi));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.rdf64(0x5B3D88u));
  cpu.st(0) = std::cos(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
L_004f5b31:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F5B3Fu); fn_004f6c00(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF50u));
  { uint32_t _v = 0x5D0B20u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F5B51u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF50u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0B24u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0B30u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.rd32((cpu.ebx + 0xDCu))));
  cpu.push32(0x004F5B75u); fn_00533bf0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xE4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.esi * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.rd32((cpu.ebx + 0xDCu))));
  cpu.wr32((cpu.eax + 0x3Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xDCu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.push32(0x004F5BA4u); fn_004a0e60(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.eax + 0x88u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8Cu), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.eax + 0x90u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.wr32((cpu.eax + 0x94u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x98u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x9Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0xC8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F5C21u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.wr32((cpu.eax + 0xC8u), static_cast<uint32_t>(0x3F800000u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFFFFFEu));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x68u));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0xF0u));
  cpu.sub32(cpu.esi, cpu.rd32((cpu.edx + 0xCu)));
  if (cpu.cc_l()) goto L_004f5b31;
L_004f5c67:;
  cpu.edi = static_cast<uint32_t>(0x5D0B34u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.edx));
  cpu.sub32(cpu.ecx, cpu.edx);
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_le()) goto L_004f5c95;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004F5C8Du); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.edx));
L_004f5c95:;
  cpu.edi = static_cast<uint32_t>(0x5D0B34u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D0B3Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x4F57A0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.push32(0x004F5CF0u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F5D1Cu); fn_004e2d80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFFA4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x104u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x10Cu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xF8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x6B1770u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0B48u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x004F5D53u); fn_004e0f90(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0xF0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F56B0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.push32(0x004F5D93u); fn_004c7a50(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x10Cu))));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xCu)))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B3D80u))) / cpu.st(0);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x110u)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0B54u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F5DDAu); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683128u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F55F0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.push32(0x004F5E1Du); fn_004c7a50(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x10Cu))));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xCu)))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B3D80u))) / cpu.st(0);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x110u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x104u))));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x10u)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B3D80u))) / cpu.st(0);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D0B60u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x004F5E78u); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.sub32(cpu.eax, 0x96u);
  if (cpu.cc_ge()) goto L_004f5ea9;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f5e92;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F5E8Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f5e92:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x004F5EA3u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
L_004f5ea9:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.esi));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004f5f97;
L_004f5ec4:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF50u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F5ED7u); fn_004f6c00(cpu);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004f5f5a;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF50u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF00u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0B6Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F5EF3u); fn_00581e2a(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF00u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004f5f3c;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_004f5f36;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f5f27;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F5F24u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f5f27:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F5F30u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
L_004f5f36:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
L_004f5f3c:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF00u));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  goto L_004f5f84;
L_004f5f5a:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF50u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF00u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0B70u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F5F72u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF00u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F5F84u); fn_0049f3e0(cpu);
L_004f5f84:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.esi));
  cpu.sub32(cpu.esi, cpu.rd32((cpu.ecx + 0xCu)));
  if (cpu.cc_l()) goto L_004f5ec4;
L_004f5f97:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D0B74u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x4F6B40u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F5FC7u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F5FF3u); fn_004e2d80(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x118u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x104u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0xE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x110u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5CFFA4u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u)))) - cpu.st(0);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x98u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D0B80u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x004F603Fu); fn_004e0f90(cpu);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F6048u); fn_004e0b50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x4F7A60u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F6082u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u))));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x10Cu))));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xCu)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x110u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B3D80u))) / cpu.st(0);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0B8Cu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F60C9u); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683128u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F7A70u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.push32(0x004F610Cu); fn_004c7a50(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x10Cu))));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xCu)))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B3D80u))) / cpu.st(0);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x110u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x104u))));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x10u)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B3D80u))) / cpu.st(0);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D0B98u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x004F6167u); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x004F616Fu); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.esi = static_cast<uint32_t>(((cpu.edx * 4u) + 0x32u));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_le()) goto L_004f61ac;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f619d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F619Au); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f619d:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F61A6u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
L_004f61ac:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004f6208;
L_004f61c1:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_le()) goto L_004f61cf;
  { uint32_t _v = 0x7Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x004F61CFu); fn_0049f4c0(cpu);
L_004f61cf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F61DBu); fn_005245e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  { uint32_t _v = 0x5D0BA4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F61EDu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x004F61FCu); fn_0049f3e0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.rd32((cpu.edx + 0xCu)));
  if (cpu.cc_l()) goto L_004f61c1;
L_004f6208:;
  { uint32_t _v = 0x6B16F4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F4D4FDFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = 0x3E99999Au; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D0BACu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0xF4u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004F6233u); fn_004e1cb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B16F4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F6246u); fn_004f6e20(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B16F4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1770u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + (cpu.ecx * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F626Eu); fn_004f6c00(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6B1720u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x114u)));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004F62A0u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ebx + 0x11Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x134u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1Eu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFFA4u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x144u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x108u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0x124u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0BBCu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F6315u); fn_004e1940(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x11Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0410u)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x138u)));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFFA4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1Eu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x148u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x108u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0x128u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0BC8u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F6398u); fn_004e1940(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x11Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0410u)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x13Cu)));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFFA4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1Eu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x108u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0x12Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0BD4u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F641Cu); fn_004e1940(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x11Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0410u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x140u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFFA4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1Eu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x150u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x108u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0x130u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0BE0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F64A0u); fn_004e1940(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x11Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.eax));
L_004f64ab:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x11Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + cpu.edx)));
  cpu.push32(0x004F64BBu); fn_004ecb50(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.sub32(cpu.esi, 0x10u);
  if (cpu.cc_l()) goto L_004f64ab;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0410u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F77F0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0410u)));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004F64E5u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x4F7A80u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  cpu.push32(0x004F650Eu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xFCu)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0BE8u; cpu.push32(_v); }
  { uint32_t _v = 0x32u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F653Eu); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x004F6543u; cpu.push32(0x004F6546u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xD4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x004F654Eu; cpu.push32(0x004F6551u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004F6559u); fn_0049f150(cpu);
  { uint32_t _v = 0x279u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x6u));
  cpu.push32(0x004F6567u); fn_00534790(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004f65b1;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004f65ab;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f6599;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F6596u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f6599:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F65A5u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
L_004f65ab:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_004f65b1:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D0BF4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004F65D1u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x27Au; cpu.push32(_v); }
  cpu.push32(0x004F65DBu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F65E7u); fn_0049f3e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D0BF8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x4F6B40u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  cpu.push32(0x004F6619u); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F6645u); fn_004e2d80(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x118u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x104u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0xE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x110u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5CFFA4u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u)))) - cpu.st(0);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x6B1710u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0C10u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x004F668Fu); fn_004e0f90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x4F5790u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  cpu.push32(0x004F66C9u); fn_004c7a50(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x10Cu))));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xCu)))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B3D80u))) / cpu.st(0);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x110u)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0C20u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F6710u); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x4F5780u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  cpu.push32(0x004F674Cu); fn_004c7a50(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x10Cu))));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xCu)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B3D80u))) / cpu.st(0);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x110u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0C2Cu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F6793u); fn_004e2340(cpu);
  { uint32_t _v = 0x84u; cpu.push32(_v); }
  cpu.push32(0x004F679Du); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x7u));
  if (cpu.cc_e()) goto L_004f67b4;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004F67B2u); fn_004ed880(cpu);
  goto L_004f67b6;
L_004f67b4:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004f67b6:;
  { uint32_t _v = 0x3F533333u; cpu.push32(_v); }
  { uint32_t _v = 0x3D800000u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0C38u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x6u));
  cpu.wr32((cpu.ebx + 0xF4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F67D6u); fn_004ed8e0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F67E4u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.push32(0x004F67ECu); fn_0049f150(cpu);
  cpu.edi = static_cast<uint32_t>(0x5D0C44u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x8u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004f6835;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_004f682f;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f6820;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F681Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f6820:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F6829u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.eax));
L_004f682f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC8u)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_004f6835:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x5D0C44u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0xA8u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3EF80347u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D0C4Cu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x004F6870u); fn_004e1cb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F6880u); fn_004f7590(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F6889u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC8u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x6u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F6896u); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F68A3u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F68B0u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC0u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F68BDu); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F68CDu); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_004f68f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACD5Fu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3D38u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f692c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004F692Au; cpu.push32(0x004F692Cu); call_indirect(cpu, _t); }
L_004f692c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f693c;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004F693Au; cpu.push32(0x004F693Cu); call_indirect(cpu, _t); }
L_004f693c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F6948u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f695b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004F6959u; cpu.push32(0x004F695Bu); call_indirect(cpu, _t); }
L_004f695b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f696e;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F696Bu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f696e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f6981;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F697Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f6981:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x154u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f6991;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004F698Fu; cpu.push32(0x004F6991u); call_indirect(cpu, _t); }
L_004f6991:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f69a1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004F699Fu; cpu.push32(0x004F69A1u); call_indirect(cpu, _t); }
L_004f69a1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f69b4;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F69B1u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f69b4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F69C4u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F69D4u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F69E5u); fn_004e0870(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f6a00(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8(0x6B1B20u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32((cpu.esi + 0x158u)), cpu.eax);
  if (cpu.cc_e()) goto L_004f6a19;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F6A19u); fn_004f75e0(cpu);
L_004f6a19:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _ea = (cpu.eax + 0x10u); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0x1u)); }
  cpu.push32(0x004F6A3Bu); fn_004f6d30(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f6a50;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f6a50;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F6A50u); fn_004f6d90(cpu);
L_004f6a50:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x154u)));
  cpu.wr32((cpu.esi + 0xA4u), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f6a94;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F6A70u); fn_0050e2c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x154u)));
  cpu.push32(0x004F6A7Bu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004f6a94;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x154u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004F6A94u); fn_0050e090(cpu);
L_004f6a94:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B16F4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.wr32(0x6B1770u, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F6AB4u); fn_004e87d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F6ABBu); fn_004f7770(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f6ac8;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x004F6AC5u; tail_indirect(cpu, _t); return; }
L_004f6ac8:;
  cpu.esp += 4u; return;
}

void fn_004f6ad0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCCu)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _ea = (cpu.eax + 0x10u); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0xFFFFFFFEu)); }
  cpu.esp += 4u; return;
}

void fn_004f6af0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.push32(0x004F6B05u); fn_005246b0(cpu);
  cpu.sub32(cpu.rd32((cpu.esi + 0x98u)), cpu.eax);
  if (cpu.cc_e()) goto L_004f6b24;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F6B1Du); fn_004f6e20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F6B24u); fn_004f7590(cpu);
L_004f6b24:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B16F4u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ecx + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f6b40(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x98u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F6B4Eu); fn_004f6e20(cpu);
  cpu.esp += 4u; return;
}

void fn_004f6b50(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004f6b60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F6B69u); fn_004e0a80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x20u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xA4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5D0AECu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f6ba1;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5D0AF0u)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5D0AECu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f6bd1;
  goto L_004f6bc9;
L_004f6ba1:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5D0AECu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f6bd1;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5D0AF0u)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5D0AECu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f6bd1;
L_004f6bc9:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5D0AECu)));
L_004f6bd1:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5D0AE8u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wrf32((cpu.ecx + 0xA4u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0xA8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xACu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0xB0u), static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f6c00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(0x4F7A90u);
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_ne()) goto L_004f6c1f;
  cpu.eax = static_cast<uint32_t>(0x5D0C5Cu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004f6c1f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F6C30u); fn_005245e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D0C64u; cpu.push32(_v); }
  { uint32_t _v = 0x6B048Cu; cpu.push32(_v); }
  cpu.push32(0x004F6C43u); fn_00581e2a(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004f6c6b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F6C59u); fn_005245e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D0C68u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004F6C68u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_004f6c6b:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004f6cdd;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F6C7Eu); fn_005245e0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x7Cu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004f6cc5;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004f6cc0;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f6caf;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F6CACu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f6caf:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F6CBBu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004f6cc0:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
L_004f6cc5:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_004f6cdd:;
  cpu.sub16(cpu.rd16((cpu.ebp + 0x10u)), 0x0u);
  if (cpu.cc_e()) goto L_004f6d18;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x154u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f6d18;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F6CF4u); fn_0050e2c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x154u)));
  cpu.push32(0x004F6CFFu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004f6d18;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x154u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004F6D18u); fn_0050e090(cpu);
L_004f6d18:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x6B048Cu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004f6d30(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F6D45u); fn_005245e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xF4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_004f6d80;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x6B1770u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.push32(0x004F6D68u); fn_005245e0(cpu);
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x108u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.edx, cpu.ecx);
  if (cpu.cc_ne()) goto L_004f6d80;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f6d80:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f6d90(Cpu& cpu) {
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xA0u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004f6ddf;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F6DACu); fn_005245e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xF4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f6dd2;
L_004f6db6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.sub32(cpu.esi, cpu.rd32((cpu.ecx + 0xCu)));
  if (cpu.cc_ge()) goto L_004f6dd2;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F6DC8u); fn_005245e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xF4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_004f6db6;
L_004f6dd2:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004F6DDCu); fn_004f6e20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f6ddf:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004F6DE9u); fn_004f6e20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f6df0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004f6e0d;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004f6e0d:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f6e20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACD71u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xD0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F6E4Cu); fn_004f6df0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebx + 0x8Cu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ge()) goto L_004f6e6e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.wr32((cpu.ebx + 0x8Cu), static_cast<uint32_t>(cpu.ecx));
  goto L_004f6e80;
L_004f6e6e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.ecx);
  cpu.wr32((cpu.ebx + 0x8Cu), static_cast<uint32_t>(cpu.edx));
L_004f6e80:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.esi = static_cast<uint32_t>(0xFFFFFFFEu);
  cpu.wr32((cpu.ebx + 0x98u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ge()) goto L_004f6ed6;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F6EA5u); fn_004f6d30(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f6ed6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xD8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0x1u));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xDCu)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.edx * 4u)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 8u)));
  cpu.wr32((cpu.eax + 0x40u), static_cast<uint32_t>(0xFF202020u));
  goto L_004f6f16;
L_004f6ed6:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xD4u)));
  cpu.wr32((cpu.ebx + 0xA0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, cpu.esi));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xD8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, cpu.esi));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.ecx * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xDCu)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.edx * 8u)));
  cpu.wr32((cpu.eax + 0x40u), static_cast<uint32_t>(cpu.edi));
L_004f6f16:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.rd32((cpu.edx + 0xCu)), cpu.edi);
  if (cpu.cc_le()) goto L_004f6f41;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
L_004f6f25:;
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0xF0u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.rd32((cpu.ebx + 0xCCu))));
  { uint32_t _ea = (cpu.eax + 0x10u); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), cpu.esi)); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.sub32(cpu.ecx, cpu.rd32((cpu.eax + 0xCu)));
  if (cpu.cc_l()) goto L_004f6f25;
L_004f6f41:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.wr32((cpu.eax + 0xC8u), static_cast<uint32_t>(0x3F800000u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0x1u));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.wr32(0x6B16F4u, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.push32(0x004F6F96u); fn_0049f150(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F6FB3u); fn_004f6c00(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(0x20u);
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  { uint32_t _v = 0x6B04BCu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6B1720u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.ecx));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  cpu.edx = static_cast<uint32_t>(cpu.shr32(cpu.edx, static_cast<uint8_t>(0x1u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(0x20u);
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(0x20u);
  cpu.edx = static_cast<uint32_t>(cpu.shr32(cpu.edx, static_cast<uint8_t>(0x1u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF24u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D0C6Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F7024u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xE0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.wr32((cpu.ecx + 0x54u), static_cast<uint32_t>(cpu.edx));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.esp));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004f7078;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004F7073u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
L_004f7078:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xF0u)));
  cpu.push32(0x004F70ABu); fn_004e81a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xE4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32(0x6B1770u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F70C6u); fn_004f7590(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F70CDu); fn_004f7770(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.push32(0x004F70DFu); fn_005245e0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x114u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32(0x5D0AECu, static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004F70F2u); fn_004f7120(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F7102u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f7120(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x104u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xF4u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_004f7336;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  { uint32_t _v = 0x6B1720u; cpu.push32(_v); }
  cpu.push32(0x004F714Du); fn_00524610(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(0x6B1720u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x004F7182u; cpu.push32(0x004F7185u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1770u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x108u)));
  cpu.edi = static_cast<uint32_t>(0x1u);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(cpu.cl)));
  cpu.and32(cpu.edx, cpu.eax);
  if (cpu.cc_e()) goto L_004f724a;
  cpu.sub32(cpu.rd32(0x6B166Cu), cpu.edi);
  if (cpu.cc_ne()) goto L_004f71fd;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x6B1720u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  { uint32_t _v = 0x5D0C74u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F71C1u); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  { uint32_t _v = 0x5D0C80u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0C84u; cpu.push32(_v); }
  cpu.push32(0x004F71D7u); fn_004c59e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004f71f7;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF4u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F71F0u); fn_004ed920(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f71f7:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1770u));
L_004f71fd:;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x6B1720u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  { uint32_t _v = 0x5D0C88u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F7214u); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  { uint32_t _v = 0x5D0C94u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0C98u; cpu.push32(_v); }
  cpu.push32(0x004F722Au); fn_004c59e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004f724a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF4u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F7243u); fn_004ed920(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f724a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xF4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f72df;
  cpu.sub32(cpu.rd32(0x6B166Cu), cpu.edi);
  if (cpu.cc_ne()) goto L_004f7293;
  { uint32_t _v = 0x6B1720u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  { uint32_t _v = 0x5D0C9Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F7276u); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  { uint32_t _v = 0x5D0CA8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0CACu; cpu.push32(_v); }
  cpu.push32(0x004F728Cu); fn_004c59e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004f72c6;
L_004f7293:;
  { uint32_t _v = 0x6B1720u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  { uint32_t _v = 0x5D0CB0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F72A9u); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  { uint32_t _v = 0x5D0CB8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0CBCu; cpu.push32(_v); }
  cpu.push32(0x004F72BFu); fn_004c59e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004f72df;
L_004f72c6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF4u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F72D8u); fn_004ed920(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f72df:;
  { uint32_t _v = 0x6B1720u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEFCu));
  { uint32_t _v = 0x5D0CC0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F72F5u); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEFCu));
  { uint32_t _v = 0x5D0CC8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0CCCu; cpu.push32(_v); }
  cpu.push32(0x004F730Bu); fn_004c59e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004f732b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF4u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEFCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F7324u); fn_004ed920(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f732b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x004F7333u; cpu.push32(0x004F7336u); call_indirect(cpu, _t); }
L_004f7336:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f7340(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_le()) goto L_004f73ca;
L_004f735c:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F7362u); fn_005245e0(cpu);
  cpu.sub32(cpu.rd32((cpu.eax + 0xE8u)), cpu.edi);
  if (cpu.cc_e()) goto L_004f73be;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x100u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x104u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xF8u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF0u)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xFCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFE8u)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.edi));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFE0u)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F73BEu); fn_004f7420(cpu);
L_004f73be:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.rd32((cpu.ecx + 0xCu)));
  if (cpu.cc_l()) goto L_004f735c;
L_004f73ca:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f73e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004f73f5;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f73f5:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f7400(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004f7415;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f7415:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f7420(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_l()) goto L_004f757f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.sub32(cpu.eax, cpu.rd32((cpu.ecx + 0xCu)));
  if (cpu.cc_ge()) goto L_004f757f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  cpu.wrf32((cpu.edx + (cpu.eax * 4u)), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.wrf32((cpu.ecx + (cpu.eax * 4u) + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.wrf32((cpu.edx + (cpu.eax * 4u) + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32((cpu.ecx + (cpu.eax * 4u) + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0D34u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x144u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F748Fu); fn_004f73e0(cpu);
  cpu.wrf32((cpu.esi + 0x144u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x134u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F74B0u); fn_004f7400(cpu);
  cpu.wrf32((cpu.esi + 0x134u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0D34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x148u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F74D1u); fn_004f73e0(cpu);
  cpu.wrf32((cpu.esi + 0x148u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F74F2u); fn_004f7400(cpu);
  cpu.wrf32((cpu.esi + 0x138u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0D34u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F7513u); fn_004f73e0(cpu);
  cpu.wrf32((cpu.esi + 0x14Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F7534u); fn_004f7400(cpu);
  cpu.wrf32((cpu.esi + 0x13Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0D34u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x150u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F7555u); fn_004f73e0(cpu);
  cpu.wrf32((cpu.esi + 0x150u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F7576u); fn_004f7400(cpu);
  cpu.wrf32((cpu.esi + 0x140u), static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
L_004f757f:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_004f7590(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8Cu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, cpu.rd32((cpu.edx + 0xCu)));
  if (cpu.cc_ge()) goto L_004f75d2;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x120u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  cpu.wr32((cpu.ecx + 0x124u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0x4u)));
  cpu.wr32((cpu.ecx + 0x128u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0x8u)));
  cpu.wr32((cpu.ecx + 0x12Cu), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xCu)));
  cpu.wr32((cpu.ecx + 0x130u), static_cast<uint32_t>(cpu.eax));
L_004f75d2:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f75e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x2Cu));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8(0x6B1B20u))));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.edx + 0x158u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.ebx = static_cast<uint32_t>((cpu.edx + 0xB4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.esi = static_cast<uint32_t>(((cpu.eax * 4u) + 0x32u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_le()) goto L_004f763a;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f7629;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F7626u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f7629:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F7632u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004f763a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(0x6B04C0u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004f7685;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_004f7680;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f766f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F766Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f766f:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F7678u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004f7680:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
L_004f7685:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x6B04C0u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x158u)));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f76c5;
  cpu.edi = static_cast<uint32_t>(0x5D0CD0u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.esi));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  goto L_004f76df;
L_004f76c5:;
  cpu.edi = static_cast<uint32_t>(0x5D0CD4u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.esi));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
L_004f76df:;
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004f7747;
L_004f76fb:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_le()) goto L_004f7708;
  { uint32_t _v = 0x7Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F7708u); fn_0049f4c0(cpu);
L_004f7708:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F7714u); fn_005245e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x5D0CD8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F772Au); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F7738u); fn_0049f3e0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.rd32((cpu.edx + 0xCu)));
  if (cpu.cc_l()) goto L_004f76fb;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_004f7747:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xD4u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004F7753u); fn_004ed680(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xD4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x004F775Eu; cpu.push32(0x004F7761u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f7770(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x6B1770u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F778Cu); fn_005245e0(cpu);
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.and32(cpu.rd32((cpu.eax + 0x108u)), cpu.edx);
  if (cpu.cc_e()) goto L_004f77b6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0x1u));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F77B3u); fn_004f7120(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f77b6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F77C8u); fn_005245e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xF4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_004f77dc;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  { uint32_t _ea = (cpu.eax + 0x10u); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0xFFFFFFFEu)); }
L_004f77dc:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F77E3u); fn_004f7120(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f77f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.sub32(cpu.ecx, 0x1u);
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004f7823;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f7823;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x004F7810u; cpu.push32(0x004F7813u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x004F781Bu; cpu.push32(0x004F781Eu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004f7823:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x004F7828u; cpu.push32(0x004F782Bu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F7832u); fn_004f7120(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f7840(Cpu& cpu) {
  goto L_004f7850;
L_004f7850:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B3D2Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B047Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004f7870(Cpu& cpu) {
  goto L_004f7880;
L_004f7880:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B047Cu)));
  cpu.wrf32(0x6B0484u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004f78a0(Cpu& cpu) {
  goto L_004f78b0;
L_004f78b0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3D2Cu)));
  cpu.wrf32(0x6B04B8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004f78d0(Cpu& cpu) {
  goto L_004f78e0;
L_004f78e0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B3D2Cu)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B04B4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004f7900(Cpu& cpu) {
  goto L_004f7910;
L_004f7910:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3D30u)));
  cpu.wrf32(0x6B04B0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004f7930(Cpu& cpu) {
  goto L_004f7940;
L_004f7940:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3D34u)));
  cpu.wrf32(0x6B04ACu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004f7960(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F796Bu); fn_004f68f0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004f797a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F7977u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f797a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f7990(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.bl, 0x2u);
  if (cpu.cc_e()) goto L_004f79ce;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFCu));
  { uint32_t _v = 0x4F79F0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xF0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F79B7u); fn_0058209b(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_004f79c5;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004F79C2u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f79c5:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004f79ce:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F79D5u); fn_004f79f0(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_004f79e3;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F79E0u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f79e3:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f79f0(Cpu& cpu) {
  fn_004a0d00(cpu); return;
}

void fn_004f7a00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.bl, 0x2u);
  if (cpu.cc_e()) goto L_004f7a3b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFCu));
  { uint32_t _v = 0x533AA0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x68u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F7A24u); fn_0058209b(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_004f7a32;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004F7A2Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f7a32:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004f7a3b:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F7A42u); fn_00533aa0(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_004f7a50;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F7A4Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f7a50:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f7a60(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8Cu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F7A6Fu); fn_004f6e20(cpu);
  cpu.esp += 4u; return;
}

void fn_004f7a70(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8Cu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F7A7Fu); fn_004f6e20(cpu);
  cpu.esp += 4u; return;
}

void fn_004f7a80(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0xA4u), static_cast<uint32_t>(0x1u));
  cpu.esp += 4u; return;
}

void fn_004f7a90(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE8u)));
  cpu.esp += 4u; return;
}

void fn_004f7aa0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACDB4u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x54u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004F7ACCu); fn_0050d230(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x7210u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004F7ADEu); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x7220u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004F7AEDu); fn_0049f150(cpu);
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x5B3D9Cu));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1670u));
  cpu.and8(cpu.al, 0x40u);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  if (cpu.cc_e()) goto L_004f7b0c;
  cpu.wr32((cpu.ebx + 0x723Cu), static_cast<uint32_t>(0x1u));
  goto L_004f7b16;
L_004f7b0c:;
  cpu.wr32((cpu.ebx + 0x723Cu), static_cast<uint32_t>(0x0u));
L_004f7b16:;
  cpu.and8(cpu.rd8(0x6B1670u), 0x1u);
  if (cpu.cc_e()) goto L_004f7b2b;
  cpu.wr32((cpu.ebx + 0x7234u), static_cast<uint32_t>(0x1u));
  goto L_004f7b35;
L_004f7b2b:;
  cpu.wr32((cpu.ebx + 0x7234u), static_cast<uint32_t>(0x0u));
L_004f7b35:;
  cpu.and8(cpu.rd8(0x6B1670u), 0x4u);
  if (cpu.cc_e()) goto L_004f7b4a;
  cpu.wr32((cpu.ebx + 0x7238u), static_cast<uint32_t>(0x1u));
  goto L_004f7b54;
L_004f7b4a:;
  cpu.wr32((cpu.ebx + 0x7238u), static_cast<uint32_t>(0x0u));
L_004f7b54:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  cpu.and8(cpu.ah, 0x8u);
  if (cpu.cc_e()) goto L_004f7b6a;
  cpu.wr32((cpu.ebx + 0x7244u), static_cast<uint32_t>(0x1u));
  goto L_004f7b74;
L_004f7b6a:;
  cpu.wr32((cpu.ebx + 0x7244u), static_cast<uint32_t>(0x0u));
L_004f7b74:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  cpu.and8(cpu.ah, 0x4u);
  if (cpu.cc_e()) goto L_004f7b8a;
  cpu.wr32((cpu.ebx + 0x7240u), static_cast<uint32_t>(0x1u));
  goto L_004f7b94;
L_004f7b8a:;
  cpu.wr32((cpu.ebx + 0x7240u), static_cast<uint32_t>(0x0u));
L_004f7b94:;
  { uint32_t _v = 0x5D0CE8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F7BA0u); fn_004f90d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x004F7BABu); fn_005196f0(cpu);
  cpu.wr32((cpu.ebx + 0x7360u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x004F7BBCu); fn_00519710(cpu);
  cpu.wr32((cpu.ebx + 0x721Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x7230u), static_cast<uint32_t>(0x2u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x40u));
  cpu.wr32((cpu.ebx + 0x722Cu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004f7be6;
  cpu.wr32((cpu.ebx + 0x722Cu), static_cast<uint32_t>(0x1u));
L_004f7be6:;
  { uint32_t _v = 0x5D0CECu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F7BF2u); fn_004e0930(cpu);
  cpu.edi = static_cast<uint32_t>(0x5D0CFCu);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x0u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x3Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  cpu.wr32((cpu.ebx + 0x722Cu), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7224u)));
  cpu.sub32(cpu.eax, 0x41Au);
  if (cpu.cc_ge()) goto L_004f7c6b;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f7c4e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7220u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F7C4Bu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f7c4e:;
  { uint32_t _v = 0x41Au; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x7224u), static_cast<uint32_t>(0x41Au));
  cpu.push32(0x004F7C62u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x7220u), static_cast<uint32_t>(cpu.eax));
L_004f7c6b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7220u)));
  cpu.edi = static_cast<uint32_t>(0x5D0D08u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7224u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004f7cc8;
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_le()) goto L_004f7cbf;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f7caa;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7220u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F7CA7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f7caa:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x7224u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F7CB6u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x7220u), static_cast<uint32_t>(cpu.eax));
L_004f7cbf:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7220u)));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
L_004f7cc8:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7220u)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x5D0D08u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x004F7CF5u); fn_00519730(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x721Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_be()) goto L_004f7ed2;
L_004f7d06:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f7da2;
  cpu.ecx = static_cast<uint32_t>(0x8u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  { uint32_t _v = 0x1Eu; cpu.push32(_v); }
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7360u)));
  cpu.stosb();
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F7D32u); fn_005823b0(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7224u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004f7d87;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_004f7d7e;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f7d69;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7220u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F7D66u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f7d69:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x7224u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F7D75u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x7220u), static_cast<uint32_t>(cpu.eax));
L_004f7d7e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7220u)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_004f7d87:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7220u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  goto L_004f7de7;
L_004f7da2:;
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x7220u));
  { uint32_t _v = 0x5D0D10u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F7DB4u); fn_0049f3e0(cpu);
  cpu.ecx = static_cast<uint32_t>(0x8u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  { uint32_t _v = 0x1Eu; cpu.push32(_v); }
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.stosb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7360u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F7DD9u); fn_005823b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F7DE7u); fn_0049f3e0(cpu);
L_004f7de7:;
  cpu.sub16(cpu.rd16((cpu.ebp + 0xFFFFFFF0u)), 0x0u);
  if (cpu.cc_ne()) goto L_004f7ebd;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7360u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(0x6B17F2u);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
L_004f7e05:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.al = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8(cpu.edi));
  if (cpu.cc_ne()) goto L_004f7e29;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004f7e25;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x1u)));
  cpu.al = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8((cpu.edi + 0x1u)));
  if (cpu.cc_ne()) goto L_004f7e29;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x2u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004f7e05;
L_004f7e25:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004f7e2e;
L_004f7e29:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_004f7e2e:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f7e61;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.ebx + 0x7218u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x004F7E4Du); fn_00519780(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f7ebd;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7218u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004F7E5Fu); fn_0051cae0(cpu);
  goto L_004f7ebd;
L_004f7e61:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f7eb3;
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x004F7E75u); fn_00519730(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_004f7e77:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.cl = static_cast<uint8_t>(cpu.rd8(cpu.edi));
  cpu.al = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.cl);
  if (cpu.cc_ne()) goto L_004f7e9f;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004f7e9b;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x1u)));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x1u)));
  cpu.al = static_cast<uint8_t>(cpu.cl);
  cpu.sub8(cpu.cl, cpu.dl);
  if (cpu.cc_ne()) goto L_004f7e9f;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x2u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004f7e77;
L_004f7e9b:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004f7ea4;
L_004f7e9f:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_004f7ea4:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f7ebd;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebx + 0x7218u), static_cast<uint32_t>(cpu.edx));
  goto L_004f7ebd;
L_004f7eb3:;
  cpu.wr32((cpu.ebx + 0x7218u), static_cast<uint32_t>(0x0u));
L_004f7ebd:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x721Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_b()) goto L_004f7d06;
L_004f7ed2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7360u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f7f08;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7218u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0x7298u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_004f7f08:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F91C0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.push32(0x004F7F18u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x7234u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF94u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D0D14u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F7F71u); fn_004e2340(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F91C0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.wr32((cpu.ebx + 0x7370u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F7F87u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x7240u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3E99999Au; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF94u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D0D1Cu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F7FE0u); fn_004e2340(cpu);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F91C0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.wr32((cpu.ebx + 0x736Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F7FF6u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x7238u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F8FA0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x004F8024u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFF94u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0D24u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F8055u); fn_004e2340(cpu);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F91C0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.wr32((cpu.ebx + 0x7364u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F806Bu); fn_004c7aa0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x7244u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F9090u; cpu.push32(_v); }
  cpu.push32(0x004F8099u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFF94u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0D30u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F80CAu); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x7368u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D0D38u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x7220u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F811Au); fn_004e2d80(cpu);
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0x7218u));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0D44u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F8143u); fn_004e0f90(cpu);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0x7228u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F8152u); fn_004e0b50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7214u)));
  cpu.sub32(cpu.eax, 0x41Au);
  if (cpu.cc_ge()) goto L_004f818f;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f8172;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7210u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F816Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f8172:;
  { uint32_t _v = 0x41Au; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x7214u), static_cast<uint32_t>(0x41Au));
  cpu.push32(0x004F8186u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x7210u), static_cast<uint32_t>(cpu.eax));
L_004f818f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7210u)));
  cpu.edi = static_cast<uint32_t>(0x6B04E0u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7214u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004f81ec;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_004f81e3;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f81ce;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7210u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F81CBu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f81ce:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x7214u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F81DAu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x7210u), static_cast<uint32_t>(cpu.eax));
L_004f81e3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7210u)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_004f81ec:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7210u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x6B04E0u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = 0x146u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.push32(0x004F8211u); fn_00534790(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7214u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004f826a;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004f8261;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f8249;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7210u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F8246u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f8249:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x7214u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F8258u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x7210u), static_cast<uint32_t>(cpu.eax));
L_004f8261:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7210u)));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
L_004f826a:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7210u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x7210u));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = 0x5D0D4Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004F8292u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x147u; cpu.push32(_v); }
  cpu.push32(0x004F829Cu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x7210u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F82ABu); fn_0049f3e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x004F82B6u); fn_00519770(cpu);
  cpu.sub32(cpu.eax, 0x8u);
  if (cpu.cc_b()) goto L_004f82e4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x004F82C6u); fn_00519770(cpu);
  cpu.sub32(cpu.eax, 0x10u);
  if (cpu.cc_ae()) goto L_004f82e4;
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x7210u));
  { uint32_t _v = 0x5D0D50u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F82DDu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x148u; cpu.push32(_v); }
  goto L_004f830b;
L_004f82e4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x004F82EFu); fn_00519770(cpu);
  cpu.sub32(cpu.eax, 0x10u);
  if (cpu.cc_b()) goto L_004f831b;
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x7210u));
  { uint32_t _v = 0x5D0D54u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8306u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x149u; cpu.push32(_v); }
L_004f830b:;
  cpu.push32(0x004F8310u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F831Bu); fn_0049f3e0(cpu);
L_004f831b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D0D58u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x7210u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004F8365u); fn_004e2d80(cpu);
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x723Cu));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x14Au; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x004F838Eu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x004F839Bu); fn_004e0f90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D0D70u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x4F88D0u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x004F83CDu); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x64u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F83FFu); fn_004e2d80(cpu);
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x7230u));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D0D88u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F8428u); fn_004e0f90(cpu);
  cpu.wr32(0x6B04DCu, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x721Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f843e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f846a;
L_004f843e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7364u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x34u)); cpu.last_ip = 0x004F8446u; cpu.push32(0x004F8449u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7368u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x004F8451u; cpu.push32(0x004F8454u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x736Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x34u)); cpu.last_ip = 0x004F845Cu; cpu.push32(0x004F845Fu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7370u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x004F8467u; cpu.push32(0x004F846Au); call_indirect(cpu, _t); }
L_004f846a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F87A0u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x004F8497u); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x6B17D0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0D98u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F84E3u); fn_004e1940(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F8800u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F850Eu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3F333333u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x6B17D8u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0DA4u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F8557u); fn_004e1940(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4F8860u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x004F8582u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x6B17D4u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0DB4u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F85CEu); fn_004e1940(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x004F85D6u); fn_0049f150(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  cpu.sub32(cpu.eax, 0x64u);
  if (cpu.cc_ge()) goto L_004f8606;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f85f2;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F85EFu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f85f2:;
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x64u));
  cpu.push32(0x004F8600u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
L_004f8606:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.edi = static_cast<uint32_t>(0x5D0DBCu);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004f8651;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_004f864b;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f863c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F8639u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f863c:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F8645u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
L_004f864b:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
L_004f8651:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x5D0DBCu);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x7208u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3EF80347u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0DE0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F868Cu); fn_004e1cb0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F869Eu); fn_004e0b20(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F86ABu); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f86d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACDE2u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3D9Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7360u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f870f;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F870Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f870f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7220u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F871Fu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7210u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F872Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F8740u); fn_0050d3f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f8750(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f875f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x004F875Cu; cpu.push32(0x004F875Fu); call_indirect(cpu, _t); }
L_004f875f:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x7208u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F8770u); fn_004f8df0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8777u); fn_004f8e10(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F877Eu); fn_004f8e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8785u); fn_004f8e70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F878Cu); fn_004f8ea0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8793u); fn_004f8ee0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x54u)); cpu.last_ip = 0x004F8797u; cpu.push32(0x004F879Au); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f87a0(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B17D0u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f87cf;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.wr32(0x6B17D0u, static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B17D0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F87CEu); fn_005197d0(cpu);
  cpu.esp += 4u; return;
L_004f87cf:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B17D0u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f87ec;
  cpu.wr32(0x6B17D0u, static_cast<uint32_t>(0x3F800000u));
L_004f87ec:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B17D0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F87FDu); fn_005197d0(cpu);
  cpu.esp += 4u; return;
}

void fn_004f8800(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B17D8u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f881f;
  cpu.wr32(0x6B17D8u, static_cast<uint32_t>(0x0u));
  goto L_004f883c;
L_004f881f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B17D8u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f883c;
  cpu.wr32(0x6B17D8u, static_cast<uint32_t>(0x3F800000u));
L_004f883c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f8851;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B17D8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F8851u); fn_005174f0(cpu);
L_004f8851:;
  cpu.esp += 4u; return;
}

void fn_004f8860(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B17D4u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0408u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004f887f;
  cpu.wr32(0x6B17D4u, static_cast<uint32_t>(0xBF800000u));
  goto L_004f889c;
L_004f887f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B17D4u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004f889c;
  cpu.wr32(0x6B17D4u, static_cast<uint32_t>(0x3F800000u));
L_004f889c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B17D4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F88ADu); fn_00519610(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f88c3;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B17D4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F88C3u); fn_00517540(cpu);
L_004f88c3:;
  cpu.esp += 4u; return;
}

void fn_004f88d0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7230u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x0u));
  if (cpu.cc_e()) goto L_004f892d;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_004f8915;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_004f8942;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x004F88ECu); fn_00519750(cpu);
  cpu.and16(cpu.ax, cpu.ax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  cpu.ecx = static_cast<uint32_t>(0x20u);
  if (cpu.cc_e()) goto L_004f88ff;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  goto L_004f8901;
L_004f88ff:;
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xDFu));
L_004f8901:;
  cpu.wr32(0x6B1670u, static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x10u));
  cpu.wr32(0x6B1670u, static_cast<uint32_t>(cpu.eax));
  cpu.wr16(0x6B17DCu, static_cast<uint16_t>(cpu.cx));
  cpu.esp += 4u; return;
L_004f8915:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  cpu.wr16(0x6B17DCu, static_cast<uint16_t>(0x10u));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xDFu));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x10u));
  cpu.wr32(0x6B1670u, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
L_004f892d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  cpu.wr16(0x6B17DCu, static_cast<uint16_t>(0x8u));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xCFu));
  cpu.wr32(0x6B1670u, static_cast<uint32_t>(cpu.eax));
L_004f8942:;
  cpu.esp += 4u; return;
}

void fn_004f8950(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x723Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f8966;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFFEBFu));
  goto L_004f8986;
L_004f8966:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004f8977;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  cpu.ah = static_cast<uint8_t>(cpu.and8(cpu.ah, 0xFEu));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x40u));
  goto L_004f8986;
L_004f8977:;
  cpu.sub32(cpu.eax, 0x2u);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  if (cpu.cc_ne()) goto L_004f898b;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0x140u));
L_004f8986:;
  cpu.wr32(0x6B1670u, static_cast<uint32_t>(cpu.eax));
L_004f898b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x40u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F899Au); fn_0050f090(cpu);
  cpu.esp += 4u; return;
}

void fn_004f89a0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x90u));
  fn_005260b0(cpu); return;
}

void fn_004f89b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x90u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004F89C7u); fn_00526240(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004F89CEu); fn_00525d20(cpu);
  cpu.edi = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x7238u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x7244u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x7234u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x723Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x7240u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F89FCu); fn_004f8fa0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8A03u); fn_004f9090(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x004F8A07u; cpu.push32(0x004F8A0Du); win32_GlobalMemoryStatus(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.sub32(cpu.eax, 0x40u);
  if (cpu.cc_b()) goto L_004f8a21;
  cpu.wr32((cpu.esi + 0x7230u), static_cast<uint32_t>(0x2u));
  goto L_004f8a38;
L_004f8a21:;
  cpu.sub32(cpu.eax, 0x30u);
  if (cpu.cc_b()) goto L_004f8a2e;
  cpu.wr32((cpu.esi + 0x7230u), static_cast<uint32_t>(cpu.edi));
  goto L_004f8a38;
L_004f8a2e:;
  cpu.wr32((cpu.esi + 0x7230u), static_cast<uint32_t>(0x0u));
L_004f8a38:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x7298u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8A46u); fn_004f8d50(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004f8a59;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8A53u); fn_004f8f00(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f8a59:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8A60u); fn_004f8dd0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f8a86;
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6B17F2u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_004f8a86:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f8a90(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x90u));
  cpu.push32(0x004F8A9Eu); fn_00525d20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8AA5u); fn_004f8df0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8AACu); fn_004f8e10(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8AB3u); fn_004f8e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8ABAu); fn_004f8e70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8AC1u); fn_004f8ea0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8AC8u); fn_004f8ee0(cpu);
  { uint32_t _v = 0x6B17F2u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8AD4u); fn_004f8d50(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004f8ae3;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8AE1u); fn_004f8f00(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f8ae3:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F8AEAu); fn_004f8dd0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f8b12;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6B17F2u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004f8b12:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f8b20(Cpu& cpu) {
  fn_004f8b30(cpu); return;
}

void fn_004f8b30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1670u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x1u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F8B4Bu); fn_004f8cb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F8B52u); fn_004f8cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F8B59u); fn_004f8d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F8B60u); fn_004f8950(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F8B67u); fn_004f88d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F8B6Eu); fn_004f8d20(cpu);
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6B1670u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7360u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x1u));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_004f8c0c;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7218u)));
  cpu.esi = static_cast<uint32_t>(0x6B17F2u);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
L_004f8b98:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8(cpu.edi));
  if (cpu.cc_ne()) goto L_004f8bbc;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004f8bb8;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8((cpu.edi + 0x1u)));
  if (cpu.cc_ne()) goto L_004f8bbc;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004f8b98;
L_004f8bb8:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  goto L_004f8bc1;
L_004f8bbc:;
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, 0xFFFFFFFFu));
L_004f8bc1:;
  cpu.and16(cpu.cx, cpu.cx);
  if (cpu.cc_e()) goto L_004f8c0c;
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6B17F2u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7360u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f8bfb;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F8BF8u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f8bfb:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x004F8C06u); fn_005196f0(cpu);
  cpu.wr32((cpu.ebx + 0x7360u), static_cast<uint32_t>(cpu.eax));
L_004f8c0c:;
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16(0x6B17DCu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x004F8C1Fu); fn_00519870(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x004F8C2Au); fn_00519780(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f8c3c;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7218u)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F8C3Cu); fn_0051cae0(cpu);
L_004f8c3c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7360u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f8c6f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7218u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6B17F2u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_004f8c6f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_ne()) goto L_004f8c85;
  cpu.sub16(cpu.rd16((cpu.ebp + 0xFFFFFFFCu)), cpu.ax);
  if (cpu.cc_ne()) goto L_004f8c9d;
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004f8c99;
L_004f8c85:;
  cpu.sub16(cpu.rd16((cpu.ebp + 0xFFFFFFFCu)), 0x0u);
  if (cpu.cc_ne()) goto L_004f8c99;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004F8C99u); fn_00519790(cpu);
L_004f8c99:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f8c9d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004F8CAAu); fn_00519790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f8cb0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7238u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  if (cpu.cc_e()) goto L_004f8cc7;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x4u));
  cpu.wr32(0x6B1670u, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
L_004f8cc7:;
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFBu));
  cpu.wr32(0x6B1670u, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004f8cd0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7244u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  if (cpu.cc_e()) goto L_004f8ce8;
  cpu.ah = static_cast<uint8_t>(cpu.or8(cpu.ah, 0x8u));
  cpu.wr32(0x6B1670u, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
L_004f8ce8:;
  cpu.ah = static_cast<uint8_t>(cpu.and8(cpu.ah, 0xF7u));
  cpu.wr32(0x6B1670u, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004f8d00(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7234u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  if (cpu.cc_e()) goto L_004f8d17;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x6B1670u, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
L_004f8d17:;
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFEu));
  cpu.wr32(0x6B1670u, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004f8d20(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7240u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  if (cpu.cc_e()) goto L_004f8d38;
  cpu.ah = static_cast<uint8_t>(cpu.or8(cpu.ah, 0x4u));
  cpu.wr32(0x6B1670u, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
L_004f8d38:;
  cpu.ah = static_cast<uint8_t>(cpu.and8(cpu.ah, 0xFBu));
  cpu.wr32(0x6B1670u, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004f8d50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x721Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7360u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_e()) goto L_004f8db3;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_004f8db3;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
L_004f8d72:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f8dab;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004f8d7b:;
  cpu.bl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.dl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004f8d9f;
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004f8d9b;
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x1u)));
  cpu.dl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004f8d9f;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_ne()) goto L_004f8d7b;
L_004f8d9b:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  goto L_004f8da4;
L_004f8d9f:;
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, 0xFFFFFFFFu));
L_004f8da4:;
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f8dbf;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_004f8dab:;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.sub32(cpu.edi, cpu.edx);
  if (cpu.cc_l()) goto L_004f8d72;
L_004f8db3:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004f8dbf:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f8dd0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7360u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f8ddb;
  cpu.esp += 4u; return;
L_004f8ddb:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7218u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.esp += 4u; return;
}

void fn_004f8df0(Cpu& cpu) {
  cpu.and8(cpu.rd8(0x6B1670u), 0x40u);
  if (cpu.cc_e()) goto L_004f8e04;
  cpu.wr32((cpu.ecx + 0x723Cu), static_cast<uint32_t>(0x1u));
  cpu.esp += 4u; return;
L_004f8e04:;
  cpu.wr32((cpu.ecx + 0x723Cu), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004f8e10(Cpu& cpu) {
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x6B1670u));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.and8(cpu.al, cpu.dl);
  if (cpu.cc_e()) goto L_004f8e26;
  cpu.wr32((cpu.ecx + 0x7234u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
L_004f8e26:;
  cpu.wr32((cpu.ecx + 0x7234u), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004f8e40(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8(0x6B1670u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7238u)));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0x4u));
  cpu.edx = static_cast<uint32_t>(cpu.shr32(cpu.edx, static_cast<uint8_t>(0x2u)));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.wr32((cpu.ecx + 0x7238u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_e()) goto L_004f8e62;
  fn_004f8fa0(cpu); return;
L_004f8e62:;
  cpu.esp += 4u; return;
}

void fn_004f8e70(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7244u)));
  cpu.edx = static_cast<uint32_t>(cpu.shr32(cpu.edx, static_cast<uint8_t>(0xBu)));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0x1u));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.wr32((cpu.ecx + 0x7244u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_e()) goto L_004f8e91;
  fn_004f9090(cpu); return;
L_004f8e91:;
  cpu.esp += 4u; return;
}

void fn_004f8ea0(Cpu& cpu) {
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1670u));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x10u));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004f8ed5;
  cpu.ax = static_cast<uint16_t>(cpu.rd16(0x6B17DCu));
  cpu.sub16(cpu.ax, 0x20u);
  if (cpu.cc_ne()) goto L_004f8ec4;
  cpu.wr32((cpu.ecx + 0x7230u), static_cast<uint32_t>(0x2u));
  cpu.esp += 4u; return;
L_004f8ec4:;
  cpu.sub16(cpu.ax, 0x10u);
  if (cpu.cc_ne()) goto L_004f8ed5;
  cpu.wr32((cpu.ecx + 0x7230u), static_cast<uint32_t>(0x1u));
  cpu.esp += 4u; return;
L_004f8ed5:;
  cpu.wr32((cpu.ecx + 0x7230u), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004f8ee0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  cpu.and8(cpu.ah, 0x4u);
  if (cpu.cc_e()) goto L_004f8ef5;
  cpu.wr32((cpu.ecx + 0x7240u), static_cast<uint32_t>(0x1u));
  cpu.esp += 4u; return;
L_004f8ef5:;
  cpu.wr32((cpu.ecx + 0x7240u), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004f8f00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.eax, cpu.rd32((cpu.esi + 0x7218u)));
  if (cpu.cc_e()) goto L_004f8f74;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1670u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.cl = static_cast<uint8_t>(cpu.al);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004F8F33u); fn_00519860(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x6B17F2u; cpu.push32(_v); }
  cpu.push32(0x004F8F45u); fn_00519850(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7360u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_004f8f5a;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F8F57u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f8f5a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x004F8F65u); fn_005196f0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0x7360u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x7218u), static_cast<uint32_t>(cpu.edx));
L_004f8f74:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x004F8F7Fu); fn_00519780(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f8f91;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7218u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004F8F91u); fn_0051cae0(cpu);
L_004f8f91:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f8fa0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACDF7u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x7238u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f905f;
  cpu.wr32((cpu.edi + 0x7244u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f9012;
  { uint32_t _v = 0x58u; cpu.push32(_v); }
  cpu.push32(0x004F8FE4u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004f8ffc;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004F8FFCu); fn_00519eb0(cpu);
L_004f8ffc:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F9012u); fn_00519f60(cpu);
L_004f9012:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B17D8u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F9024u); fn_005174f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.push32(0x004F902Fu); fn_005174d0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x7248u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F9043u); fn_00516750(cpu);
  { uint32_t _v = 0x40000000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F904Fu); fn_00516860(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004f905f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f9077;
  cpu.push32(0x004F906Eu); fn_005174d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004F9077u); fn_00516900(cpu);
L_004f9077:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f9090(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7244u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f90c9;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7238u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f90c9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f90bf;
  cpu.push32(0x004F90B6u); fn_005174d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004F90BFu); fn_00516900(cpu);
L_004f90bf:;
  cpu.wr32((cpu.esi + 0x7238u), static_cast<uint32_t>(0x0u));
L_004f90c9:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f90d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3E8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0DECu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D0DF0u; cpu.push32(_v); }
  cpu.push32(0x004F90F5u); fn_004c58c0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_ne()) goto L_004f912d;
  cpu.edi = static_cast<uint32_t>(0x6B04E4u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x7248u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004f912d:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F913Fu); fn_004c9f80(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5D0E08u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F9150u); fn_005825f1(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F9162u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5D0E0Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F9173u); fn_005825f1(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5D0E10u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F9184u); fn_005825f1(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x30u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x7248u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F91B3u); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f91c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x7208u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004f91df;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x004F91D8u; cpu.push32(0x004F91DBu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004f91df:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x004F91E1u; cpu.push32(0x004F91E4u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f91f0(Cpu& cpu) {
  goto L_004f9200;
L_004f9200:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B3D90u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B04C4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004f9220(Cpu& cpu) {
  goto L_004f9230;
L_004f9230:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B04C4u)));
  cpu.wrf32(0x6B04C8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004f9250(Cpu& cpu) {
  goto L_004f9260;
L_004f9260:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3D90u)));
  cpu.wrf32(0x6B04D8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004f9280(Cpu& cpu) {
  goto L_004f9290;
L_004f9290:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B3D90u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B04D4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004f92b0(Cpu& cpu) {
  goto L_004f92c0;
L_004f92c0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3D94u)));
  cpu.wrf32(0x6B04D0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004f92e0(Cpu& cpu) {
  goto L_004f92f0;
L_004f92f0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3D98u)));
  cpu.wrf32(0x6B04CCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004f9310(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F931Bu); fn_004f86d0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004f932a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F9327u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f932a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f9340(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACE26u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x1Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004F9385u); fn_0050cc90(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xBCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F9393u); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x2ECu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004F93A2u); fn_004c7a40(cpu);
  { uint32_t _v = 0x5D0E14u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x5B3DF8u));
  cpu.push32(0x004F93B4u); fn_004e0930(cpu);
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.push32(0x004F93BBu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ebx + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3D23D70Au; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3EA3D70Au; cpu.push32(_v); }
  { uint32_t _v = 0x5D0E24u; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004F940Au); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0xC8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x2C8u));
  cpu.wr32((cpu.ebp + 0x1Cu), static_cast<uint32_t>(0x3E6AAAABu));
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.ecx));
L_004f9426:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0E30u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F9438u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edi = static_cast<uint32_t>(0x6B04E8u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B3DF4u)));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = 0x4F95B0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.push32(0x004F9482u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3D2AAAABu; cpu.push32(_v); }
  { uint32_t _v = 0x3EA00000u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3E400000u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F94BBu); fn_004e1a90(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.edx + (cpu.ecx * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x40u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.sub32(cpu.ecx, 0x8u);
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_l()) goto L_004f9426;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0x2E8u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004F94F7u); fn_004f9940(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F9500u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004f9520(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACE46u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3DF8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F9558u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F9568u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F9579u); fn_0050ce70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f9590(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004f95a0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004f95b0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F95B9u); fn_004e0b90(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.edi * 4u) + 0x2C4u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5D0E38u; cpu.push32(_v); }
  cpu.push32(0x004F95CFu); fn_004c9780(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.edi * 4u) + 0x2C8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f95f8;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x2ECu));
  cpu.push32(0x004F95E9u); fn_004c7b50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.edi * 4u) + 0x2C8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F95F8u); fn_004f9800(cpu);
L_004f95f8:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F95FFu); fn_004e0ad0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f9610(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x40u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_004f96a6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E8u)));
  cpu.sub32(cpu.eax, 0x8u);
  if (cpu.cc_ge()) goto L_004f96a6;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.wr32((cpu.ebx + (cpu.eax * 4u) + 0x2C8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.repne_scasb();
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.push32(0x004F967Du); fn_004ecfc0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + cpu.ebx + 0xC8u));
  cpu.wr32((cpu.ebx + 0x2E8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004F96A2u); fn_005823b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004f96a6:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004f96b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_004f97ee;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004f97ee;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F96E3u); fn_004f9a80(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_l()) goto L_004f97ee;
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.ebx + 0xC8u));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004f9724;
  cpu.edi = static_cast<uint32_t>(0x6B04ECu);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_004f9724:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E8u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.edx, cpu.ecx);
  if (cpu.cc_ge()) goto L_004f9786;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebx + (cpu.edx * 4u) + 0x2C8u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
L_004f973f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x40u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x40u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004f973f;
L_004f9786:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(0x6B04F0u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.edx + cpu.ebx + 0xC8u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x6B04F4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edx * 4u))));
  cpu.push32(0x004F97CBu); fn_004ecfc0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + (cpu.eax * 4u) + 0x2C8u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E8u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebx + 0x2E8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F97EDu); fn_004f99c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004f97ee:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004f9800(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004f992b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F981Eu); fn_004f9a80(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_l()) goto L_004f992b;
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.ebx + 0xC8u));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004f9860;
  cpu.edi = static_cast<uint32_t>(0x6B04F8u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_004f9860:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E8u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.edx, cpu.ecx);
  if (cpu.cc_ge()) goto L_004f98c2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebx + (cpu.edx * 4u) + 0x2C8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_004f987b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x40u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x40u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004f987b;
L_004f98c2:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(0x6B04FCu);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.edx + cpu.ebx + 0xC8u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x6B0500u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edx * 4u))));
  cpu.push32(0x004F9907u); fn_004ecfc0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + (cpu.eax * 4u) + 0x2C8u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E8u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebx + 0x2E8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F9929u); fn_004f99c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004f992b:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f9940(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x38u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D0E68u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004F995Cu); fn_00581e2a(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ebx + 0x2E8u), static_cast<uint32_t>(cpu.esi));
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0x2C8u));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0xC8u));
L_004f9973:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xC4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.esi)));
  cpu.push32(0x004F9988u); fn_004ecfc0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0E6Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004F9997u); fn_00581e2a(cpu);
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x0u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x40u));
  cpu.sub32(cpu.esi, 0x20u);
  if (cpu.cc_l()) goto L_004f9973;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f99c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0xC8u));
L_004f99cd:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + cpu.eax)));
  cpu.push32(0x004F99DCu); fn_004ecfc0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x40u));
  cpu.sub32(cpu.esi, 0x20u);
  if (cpu.cc_l()) goto L_004f99cd;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f99f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2ECu));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004f9a10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2E8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.edx, cpu.edx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_le()) goto L_004f9a69;
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0xC8u));
L_004f9a2c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
L_004f9a31:;
  cpu.bl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.dl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004f9a55;
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004f9a51;
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x1u)));
  cpu.dl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004f9a55;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_ne()) goto L_004f9a31;
L_004f9a51:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  goto L_004f9a5a;
L_004f9a55:;
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, 0xFFFFFFFFu));
L_004f9a5a:;
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f9a6c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x40u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004f9a2c;
L_004f9a69:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
L_004f9a6c:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f9a80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2E8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_004f9aa5;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2C8u));
L_004f9a99:;
  cpu.sub32(cpu.rd32(cpu.ecx), cpu.esi);
  if (cpu.cc_e()) goto L_004f9aa8;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_l()) goto L_004f9a99;
L_004f9aa5:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
L_004f9aa8:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f9ab0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F9ABBu); fn_004f9520(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004f9aca;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F9AC7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f9aca:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f9ae0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACE71u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004F9B24u); fn_0050cc90(cpu);
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0xBCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004F9B38u); fn_0049f150(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xC4u));
  { uint32_t _v = 0x5D0E70u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3E40u));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x0u));
  cpu.push32(0x004F9B5Au); fn_004e0930(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x4F9EA0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004F9B68u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xEu; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  { uint32_t _v = 0x3D072B02u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E99999Au; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F9BA6u); fn_004e1580(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xBD3BDA51u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F9BBCu); fn_004eb410(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.edi * 8u));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F9BDAu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  if (cpu.cc_e()) goto L_004f9c08;
  { uint32_t _v = 0x59E810u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = 0x59E7E0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x70u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F9C03u); fn_00582522(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  goto L_004f9c0a;
L_004f9c08:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004f9c0a:;
  cpu.wr32((cpu.esi + 0xCCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.edi = static_cast<uint32_t>(((cpu.ecx * 4u) + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_004f9c4a;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004f9c3c;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F9C39u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f9c3c:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004F9C45u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004f9c4a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004f9cf1;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_004f9c64:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004F9C6Au); fn_005241f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x94u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x004F9C7Fu); fn_005241f0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x90u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004F9C94u); fn_005241f0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F9CA9u); fn_005241f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.push32(0x004F9CC8u); fn_0059e8a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.edx = static_cast<uint32_t>(cpu.ebx);
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F9CDEu); fn_004eb4f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x70u));
  cpu.sub32(cpu.edi, cpu.rd32((cpu.ecx + 0x8u)));
  if (cpu.cc_l()) goto L_004f9c64;
L_004f9cf1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x004F9CF9u; cpu.push32(0x004F9CFCu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004F9D11u); fn_004ebdd0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.push32(0x004F9D25u); fn_004ebeb0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x4F9EE0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F9D56u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3D23D70Au; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3EA3D70Au; cpu.push32(_v); }
  { uint32_t _v = 0x5D0E80u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F9D85u); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x4F9EB0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004F9DB7u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3D23D70Au; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3EFAE148u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0E8Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F9DE6u); fn_004e2340(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F9DEFu); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004f9e10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACE91u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3E40u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004f9e4c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004F9E4Au; cpu.push32(0x004F9E4Cu); call_indirect(cpu, _t); }
L_004f9e4c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F9E5Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004F9E6Du); fn_0050ce70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f9e80(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.wr32((cpu.ecx + 0xC4u), static_cast<uint32_t>(cpu.edx));
  cpu.esp += 4u; return;
}

void fn_004f9e90(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004f9ea0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004f9eb0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.push32(0x004F9EC7u); fn_004ebeb0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F9EDCu); fn_004ebdd0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f9ee0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.sub32(cpu.rd32((cpu.ecx + 0xCu)), cpu.eax);
  if (cpu.cc_e()) goto L_004f9f6b;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F9EFCu); fn_005242f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.push32(0x004F9F07u); fn_004e48a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x004F9F12u); fn_00524320(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0x2Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6B167Cu);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x004F9F40u); fn_00524320(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0x54u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6B16A4u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004f9f6b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F9F7Au); fn_004ebeb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004f9f80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004F9F9Bu); fn_004ebdd0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004F9FADu); fn_004ebeb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004F9FB4u); fn_004f9ee0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f9fc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004F9FCBu); fn_004f9e10(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004f9fda;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004F9FD7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004f9fda:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004f9ff0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.bl, 0x2u);
  if (cpu.cc_e()) goto L_004fa02b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFCu));
  { uint32_t _v = 0x59E810u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x70u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FA014u); fn_0058209b(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_004fa022;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004FA01Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fa022:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004fa02b:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FA032u); fn_0059e810(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_004fa040;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FA03Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fa040:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fa050(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACEA8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004FA093u); fn_0050cc90(cpu);
  { uint32_t _v = 0x5D0E94u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3E88u));
  cpu.push32(0x004FA0ACu); fn_004e0930(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FA0B5u); fn_0050cf90(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xBCu));
  { uint32_t _v = 0x6B0504u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004FA0C8u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x4FA200u; cpu.push32(_v); }
  cpu.push32(0x004FA0D9u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x17u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x19u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x5D0EA8u; cpu.push32(_v); }
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FA11Bu); fn_004e1700(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x10Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D0EBCu; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x66u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FA16Cu); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3F0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D0EC4u; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FA1B7u); fn_004e2340(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FA1C0u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004fa1e0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B3E88u));
  fn_0050ce70(cpu); return;
}

void fn_004fa1f0(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x110u), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004fa200(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x110u), static_cast<uint32_t>(0x1u));
  cpu.esp += 4u; return;
}

void fn_004fa210(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_004fa25f;
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0xBCu));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10Cu)));
  cpu.push32(0x004FA258u); fn_004e6b40(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004fa25f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10Cu)));
  { uint32_t _v = 0x6B0508u; cpu.push32(_v); }
  cpu.push32(0x004FA26Fu); fn_004e6b40(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fa280(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004FA28Bu); fn_004fa1e0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004fa29a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FA297u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fa29a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fa2b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACEF7u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004FA2F5u); fn_0050cc90(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x13Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004FA303u); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x14Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004FA312u); fn_004c7a40(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x144u));
  { uint32_t _v = 0x5D0ED0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3EDCu));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x148u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004FA332u); fn_004e0930(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x4FA7C0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004FA340u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xEu; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  { uint32_t _v = 0x3CCCCCCDu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E99999Au; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FA37Eu); fn_004e1580(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0xBC3313BEu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.esi + 0x160u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FA392u); fn_004eb410(cpu);
  { uint32_t _v = 0x5F4u; cpu.push32(_v); }
  cpu.push32(0x004FA39Cu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  if (cpu.cc_e()) goto L_004fa3cf;
  { uint32_t _v = 0x59EC70u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x14u));
  { uint32_t _v = 0x59EC50u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  { uint32_t _v = 0x4Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FA3CAu); fn_00582522(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  goto L_004fa3d1;
L_004fa3cf:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004fa3d1:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.esi + 0x164u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FA3E2u); fn_004fac70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x160u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004FA3EAu; cpu.push32(0x004FA3EDu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x160u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004FA3F9u); fn_004ebdd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x160u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004FA405u); fn_004ebeb0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x48u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B3ED8u)));
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x15Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B3ED4u)));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004FA42Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  if (cpu.cc_e()) goto L_004fa441;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FA43Fu); fn_00532670(cpu);
  goto L_004fa443;
L_004fa441:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004fa443:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.esi + 0x15Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FA46Cu); fn_00532840(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x15Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004FA47Au); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x3D08850Au; cpu.push32(_v); }
  { uint32_t _v = 0x3C23D70Au; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0EE4u; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x004FA497u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x15Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FA4A3u); fn_00532c70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x15Cu)));
  { uint32_t _v = 0x5D0EECu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004FA4B4u); fn_00532d50(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x48u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B3ED8u)));
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x158u), static_cast<uint32_t>(cpu.ebx));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B3ED0u)));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004FA4D9u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  if (cpu.cc_e()) goto L_004fa4f0;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FA4EEu); fn_00532670(cpu);
  goto L_004fa4f2;
L_004fa4f0:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004fa4f2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.esi + 0x158u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FA51Bu); fn_00532840(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x158u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004FA529u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x3D08850Au; cpu.push32(_v); }
  { uint32_t _v = 0x3C23D70Au; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0EF0u; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x004FA546u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x158u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FA552u); fn_00532c70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x158u)));
  { uint32_t _v = 0x6B050Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004FA563u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x4FA810u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004FA594u); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3D23D70Au; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0EF8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FA5BFu); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x4FA830u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004FA5EFu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3D23D70Au; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x5D0F04u; cpu.push32(_v); }
  { uint32_t _v = 0x66u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FA61Au); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x4FA9A0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004FA64Au); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3D23D70Au; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0F10u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x67u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FA675u); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x4FA7E0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004FA6A5u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3D23D70Au; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0F18u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FA6D0u); fn_004e2340(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004FA6DAu); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004fa6f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACF17u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3EDCu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x164u)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.ecx, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_004fa72f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004FA72Du; cpu.push32(0x004FA72Fu); call_indirect(cpu, _t); }
L_004fa72f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x158u)));
  cpu.wr32((cpu.esi + 0x164u), static_cast<uint32_t>(cpu.ebx));
  cpu.sub32(cpu.ecx, cpu.ebx);
  if (cpu.cc_e()) goto L_004fa745;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004FA743u; cpu.push32(0x004FA745u); call_indirect(cpu, _t); }
L_004fa745:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x15Cu)));
  cpu.wr32((cpu.esi + 0x158u), static_cast<uint32_t>(cpu.ebx));
  cpu.sub32(cpu.ecx, cpu.ebx);
  if (cpu.cc_e()) goto L_004fa75b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004FA759u; cpu.push32(0x004FA75Bu); call_indirect(cpu, _t); }
L_004fa75b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  cpu.wr32((cpu.esi + 0x15Cu), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.bl));
  cpu.push32(0x004FA770u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004FA781u); fn_0050ce70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fa7a0(Cpu& cpu) {
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x14Cu));
  cpu.push32(0x004FA7ADu); fn_004c7b50(cpu);
  cpu.esp += 4u; return;
}

void fn_004fa7b0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004fa7c0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004FA7C8u); fn_004fa810(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x14Cu));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x5u));
  cpu.push32(0x004FA7DCu); fn_004c7b50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fa7e0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x144u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x160u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FA7F5u); fn_004ebeb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x144u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x160u)));
  cpu.push32(0x004FA807u); fn_004ebdd0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fa810(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x148u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fa82c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x144u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x160u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FA82Cu); fn_004ebeb0(cpu);
L_004fa82c:;
  cpu.esp += 4u; return;
}

void fn_004fa830(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004fa840(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x158u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_004fa86f;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_004fa86f;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.push32(0x004FA86Au); fn_00532d50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004fa86f:;
  { uint32_t _v = 0x6B0510u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.push32(0x004FA87Du); fn_00532d50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fa890(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACF29u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004FA8B9u); fn_0049f150(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x158u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fa973;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x10u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004fa91b;
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_le()) goto L_004fa912;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fa903;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FA900u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fa903:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004FA90Cu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
L_004fa912:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_004fa91b:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x144u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.push32(0x004FA942u); fn_004a0910(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004FA94Du); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FA95Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004fa973:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FA983u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fa9a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004FA9AEu); fn_004faab0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004faa58;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x6A3B8Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5D0F20u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FA9CAu); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0F2Cu; cpu.push32(_v); }
  cpu.push32(0x004FA9D8u); fn_004c9780(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004FA9E1u); fn_0058189e(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x004FA9ECu; cpu.push32(0x004FA9EFu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x160u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004faa09;
  cpu.push32(0x004FA9FEu); fn_004eb490(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x160u)));
  cpu.push32(0x004FAA09u); fn_004ebdc0(cpu);
L_004faa09:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FAA10u); fn_004fac70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x160u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004FAA18u; cpu.push32(0x004FAA1Bu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FAA22u); fn_004e0ad0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x144u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004faa4b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x148u)));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_le()) goto L_004faa3d;
  cpu.wr32((cpu.esi + 0x144u), static_cast<uint32_t>(cpu.ecx));
L_004faa3d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x144u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FAA4Bu); fn_004faa60(cpu);
L_004faa4b:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x14Cu));
  cpu.push32(0x004FAA58u); fn_004c7b50(cpu);
L_004faa58:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004faa60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x148u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004faa9e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x160u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x144u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FAA85u); fn_004ebdd0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x144u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x160u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FAA97u); fn_004ebeb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FAA9Eu); fn_004fa810(cpu);
L_004faa9e:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004faab0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x148u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004faabd;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_004faabd:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x144u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0xBCu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x164u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 8u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.edx * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0x40u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0F38u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FAAE6u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004faaf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x100u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x15Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fab3a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF00u));
  { uint32_t _v = 0x5D0F3Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FAB23u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF00u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x15Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004FAB3Au); fn_00532d50(cpu);
L_004fab3a:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004fab50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.edx, cpu.edx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_004fabb8;
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.ecx, 0x800u);
  if (cpu.cc_g()) goto L_004fabb8;
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.edx + 0xFFFFFFFFu));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + cpu.edx + 0xFFFFFFFFu)));
  cpu.sub8(cpu.cl, 0x2Eu);
  if (cpu.cc_e()) goto L_004fab8a;
L_004fab7d:;
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_e()) goto L_004fabb8;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0xFFFFFFFFu)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub8(cpu.cl, 0x2Eu);
  if (cpu.cc_ne()) goto L_004fab7d;
L_004fab8a:;
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_e()) goto L_004fabb8;
  cpu.edi = static_cast<uint32_t>(0x5D0F4Cu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(0x5u);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsb();
  if (cpu.cc_e()) goto L_004fabb2;
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(0x5D0F54u);
  cpu.ecx = static_cast<uint32_t>(0x5u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repe_cmpsb();
  if (cpu.cc_ne()) goto L_004fabb8;
L_004fabb2:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004fabb8:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fabc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  if (cpu.cc_ne()) goto L_004fac63;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.sub32(cpu.rd32((cpu.esi + 0x148u)), 0x13u);
  if (cpu.cc_g()) goto L_004fac63;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004FABECu); fn_004fab50(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004fac63;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub8(cpu.al, 0x2Eu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_004fac17;
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ebx));
L_004fac03:;
  cpu.sub32(cpu.ecx, 0x27u);
  if (cpu.cc_ge()) goto L_004fac17;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr8((cpu.edi + cpu.eax), static_cast<uint8_t>(cpu.dl));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub8(cpu.dl, 0x2Eu);
  if (cpu.cc_ne()) goto L_004fac03;
L_004fac17:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.wr8((cpu.ebp + cpu.ecx + 0xFFFFFFB0u), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x148u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 8u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.ecx * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x164u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.edx * 4u)));
  cpu.push32(0x004FAC3Au); fn_0059ecd0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x148u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 8u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x164u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.edx * 4u)));
  cpu.wr32((cpu.esi + 0x148u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x160u)));
  cpu.push32(0x004FAC62u); fn_004eb4f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004fac63:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fac70(Cpu& cpu) {
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x4FABC0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0F5Cu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x148u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004FAC8Cu); fn_004c5a80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.esp += 4u; return;
}

void fn_004fac90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004FAC9Bu); fn_004fa6f0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004facaa;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FACA7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004facaa:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004facc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.bl, 0x2u);
  if (cpu.cc_e()) goto L_004facfb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFCu));
  { uint32_t _v = 0x59EC70u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x4Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FACE4u); fn_0058209b(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_004facf2;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004FACEFu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004facf2:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004facfb:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FAD02u); fn_0059ec70(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_004fad10;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FAD0Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fad10:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fad20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACF48u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004FAD64u); fn_0050cc90(cpu);
  { uint32_t _v = 0x5D0F60u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3F24u));
  cpu.push32(0x004FAD7Du); fn_004e0930(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FAD86u); fn_0050cf90(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xBCu));
  { uint32_t _v = 0x6B0514u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004FAD99u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x4FAF90u; cpu.push32(_v); }
  cpu.push32(0x004FADAAu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  { uint32_t _v = 0xB7u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x19u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x5D0F70u; cpu.push32(_v); }
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FADEFu); fn_004e1700(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x10Cu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x8Cu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x1Cu), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FAE35u); fn_004e2d80(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x114u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5D0F7Cu; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FAE5Cu); fn_004e1270(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D0F88u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x67u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FAEACu); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  { uint32_t _v = 0x3F0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D0F90u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x66u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FAEFCu); fn_004e2340(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x8u));
  cpu.push32(0x004FAF0Bu); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xE4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FAF18u); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x118u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004faf40(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B3F24u));
  fn_0050ce70(cpu); return;
}

void fn_004faf50(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xBCu));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xE4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x110u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004FAF70u); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x118u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004faf90(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x110u), static_cast<uint32_t>(0x1u));
  cpu.esp += 4u; return;
}

void fn_004fafa0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xE4u));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xBCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004FAFB7u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x114u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004FAFD2u); fn_004e6b40(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fafe0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004FAFEBu); fn_004faf40(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004faffa;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FAFF7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004faffa:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fb010(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACF68u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004FB053u); fn_0050cc90(cpu);
  { uint32_t _v = 0x5D0F9Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3F6Cu));
  cpu.push32(0x004FB06Cu); fn_004e0930(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB075u); fn_0050cf90(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xBCu));
  { uint32_t _v = 0x6B0518u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004FB088u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x4FB1C0u; cpu.push32(_v); }
  cpu.push32(0x004FB099u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  { uint32_t _v = 0x97u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x19u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x5D0FB4u; cpu.push32(_v); }
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB0DEu); fn_004e1700(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D0FC0u; cpu.push32(_v); }
  { uint32_t _v = 0x66u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB129u); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3F0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D0FC8u; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FB174u); fn_004e2340(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB17Du); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004fb1a0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B3F6Cu));
  fn_0050ce70(cpu); return;
}

void fn_004fb1b0(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0xE4u), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004fb1c0(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0xE4u), static_cast<uint32_t>(0x1u));
  cpu.esp += 4u; return;
}

void fn_004fb1d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004FB1DBu); fn_004fb1a0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004fb1ea;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FB1E7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fb1ea:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fb200(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACF88u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004FB244u); fn_0050cc90(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3FB8u));
  cpu.push32(0x004FB25Au); fn_004e0b20(cpu);
  { uint32_t _v = 0x5D0FD4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB266u); fn_004e0930(cpu);
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.push32(0x004FB26Du); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xD4u));
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D0FE8u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB2C8u); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = 0x165u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FB2DAu); fn_00534790(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FB2ECu); fn_004e7470(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3E851EB8u; cpu.push32(_v); }
  { uint32_t _v = 0x5D0FF4u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB33Bu); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = 0x166u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FB34Eu); fn_00534790(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FB361u); fn_004e7470(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  { uint32_t _v = 0x3ED70A3Eu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1000u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB3B0u); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = 0x167u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FB3C3u); fn_00534790(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FB3D6u); fn_004e7470(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  { uint32_t _v = 0x3F147AE1u; cpu.push32(_v); }
  { uint32_t _v = 0x5D100Cu; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB425u); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = 0x168u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FB438u); fn_00534790(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FB44Bu); fn_004e7470(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xD8u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ecx + 0x7Cu)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x54u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0618u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0410u)));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1018u; cpu.push32(_v); }
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB4C3u); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = 0x169u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FB4D6u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.push32(0x004FB4E9u); fn_004e7470(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3E851EB8u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1024u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB537u); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = 0x16Au; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FB54Au); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.push32(0x004FB55Du); fn_004e7470(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3ED70A3Eu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1030u; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB5ABu); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = 0x16Bu; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FB5BEu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.push32(0x004FB5D1u); fn_004e7470(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3F147AE1u; cpu.push32(_v); }
  { uint32_t _v = 0x5D103Cu; cpu.push32(_v); }
  { uint32_t _v = 0x9u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB61Fu); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = 0x16Cu; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FB632u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.push32(0x004FB645u); fn_004e7470(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xE8u));
  { uint32_t _v = 0x3F147AE1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1048u; cpu.push32(_v); }
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB6A5u); fn_004e1940(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B3FB4u)));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xE0u));
  { uint32_t _v = 0x3F147AE1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1058u; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB717u); fn_004e1940(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0xCCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B3FB4u)));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xE4u));
  { uint32_t _v = 0x3F147AE1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1064u; cpu.push32(_v); }
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB789u); fn_004e1940(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x4FB980u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.wr32((cpu.esi + 0xD0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FB79Du); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B3FB4u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xDCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3F147AE1u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1078u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x004FB7FCu); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x4FB9E0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004FB82Eu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F400000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3F266666u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1084u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FB85Du); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F400000u; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1090u; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FB8AEu); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004fb8d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACF9Au; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3FB8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FB908u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004FB919u); fn_0050ce70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fb930(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1668u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ecx + 0xD8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1664u));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.ecx + 0xD4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1620u));
  cpu.wr32((cpu.ecx + 0xE0u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B161Cu));
  cpu.wr32((cpu.ecx + 0xE4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1618u));
  cpu.wr32((cpu.ecx + 0xE8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1674u));
  cpu.wr32((cpu.ecx + 0xDCu), static_cast<uint32_t>(cpu.edx));
  fn_004fb980(cpu); return;
}

void fn_004fb980(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xDCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD0u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fb995;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x34u)); cpu.last_ip = 0x004FB992u; tail_indirect(cpu, _t); return; }
L_004fb995:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x38u)); cpu.last_ip = 0x004FB997u; tail_indirect(cpu, _t); return; }
}

void fn_004fb9a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  if (cpu.cc_e()) goto L_004fb9c8;
  { uint32_t _t = cpu.rd32((cpu.eax + 0x34u)); cpu.last_ip = 0x004FB9B5u; cpu.push32(0x004FB9B8u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x004FB9C0u; cpu.push32(0x004FB9C3u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004fb9c8:;
  { uint32_t _t = cpu.rd32((cpu.eax + 0x38u)); cpu.last_ip = 0x004FB9C8u; cpu.push32(0x004FB9CBu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x38u)); cpu.last_ip = 0x004FB9D3u; cpu.push32(0x004FB9D6u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fb9e0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD8u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32(0x6B1668u, static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD4u)));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.wr32(0x6B1664u, static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE0u)));
  cpu.wr32(0x6B1620u, static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE4u)));
  cpu.wr32(0x6B161Cu, static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE8u)));
  cpu.wr32(0x6B1618u, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xDCu)));
  cpu.wr32(0x6B1674u, static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_004fba40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004FBA4Bu); fn_004fb8d0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004fba5a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FBA57u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fba5a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fba70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACFC3u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x1Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004FBAB5u); fn_0050cc90(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xCCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004FBAC3u); fn_004c7a40(cpu);
  { uint32_t _v = 0x15Cu; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4000u));
  cpu.push32(0x004FBAD3u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FBADEu); fn_004e0930(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FBAE6u); fn_004e0b20(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0xD8u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xEu; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x3D19999Au; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  { uint32_t _v = 0x3E353F7Du; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x3D6CBFB1u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FBB34u); fn_004e1580(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0xBD06F36Fu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FBB48u); fn_004eb410(cpu);
  { uint32_t _v = 0xA0u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004FBB58u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_004fbb6f;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FBB6Du); fn_0059ee90(cpu);
  goto L_004fbb71;
L_004fbb6f:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004fbb71:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xCu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xBCu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(0x3E0A3D71u));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(0x3F666666u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004FBBB6u); fn_004e0e70(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0xE8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0xECu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0xE0u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x4FC620u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004FBBFEu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = 0x3F400000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1098u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FBC2Du); fn_004e2340(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.edi + 0x74u)))));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x4FC620u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x50u))));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0410u)));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004FBC78u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = 0x3F400000u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D10A4u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FBCA6u); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x4FC620u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FBCD6u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = 0x3F400000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D10B0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x004FBD0Au); fn_004e2340(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.edi + 0x7Cu)))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xDCu));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x4FC620u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x54u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B1854u)));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004FBD57u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D10BCu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FBD85u); fn_004e2340(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.eax + 0x74u)))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xDCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x4FC620u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x50u))));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0410u)));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004FBDD4u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D10C8u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FBDFEu); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xDCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x4FC620u; cpu.push32(_v); }
  cpu.push32(0x004FBE3Du); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D10D4u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FBE67u); fn_004e2340(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xE4u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x4FC600u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.push32(0x004FBEA8u); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D10E0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FBED2u); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xE4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x4FC600u; cpu.push32(_v); }
  cpu.push32(0x004FBF08u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D10ECu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x004FBF38u); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x5D10F8u; cpu.push32(_v); }
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FBF84u); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0xE4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0xDCu), static_cast<uint32_t>(0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004fbfc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACFD5u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4000u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004fbffc;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004FBFFAu; cpu.push32(0x004FBFFCu); call_indirect(cpu, _t); }
L_004fbffc:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004fc00c;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004FC00Au; cpu.push32(0x004FC00Cu); call_indirect(cpu, _t); }
L_004fc00c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004FC01Au); fn_0050ce70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fc030(Cpu& cpu) {
  fn_004fc620(cpu); return;
}

void fn_004fc040(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ACFF5u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x168u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0xA0u; cpu.push32(_v); }
  cpu.push32(0x004FC06Du); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_004fc08a;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FC083u); fn_0059ee90(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ebx));
  goto L_004fc08f;
L_004fc08a:;
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
L_004fc08f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xC4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x58u)); cpu.last_ip = 0x004FC0BEu; cpu.push32(0x004FC0C1u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FC0D4u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004fc0fe;
L_004fc0e5:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004fc0e5;
L_004fc0fe:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  cpu.wr32((cpu.edi + (cpu.edx * 4u)), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004fc120;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FC11Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fc120:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xD8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FC13Fu); fn_004eb4f0(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x004FC146u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_004fc165;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FC15Eu); fn_00532670(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.esi));
  goto L_004fc16f;
L_004fc165:;
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x0u));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
L_004fc16f:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004FC195u); fn_00532840(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004FC1B3u); fn_004e4cd0(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FC1BBu); fn_00532b10(cpu);
  { uint32_t _v = 0x29Au; cpu.push32(_v); }
  cpu.push32(0x004FC1C5u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FC1CBu); fn_00581743(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0C18u))); cpu.fpu_pop();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004fc289;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + cpu.ebx)));
  cpu.edi = static_cast<uint32_t>(0x5D1104u);
  cpu.wr8((cpu.ebp + 0xFFFFFFF0u), static_cast<uint8_t>(cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x004FC216u; cpu.push32(0x004FC21Cu); win32_IsDBCSLeadByte(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fc232;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x2u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1108u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_004fc240;
L_004fc232:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1110u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
L_004fc240:;
  cpu.push32(0x004FC245u); fn_00581e2a(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE8Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FC284u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  goto L_004fc2ae;
L_004fc289:;
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE8Cu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_004fc2ae:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004fc3e4;
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_004fc3e4;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FC2E6u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FC2EFu); fn_00532b10(cpu);
  { uint32_t _v = 0x29Bu; cpu.push32(_v); }
  cpu.push32(0x004FC2F9u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FC2FFu); fn_00581743(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B4048u))); cpu.fpu_pop();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004fc3bd;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + cpu.ebx)));
  cpu.edi = static_cast<uint32_t>(0x5D1118u);
  cpu.wr8((cpu.ebp + 0xFFFFFFF0u), static_cast<uint8_t>(cpu.cl));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x004FC34Au; cpu.push32(0x004FC350u); win32_IsDBCSLeadByte(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fc366;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x2u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D111Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_004fc374;
L_004fc366:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1124u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
L_004fc374:;
  cpu.push32(0x004FC379u); fn_00581e2a(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF0Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FC3B8u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  goto L_004fc3eb;
L_004fc3bd:;
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF0Cu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  goto L_004fc3eb;
L_004fc3e4:;
  cpu.wr8((cpu.ebp + 0xFFFFFF0Cu), static_cast<uint8_t>(0x0u));
L_004fc3eb:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004fc515;
  { uint32_t _v = 0x29Cu; cpu.push32(_v); }
  cpu.push32(0x004FC400u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FC406u); fn_00581743(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FC426u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FC42Fu); fn_00532b10(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B4048u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004fc4f1;
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.ecx, cpu.ebx);
  if (cpu.cc_be()) goto L_004fc4f1;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebx + cpu.esi)));
  cpu.edi = static_cast<uint32_t>(0x5D112Cu);
  cpu.wr8((cpu.ebp + 0x10u), static_cast<uint8_t>(cpu.cl));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x004FC484u; cpu.push32(0x004FC48Au); win32_IsDBCSLeadByte(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fc49d;
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x2u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1130u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  goto L_004fc4a8;
L_004fc49d:;
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1138u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_004fc4a8:;
  cpu.push32(0x004FC4ADu); fn_00581e2a(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004FC4ECu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  goto L_004fc519;
L_004fc4f1:;
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  goto L_004fc519;
L_004fc515:;
  cpu.wr8((cpu.ebp + 0xFFFFFF8Cu), static_cast<uint8_t>(0x0u));
L_004fc519:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004fc529;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004FC527u; cpu.push32(0x004FC529u); call_indirect(cpu, _t); }
L_004fc529:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xD8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF0Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE8Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004FC55Fu); fn_0059ef70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 32u; return;
}

void fn_004fc570(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x004FC57Bu; cpu.push32(0x004FC57Eu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.push32(0x004FC589u); fn_004eb490(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004fc5db;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004fc5db;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.esi + 0xD8u), static_cast<uint32_t>(cpu.eax));
L_004fc5a4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fc5b9;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004FC5B7u; cpu.push32(0x004FC5B9u); call_indirect(cpu, _t); }
L_004fc5b9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0xD8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004fc5a4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FC5D8u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fc5db:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.push32(0x004FC5E6u); fn_004ebdc0(cpu);
  cpu.wr32((cpu.esi + 0xD8u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fc600(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xCCu));
  cpu.push32(0x004FC610u); fn_004c7b50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FC617u); fn_004fc620(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fc620(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004fc657;
L_004fc630:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.push32(0x004FC64Cu); fn_0059f1e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004fc630;
L_004fc657:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004FC664u); fn_004ebeb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.push32(0x004FC66Fu); fn_004eb630(cpu);
  cpu.sub32(cpu.rd32((cpu.esi + 0xE0u)), 0x3u);
  if (cpu.cc_ne()) goto L_004fc67f;
  { uint32_t _v = 0x15Du; cpu.push32(_v); }
  goto L_004fc684;
L_004fc67f:;
  { uint32_t _v = 0x15Eu; cpu.push32(_v); }
L_004fc684:;
  cpu.push32(0x004FC689u); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x004FC69Au); fn_00532d50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fc6a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD00Au; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xD8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x163u; cpu.push32(_v); }
  cpu.push32(0x004FC6D5u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x162u; cpu.push32(_v); }
  cpu.push32(0x004FC6E3u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x161u; cpu.push32(_v); }
  cpu.push32(0x004FC6F1u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x15Fu; cpu.push32(_v); }
  cpu.push32(0x004FC6FFu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x160u; cpu.push32(_v); }
  cpu.push32(0x004FC70Du); fn_00534790(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xECu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xE4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xBCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.push32(0x004FC746u); fn_0059eff0(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x004FC74Du); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004fc767;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FC765u); fn_00532670(cpu);
  goto L_004fc769;
L_004fc767:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004fc769:;
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xE4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xECu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xBCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FC7A9u); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x004FC7D4u); fn_005329e0(cpu);
  cpu.edi = static_cast<uint32_t>(0x5u);
L_004fc7d9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1140u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004FC7FBu); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FC807u); fn_00532c70(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  if (cpu.cc_ne()) goto L_004fc7d9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x5Cu)); cpu.last_ip = 0x004FC81Du; cpu.push32(0x004FC820u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FC82Eu); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fc840(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004FC84Bu); fn_004fbfc0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004fc85a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FC857u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fc85a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fc870(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD03Eu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004FC8B5u); fn_0050cc90(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xE4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004FC8C3u); fn_004c7a40(cpu);
  { uint32_t _v = 0x5D1144u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B404Cu));
  cpu.push32(0x004FC8D5u); fn_004e0930(cpu);
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0xD0u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0xCCu), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  { uint32_t _v = 0xEu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  { uint32_t _v = 0x3D196DE0u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3E2B6AE8u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x3D6CBFB1u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FC92Au); fn_004e1580(cpu);
  { uint32_t _v = 0x9Cu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FC93Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_004fc951;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FC94Fu); fn_0059f330(cpu);
  goto L_004fc953;
L_004fc951:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004fc953:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xCu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xBCu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(0x3E19999Au));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(0x3F4CCCCDu));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004FC998u); fn_004e0e70(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xDCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0xE0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FC9B1u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  if (cpu.cc_e()) goto L_004fc9c8;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FC9C6u); fn_00532670(cpu);
  goto L_004fc9ca;
L_004fc9c8:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004fc9ca:;
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3E19999Au; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xBCu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FCA05u); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x004FCA30u); fn_005329e0(cpu);
  cpu.edi = static_cast<uint32_t>(0x5u);
L_004fca35:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1154u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004FCA57u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FCA63u); fn_00532c70(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  if (cpu.cc_ne()) goto L_004fca35;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FCA74u); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x4FD320u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004FCAA5u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = 0x3F400000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1158u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FCAD4u); fn_004e2340(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.eax + 0x74u)))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x4FD320u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x50u))));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0410u)));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004FCB1Du); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = 0x3F400000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1164u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FCB4Bu); fn_004e2340(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x4FD320u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FCB84u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = 0x3F400000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1170u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FCBB2u); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xD8u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x4FD380u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FCBF1u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = 0x3F400000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D117Cu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FCC1Fu); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x4FD380u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FCC4Fu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = 0x3F400000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D1188u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x004FCC83u); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F59999Au; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  { uint32_t _v = 0x3F266666u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1194u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FCCD3u); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x4u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004fcd00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD050u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B404Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004fcd3c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004FCD3Au; cpu.push32(0x004FCD3Cu); call_indirect(cpu, _t); }
L_004fcd3c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004fcd4c;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004FCD4Au; cpu.push32(0x004FCD4Cu); call_indirect(cpu, _t); }
L_004fcd4c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004FCD5Au); fn_0050ce70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fcd70(Cpu& cpu) {
  fn_004fd320(cpu); return;
}

void fn_004fcd80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0xD4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004fcda3;
  { uint32_t _v = 0x158u; cpu.push32(_v); }
  cpu.push32(0x004FCD9Eu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  goto L_004fcda5;
L_004fcda3:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004fcda5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x15Bu; cpu.push32(_v); }
  cpu.push32(0x004FCDBDu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x15Au; cpu.push32(_v); }
  cpu.push32(0x004FCDCBu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x159u; cpu.push32(_v); }
  cpu.push32(0x004FCDD9u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xE4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xBCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004FCE11u); fn_0059f500(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_004fce13:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = 0x6B051Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004FCE24u); fn_00532d50(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, 0x5u);
  if (cpu.cc_l()) goto L_004fce13;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x5Cu)); cpu.last_ip = 0x004FCE3Du; cpu.push32(0x004FCE40u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fce50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD070u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x12Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x9Cu; cpu.push32(_v); }
  cpu.push32(0x004FCE7Du); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_004fce9a;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FCE93u); fn_0059f330(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ebx));
  goto L_004fce9f;
L_004fce9a:;
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
L_004fce9f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x58u)); cpu.last_ip = 0x004FCEC6u; cpu.push32(0x004FCEC9u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FCEDCu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004fcf06;
L_004fceed:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004fceed;
L_004fcf06:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.wr32((cpu.edi + (cpu.edx * 4u)), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004fcf28;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FCF25u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fcf28:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xCCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FCF4Au); fn_004eb4f0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD4u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_ne()) goto L_004fcf5f;
  cpu.wr32((cpu.ebp + 0x1Cu), static_cast<uint32_t>(0xFFFFFFFFu));
  goto L_004fcf67;
L_004fcf5f:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0x1Cu)), cpu.edi);
  if (cpu.cc_ge()) goto L_004fcf67;
  cpu.wr32((cpu.ebp + 0x1Cu), static_cast<uint32_t>(cpu.edi));
L_004fcf67:;
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x004FCF6Eu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_004fcf8d;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FCF86u); fn_00532670(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  goto L_004fcf92;
L_004fcf8d:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
L_004fcf92:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004FCFB8u); fn_00532840(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004FCFD6u); fn_004e4cd0(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FCFDEu); fn_00532b10(cpu);
  { uint32_t _v = 0x298u; cpu.push32(_v); }
  cpu.push32(0x004FCFE8u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FCFEEu); fn_00581743(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B4048u))); cpu.fpu_pop();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004fd0ac;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + cpu.ebx)));
  cpu.edi = static_cast<uint32_t>(0x5D11A0u);
  cpu.wr8((cpu.ebp + 0xFFFFFFECu), static_cast<uint8_t>(cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x004FD039u; cpu.push32(0x004FD03Fu); win32_IsDBCSLeadByte(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fd055;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x2u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D11A4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_004fd063;
L_004fd055:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D11ACu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
L_004fd063:;
  cpu.push32(0x004FD068u); fn_00581e2a(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FD0A7u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  goto L_004fd0d1;
L_004fd0ac:;
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC8u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_004fd0d1:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004fd207;
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_004fd207;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FD109u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FD112u); fn_00532b10(cpu);
  { uint32_t _v = 0x299u; cpu.push32(_v); }
  cpu.push32(0x004FD11Cu); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FD122u); fn_00581743(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0C18u))); cpu.fpu_pop();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004fd1e0;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + cpu.ebx)));
  cpu.edi = static_cast<uint32_t>(0x5D11B4u);
  cpu.wr8((cpu.ebp + 0x18u), static_cast<uint8_t>(cpu.cl));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x004FD16Du; cpu.push32(0x004FD173u); win32_IsDBCSLeadByte(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fd189;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x2u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D11B8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_004fd197;
L_004fd189:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D11C0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
L_004fd197:;
  cpu.push32(0x004FD19Cu); fn_00581e2a(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF48u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FD1DBu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  goto L_004fd20e;
L_004fd1e0:;
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF48u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  goto L_004fd20e;
L_004fd207:;
  cpu.wr8((cpu.ebp + 0xFFFFFF48u), static_cast<uint8_t>(0x0u));
L_004fd20e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004fd21e;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004FD21Cu; cpu.push32(0x004FD21Eu); call_indirect(cpu, _t); }
L_004fd21e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xD8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF48u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.push32(0x004FD250u); fn_0059f420(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004fd270(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x004FD27Bu; cpu.push32(0x004FD27Eu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.push32(0x004FD289u); fn_004eb490(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004fd2db;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004fd2db;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.esi + 0xCCu), static_cast<uint32_t>(cpu.eax));
L_004fd2a4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fd2b9;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004FD2B7u; cpu.push32(0x004FD2B9u); call_indirect(cpu, _t); }
L_004fd2b9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0xCCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004fd2a4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FD2D8u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fd2db:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.push32(0x004FD2E6u); fn_004ebdc0(cpu);
  cpu.wr32((cpu.esi + 0xCCu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fd300(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xBCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FD312u); fn_004ebeb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fd320(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004fd361;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(0x1u);
L_004fd335:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x78u)));
  cpu.sub32(cpu.ebx, cpu.rd32((cpu.esi + 0xD0u)));
  if (cpu.cc_ne()) goto L_004fd34e;
  cpu.wr32((cpu.eax + 0x38u), static_cast<uint32_t>(cpu.edx));
  goto L_004fd355;
L_004fd34e:;
  cpu.wr32((cpu.eax + 0x38u), static_cast<uint32_t>(0x0u));
L_004fd355:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_l()) goto L_004fd335;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004fd361:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004FD36Eu); fn_004ebeb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.push32(0x004FD379u); fn_004eb630(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fd380(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xE4u));
  cpu.push32(0x004FD390u); fn_004c7b50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FD397u); fn_004fd320(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fd3a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004FD3ABu); fn_004fcd00(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004fd3ba;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FD3B7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fd3ba:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fd3d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD088u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004FD411u); fn_0050cc90(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4094u));
  cpu.push32(0x004FD427u); fn_004e0b20(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FD42Fu); fn_004e0930(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3D23D70Au; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3EA3D70Au; cpu.push32(_v); }
  { uint32_t _v = 0x5D11C8u; cpu.push32(_v); }
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FD47Au); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3D23D70Au; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3EFAE148u; cpu.push32(_v); }
  { uint32_t _v = 0x5D11D4u; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FD4CBu); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004fd4f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_004fd509;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FD509u); fn_004eea90(cpu);
L_004fd509:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fd51c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FD51Cu); fn_004eea90(cpu);
L_004fd51c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.eax, 0x64u);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  if (cpu.cc_ne()) goto L_004fd543;
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFFFFFEu));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.push32(0x004FD53Eu); fn_004eed90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004fd543:;
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0x1u));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.push32(0x004FD554u); fn_004eedb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004fd560(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B4094u));
  fn_0050ce70(cpu); return;
}

void fn_004fd570(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004fd580(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004FD58Bu); fn_004fd560(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004fd59a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FD597u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fd59a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fd5b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD0B0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x18u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004FD5F4u); fn_0050cc90(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xF8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004FD606u); fn_004c7a40(cpu);
  { uint32_t _v = 0x5D11DCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x5B40DCu));
  cpu.push32(0x004FD618u); fn_004e0930(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FD621u); fn_0050cf90(cpu);
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0618u)));
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0xBCu));
  { uint32_t _v = 0x5D11F0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004FD63Eu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4FD920u; cpu.push32(_v); }
  cpu.push32(0x004FD64Fu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xE4u))));
  cpu.push32(0x004FD677u); fn_00581608(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xA4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0x17u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x12u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5D11F4u; cpu.push32(_v); }
  { uint32_t _v = 0xC8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FD6A5u); fn_004e1700(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0xE8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x6B166Cu; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D120Cu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FD6F8u); fn_004e2340(cpu);
  cpu.wr32((cpu.ebx + 0xECu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.eax + 0x7Cu)))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x6B166Cu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebx + 0x54u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1218u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x004FD75Du); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.wr32((cpu.ebx + 0xF0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FD76Bu); fn_0049f150(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.sub32(cpu.eax, 0x64u);
  if (cpu.cc_ge()) goto L_004fd79b;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fd787;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FD784u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fd787:;
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x64u));
  cpu.push32(0x004FD795u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
L_004fd79b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edi = static_cast<uint32_t>(0x5D1224u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004fd7e6;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_004fd7e0;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fd7d1;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004FD7CEu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fd7d1:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004FD7DAu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
L_004fd7e0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
L_004fd7e6:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x5D1224u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = 0x6B166Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = 0x3EF80347u; cpu.push32(_v); }
  cpu.rep_movsb();
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1240u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FD81Fu); fn_004e1cb0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x004FD823u; cpu.push32(0x004FD826u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x4FD920u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x004FD859u); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F400000u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3E19999Au; cpu.push32(_v); }
  { uint32_t _v = 0x5D1250u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0xC9u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FD88Bu); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F400000u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3F266666u; cpu.push32(_v); }
  { uint32_t _v = 0x5D125Cu; cpu.push32(_v); }
  { uint32_t _v = 0xCAu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FD8D9u); fn_004e2340(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FD8E2u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FD8EFu); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004fd910(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B40DCu));
  fn_0050ce70(cpu); return;
}

void fn_004fd920(Cpu& cpu) {
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xF8u));
  cpu.push32(0x004FD92Du); fn_004c7b50(cpu);
  cpu.esp += 4u; return;
}

void fn_004fd930(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32(0x6B166Cu, static_cast<uint32_t>(0x0u));
  { uint32_t _v = 0x6B0520u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE8u)));
  cpu.push32(0x004FD94Du); fn_004e6b40(cpu);
  cpu.wr32((cpu.esi + 0xE4u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fd960(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004FD96Bu); fn_004fd910(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004fd97a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FD977u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fd97a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fd990(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD0D6u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004FD9D5u); fn_0050cc90(cpu);
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0xD4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FD9E5u); fn_0049f150(cpu);
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.wr32((cpu.edi + 0xDCu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.edi + 0xE0u), static_cast<uint32_t>(0x2580u));
  cpu.wr32((cpu.edi + 0xE4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0xE8u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.edi + 0xECu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.edi + 0xF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr8((cpu.edi + 0xF4u), static_cast<uint8_t>(0x0u));
  cpu.wr8((cpu.edi + 0x11Cu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = 0x5D1264u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.al));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x5B4124u));
  cpu.push32(0x004FDA35u); fn_004e0930(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004FDA3Du); fn_0050cf90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.sub32(cpu.eax, 0x96u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_ge()) goto L_004fda6e;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_004fda58;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDA55u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fda58:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x004FDA69u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004fda6e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = 0x16Du; cpu.push32(_v); }
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004FDA7Du); fn_00534790(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004fdac4;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004fdabf;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fdaae;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDAABu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fdaae:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FDABAu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004fdabf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_004fdac4:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D1280u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FDAE2u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x16Eu; cpu.push32(_v); }
  cpu.push32(0x004FDAECu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDAF7u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D1284u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FDB03u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x16Fu; cpu.push32(_v); }
  cpu.push32(0x004FDB0Du); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDB18u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D1288u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FDB24u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x170u; cpu.push32(_v); }
  cpu.push32(0x004FDB2Eu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDB39u); fn_0049f3e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x4FE3C0u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004FDB6Bu); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x1Cu), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FDB94u); fn_004e2d80(cpu);
  { uint32_t _v = 0x3D99999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xC0u));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D128Cu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FDBBDu); fn_004e0f90(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x78u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x54u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.sub32(cpu.eax, 0x96u);
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_ge()) goto L_004fdbf5;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fdbdf;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDBDCu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fdbdf:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x004FDBF0u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004fdbf5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = 0x171u; cpu.push32(_v); }
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004FDC04u); fn_00534790(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004fdc4b;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004fdc46;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fdc35;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDC32u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fdc35:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FDC41u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004fdc46:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
L_004fdc4b:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D1294u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FDC69u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x172u; cpu.push32(_v); }
  cpu.push32(0x004FDC73u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDC7Eu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D1298u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FDC8Au); fn_0049f3e0(cpu);
  { uint32_t _v = 0x173u; cpu.push32(_v); }
  cpu.push32(0x004FDC94u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDC9Fu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D129Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FDCABu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x174u; cpu.push32(_v); }
  cpu.push32(0x004FDCB5u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDCC0u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D12A0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FDCCCu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x175u; cpu.push32(_v); }
  cpu.push32(0x004FDCD6u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDCE1u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D12A4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FDCEDu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x176u; cpu.push32(_v); }
  cpu.push32(0x004FDCF7u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDD02u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D12A8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FDD0Eu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x177u; cpu.push32(_v); }
  cpu.push32(0x004FDD18u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDD23u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D12ACu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FDD2Fu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x178u; cpu.push32(_v); }
  cpu.push32(0x004FDD39u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDD44u); fn_0049f3e0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x4FE3C0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004FDD75u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x1Cu), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004FDD9Eu); fn_004e2d80(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0410u)));
  { uint32_t _v = 0x3D99999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xC8u));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D12B0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FDDD2u); fn_004e0f90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.sub32(cpu.eax, 0x96u);
  if (cpu.cc_ge()) goto L_004fde01;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fddeb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDDE8u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fddeb:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x004FDDFCu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004fde01:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = 0x179u; cpu.push32(_v); }
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004FDE10u); fn_00534790(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004fde57;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004fde52;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fde41;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDE3Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fde41:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FDE4Du); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004fde52:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
L_004fde57:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D12BCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FDE75u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x17Au; cpu.push32(_v); }
  cpu.push32(0x004FDE7Fu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDE8Au); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D12C0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FDE96u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x17Bu; cpu.push32(_v); }
  cpu.push32(0x004FDEA0u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDEABu); fn_0049f3e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x4FE3C0u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004FDEDDu); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FDF06u); fn_004e2d80(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  { uint32_t _v = 0x3D99999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xD0u));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D12C4u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FDF37u); fn_004e0f90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.sub32(cpu.eax, 0x96u);
  if (cpu.cc_ge()) goto L_004fdf66;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fdf50;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDF4Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fdf50:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x004FDF61u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004fdf66:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = 0x17Cu; cpu.push32(_v); }
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004FDF75u); fn_00534790(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004fdfbc;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004fdfb7;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fdfa6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDFA3u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fdfa6:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FDFB2u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004fdfb7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
L_004fdfbc:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D12D0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FDFDAu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x17Du; cpu.push32(_v); }
  cpu.push32(0x004FDFE4u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FDFEFu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D12D4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FDFFBu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x17Eu; cpu.push32(_v); }
  cpu.push32(0x004FE005u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FE010u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D12D8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FE01Cu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x17Fu; cpu.push32(_v); }
  cpu.push32(0x004FE026u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FE031u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D12DCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FE03Du); fn_0049f3e0(cpu);
  { uint32_t _v = 0x180u; cpu.push32(_v); }
  cpu.push32(0x004FE047u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FE052u); fn_0049f3e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x4FE3C0u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004FE084u); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FE0ADu); fn_004e2d80(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  { uint32_t _v = 0x3D99999Au; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xCCu));
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D12E0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FE0DEu); fn_004e0f90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.sub32(cpu.eax, 0x96u);
  if (cpu.cc_ge()) goto L_004fe10d;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fe0f7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FE0F4u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fe0f7:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x004FE108u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004fe10d:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = 0x181u; cpu.push32(_v); }
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004FE11Cu); fn_00534790(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004fe163;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004fe15e;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004fe14d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FE14Au); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fe14d:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FE159u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004fe15e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
L_004fe163:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D12F0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FE181u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x182u; cpu.push32(_v); }
  cpu.push32(0x004FE18Bu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FE196u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D12F4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FE1A2u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x183u; cpu.push32(_v); }
  cpu.push32(0x004FE1ACu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FE1B7u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D12F8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FE1C3u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x184u; cpu.push32(_v); }
  cpu.push32(0x004FE1CDu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FE1D8u); fn_0049f3e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x4FE3C0u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x004FE20Au); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FE233u); fn_004e2d80(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  { uint32_t _v = 0x3D99999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xC4u));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5D12FCu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FE264u); fn_004e0f90(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ebx = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ebx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1304u; cpu.push32(_v); }
  { uint32_t _v = 0x66u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FE2AFu); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.ebx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ebx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  { uint32_t _v = 0x5D130Cu; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FE2FAu); fn_004e2340(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004FE304u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xCCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xD0u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004fe340(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD0E8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4124u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FE378u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004FE389u); fn_0050ce70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fe3a0(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0xBCu), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004fe3c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xC0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xC4u)));
  cpu.wr32((cpu.ecx + 0xDCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCCu)));
  cpu.wr32((cpu.ecx + 0xECu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xC8u)));
  cpu.wr32((cpu.ecx + 0xE8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD0u)));
  cpu.sub32(cpu.eax, 0x7u);
  cpu.wr32((cpu.ecx + 0xE4u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_a()) goto L_004fe44f;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x4FE45Cu)); switch (_t) { case 0x004FE44Fu: goto L_004fe44f; case 0x004FE402u: goto L_004fe402; case 0x004FE40Du: goto L_004fe40d; case 0x004FE418u: goto L_004fe418; case 0x004FE423u: goto L_004fe423; case 0x004FE42Eu: goto L_004fe42e; case 0x004FE439u: goto L_004fe439; case 0x004FE444u: goto L_004fe444; default: cpu.last_ip = 0x004FE3FBu; tail_indirect(cpu, _t); return; } }
L_004fe402:;
  cpu.wr32((cpu.ecx + 0xE0u), static_cast<uint32_t>(0x3840u));
  cpu.esp += 4u; return;
L_004fe40d:;
  cpu.wr32((cpu.ecx + 0xE0u), static_cast<uint32_t>(0x9600u));
  cpu.esp += 4u; return;
L_004fe418:;
  cpu.wr32((cpu.ecx + 0xE0u), static_cast<uint32_t>(0xDAC0u));
  cpu.esp += 4u; return;
L_004fe423:;
  cpu.wr32((cpu.ecx + 0xE0u), static_cast<uint32_t>(0xE100u));
  cpu.esp += 4u; return;
L_004fe42e:;
  cpu.wr32((cpu.ecx + 0xE0u), static_cast<uint32_t>(0x1C200u));
  cpu.esp += 4u; return;
L_004fe439:;
  cpu.wr32((cpu.ecx + 0xE0u), static_cast<uint32_t>(0x1F400u));
  cpu.esp += 4u; return;
L_004fe444:;
  cpu.wr32((cpu.ecx + 0xE0u), static_cast<uint32_t>(0x3E800u));
  cpu.esp += 4u; return;
L_004fe44f:;
  cpu.wr32((cpu.ecx + 0xE0u), static_cast<uint32_t>(0x2580u));
  cpu.esp += 4u; return;
}

void fn_004fe480(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004FE488u); fn_004fe3c0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xDCu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004fe490(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004FE49Bu); fn_004fe340(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004fe4aa;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FE4A7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fe4aa:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fe4c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD108u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004FE501u); fn_0050cc90(cpu);
  { uint32_t _v = 0x5D1318u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B416Cu));
  cpu.push32(0x004FE51Au); fn_004e0930(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3E19999Au; cpu.push32(_v); }
  { uint32_t _v = 0x5D1328u; cpu.push32(_v); }
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FE565u); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3F266666u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1330u; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FE5B0u); fn_004e2340(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FE5B9u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004fe5d0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B416Cu));
  fn_0050ce70(cpu); return;
}

void fn_004fe5e0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004fe5f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004FE5FBu); fn_004fe5d0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004fe60a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FE607u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fe60a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fe620(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD128u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004FE663u); fn_0050cc90(cpu);
  { uint32_t _v = 0x5D1338u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B41B4u));
  cpu.push32(0x004FE67Cu); fn_004e0930(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xBCu));
  { uint32_t _v = 0x6B0524u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004FE68Du); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x4FE7D0u; cpu.push32(_v); }
  cpu.push32(0x004FE69Eu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x17u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5D134Cu; cpu.push32(_v); }
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.push32(0x004FE6EBu); fn_004e1700(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0xE8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D135Cu; cpu.push32(_v); }
  { uint32_t _v = 0x66u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FE73Cu); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3E99999Au; cpu.push32(_v); }
  { uint32_t _v = 0x5D1364u; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FE787u); fn_004e2340(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FE790u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

} // namespace mm2
