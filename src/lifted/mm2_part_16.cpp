#include "lifted/mm2_decls.hpp"
namespace mm2 {
void fn_005146f0(Cpu& cpu) {
  goto L_00514700;
L_00514700:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4CF4u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B1548u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00514720(Cpu& cpu) {
  goto L_00514730;
L_00514730:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B1548u)));
  cpu.wrf32(0x6B154Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00514750(Cpu& cpu) {
  goto L_00514760;
L_00514760:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4CF4u)));
  cpu.wrf32(0x6B155Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00514780(Cpu& cpu) {
  goto L_00514790;
L_00514790:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4CF4u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B1558u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_005147b0(Cpu& cpu) {
  goto L_005147c0;
L_005147c0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4CF8u)));
  cpu.wrf32(0x6B1554u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_005147e0(Cpu& cpu) {
  goto L_005147f0;
L_005147f0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4CFCu)));
  cpu.wrf32(0x6B1550u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00514810(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.eax + 0x20u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x28u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x30u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.eax + 0x34u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x38u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_00514850(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x38u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x28u)));
  cpu.sub32(cpu.ecx, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_00514951;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  goto L_005148ac;
L_005148a9:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_005148ac:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005148BCu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_005148f4;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_005148e1;
L_005148ce:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_005148ce;
L_005148e1:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005148EAu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(0x0u));
L_005148f4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x00514912u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_l()) goto L_005148a9;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00514951:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00514960(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005149b4;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005149b4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00514999;
L_00514978:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00514984u); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00514978;
L_00514999:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005149A2u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_005149b4:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005149c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x4B0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005149E3u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5D2584u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005149F4u); fn_005825f1(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5D2588u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00514A05u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00514A0Bu); fn_005825a4(cpu);
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D258Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00514A19u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00514A1Fu); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D2590u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00514A2Eu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00514A34u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D2594u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00514A43u); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x40u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00514A4Cu); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00514A61u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5D2598u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00514A72u); fn_005825f1(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00514A84u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x24u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00514bbf;
L_00514a8f:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5D259Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00514AA0u); fn_005825f1(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5D25A0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00514AB1u); fn_005825f1(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x5D25A4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00514ABEu); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00514bcd;
  { uint32_t _v = 0x5D25B0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00514AD4u); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00514bdb;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00514AEFu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_00514b27;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_00514b14;
L_00514b01:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_00514b01;
L_00514b14:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00514B1Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(0x0u));
L_00514b27:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x00514B3Cu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  { uint32_t _v = 0x5D25C4u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00514B4Eu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00514B54u); fn_005825a4(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = 0x5D25C8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00514B6Eu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.push32(0x00514B76u); fn_0050e030(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00514B89u); fn_0050fcb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x00514BB4u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00514a8f;
L_00514bbf:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x5u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00514bcd:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x3u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00514bdb:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x4u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00514bf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x28u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00514c2d;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_00514c04:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00514C1Au); fn_0050f9f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x34u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x28u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00514c04;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_00514c2d:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00514c40(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.esi, cpu.edx);
  if (cpu.cc_le()) goto L_00514c5e;
L_00514c4c:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_l()) goto L_00514c4c;
L_00514c5e:;
  cpu.wr32((cpu.ecx + 0x30u), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00514c70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.ecx))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_00514c95;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_00514c95;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00514c95:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00514ca0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x38u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00514cb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32((cpu.esi + 0x30u)), 0x1u);
  if (cpu.cc_ne()) goto L_00514d09;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x1u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x00514CDAu); fn_0050f230(cpu);
  cpu.push32(0x00514CDFu); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ge()) goto L_00514d09;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x6B1578u));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.sub32(cpu.eax, cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00514cfb;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_00514cfb;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00514cfb:;
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B1578u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edx));
L_00514d09:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00514d10(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  fn_0050e250(cpu); return;
}

void fn_00514d30(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.push32(0x00514D45u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00514d96;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00514d5e;
  cpu.push32(0x00514D55u); fn_005123d0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.sub32(cpu.rd32((cpu.edx + 0x44u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00514d96;
L_00514d5e:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00514D6Fu); fn_0050da30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00514D7Du); fn_0050db30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x00514D8Fu); fn_0050e090(cpu);
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(0x1u));
L_00514d96:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00514da0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_le()) goto L_00514e01;
L_00514dbc:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.push32(0x00514DCAu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00514df9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00514DE5u); fn_0050da30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.push32(0x00514DF9u); fn_0050db30(cpu);
L_00514df9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00514dbc;
L_00514e01:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00514e10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x28u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00514e5f;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_00514e24:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x34u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.push32(0x00514E34u); fn_0050dc50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x34u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.push32(0x00514E43u); fn_0050ddb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x34u)));
  { uint32_t _v = 0x3F75C28Fu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.push32(0x00514E56u); fn_0050dd70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x28u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00514e24;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_00514e5f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00514e70(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x28u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00514e95;
L_00514e7d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x34u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.push32(0x00514E8Du); fn_0050dc80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x28u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00514e7d;
L_00514e95:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00514ea0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x28u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00514ec3;
L_00514ead:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x00514EB8u; cpu.push32(0x00514EBBu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x28u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00514ead;
L_00514ec3:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00514ed0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00514EDFu); fn_00514c70(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00514ef8;
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(0x0u));
  cpu.wrf32((cpu.esi + 0x10u), static_cast<float>(cpu.fpu_pop()));
  goto L_00514f05;
L_00514ef8:;
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(0x0u));
  cpu.wrf32((cpu.esi + 0x14u), static_cast<float>(cpu.fpu_pop()));
L_00514f05:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00514f48;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.wrf32((cpu.esi + 0x18u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5D257Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_00514f31;
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00514f31:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5D2580u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_00514f48;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00514F48u); fn_00514d30(cpu);
L_00514f48:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00514f50(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_00514f6d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00514f6d;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_00514f6d:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esp += 4u; return;
}

void fn_00514f80(Cpu& cpu) {
  goto L_00514f90;
L_00514f90:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4D00u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B1560u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00514fb0(Cpu& cpu) {
  goto L_00514fc0;
L_00514fc0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B1560u)));
  cpu.wrf32(0x6B1564u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00514fe0(Cpu& cpu) {
  goto L_00514ff0;
L_00514ff0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4D00u)));
  cpu.wrf32(0x6B1574u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00515010(Cpu& cpu) {
  goto L_00515020;
L_00515020:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4D00u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B1570u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00515040(Cpu& cpu) {
  goto L_00515050;
L_00515050:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4D04u)));
  cpu.wrf32(0x6B156Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00515070(Cpu& cpu) {
  goto L_00515080;
L_00515080:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4D08u)));
  cpu.wrf32(0x6B1568u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_005150a0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x005150A8u); fn_00511ab0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4D18u));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.esi + 0x68u), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.esi + 0x69u), static_cast<uint8_t>(cpu.al));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(0x3F800000u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005150e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADB98u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4D18u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00515159;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0051513e;
L_0051511d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00515129u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_0051511d;
L_0051513e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00515147u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_00515159:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00515167u); fn_00511b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00515180(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.esi + 0x68u), static_cast<uint8_t>(0x0u));
  if (cpu.cc_e()) goto L_00515197;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00515197u); fn_00511b80(cpu);
L_00515197:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005151A2u); fn_00515750(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005151b0(Cpu& cpu) {
  fn_00511bb0(cpu); return;
}

void fn_005151c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x24u)));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x68u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_005151e3;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_005151df;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005151DDu); fn_00515ad0(cpu);
  goto L_005151ee;
L_005151df:;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005151ee;
L_005151e3:;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_005151ee;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005151EEu); fn_00515b50(cpu);
L_005151ee:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_00515206;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x68u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0051521f;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515204u); fn_00512250(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00515206:;
  cpu.sub32(cpu.eax, 0x2u);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x68u)));
  if (cpu.cc_ne()) goto L_0051521b;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00515226;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515219u); fn_00512250(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0051521b:;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00515226;
L_0051521f:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515226u); fn_00515ba0(cpu);
L_00515226:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1590u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515234u); fn_00515250(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_00515240;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515240u); fn_00512250(cpu);
L_00515240:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00515250(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0051525Bu); fn_00512090(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00515267;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00515267:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x69u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0051529f;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515275u); fn_00512280(cpu);
  cpu.wrf32((cpu.esi + 0x6Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x00515283u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00515291;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051528Eu); fn_005122c0(cpu);
  cpu.wrf32((cpu.esi + 0x74u), static_cast<float>(cpu.fpu_pop()));
L_00515291:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051529Cu); fn_00512000(cpu);
  cpu.wrf32((cpu.esi + 0x70u), static_cast<float>(cpu.fpu_pop()));
L_0051529f:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005152A6u); fn_005152b0(cpu);
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005152b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_00515330;
L_005152be:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0051532b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x20u)));
  cpu.sub32(cpu.ecx, 0x3u);
  if (cpu.cc_a()) goto L_0051531e;
  { uint32_t _t = cpu.rd32(((cpu.ecx * 4u) + 0x515334u)); switch (_t) { case 0x00515306u: goto L_00515306; case 0x005152FCu: goto L_005152fc; case 0x005152DAu: goto L_005152da; case 0x005152F2u: goto L_005152f2; default: cpu.last_ip = 0x005152D3u; tail_indirect(cpu, _t); return; } }
L_005152da:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005152E2u); fn_00515350(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005152F0u); fn_00515400(cpu);
  goto L_0051532b;
L_005152f2:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005152FAu); fn_00515350(cpu);
  goto L_0051532b;
L_005152fc:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515304u); fn_00515400(cpu);
  goto L_0051532b;
L_00515306:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051530Eu); fn_00515350(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051531Cu); fn_005153b0(cpu);
  goto L_0051532b;
L_0051531e:;
  { uint32_t _v = 0x5D25D8u; cpu.push32(_v); }
  cpu.push32(0x00515328u); fn_004c9850(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0051532b:;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_l()) goto L_005152be;
L_00515330:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00515350(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x6Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x74u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x70u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0051537Au); fn_0050da30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051538c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051538Cu); fn_0050dab0(cpu);
L_0051538c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x00515397u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005153a8;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005153A8u); fn_0050db30(cpu);
L_005153a8:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005153b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x78u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.edx + 0x14u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_005153f4;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x78u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.edx + 0x18u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_005153f4;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005153DAu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_005153fb;
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005153EFu); fn_0050e150(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005153f4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.push32(0x005153FBu); fn_0050e1f0(cpu);
L_005153fb:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00515400(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x78u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x14u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_0051544e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x78u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x18u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_0051544e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_00515442;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0051543Au); fn_005154d0(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00515442u); fn_00515460(cpu);
L_00515442:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.wrf32((cpu.esi + 0x10u), static_cast<float>(cpu.fpu_pop()));
L_0051544e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00515460(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0051549b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00515491u); fn_0050f290(cpu);
  cpu.wrf32((cpu.esi + 0x10u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051549b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005154b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005154C2u); fn_005154d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005154d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x20u)));
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_e()) goto L_00515524;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_e()) goto L_00515524;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F400000u; cpu.push32(_v); }
  cpu.push32(0x005154FDu); fn_0050f290(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x00515515u); fn_0050f290(cpu);
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3F800000u));
  goto L_00515533;
L_00515524:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x6Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x74u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x70u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
L_00515533:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x00515547u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x00515552u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00515563;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515563u); fn_0050db30(cpu);
L_00515563:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x28u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00515575;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00515575u); fn_0050dab0(cpu);
L_00515575:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051557Cu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00515591;
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515591u); fn_0050e090(cpu);
L_00515591:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005155a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.wr32((cpu.edx + 0x24u), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005155c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005155f1;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005155f1;
  cpu.push32(0x005155E6u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005155f1;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x005155F1u); fn_0050e1f0(cpu);
L_005155f1:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00515600(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00515610(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x60u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_00515675;
L_00515625:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051563Au); fn_0050ff90(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
L_00515640:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_00515664;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_00515660;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_00515664;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_00515640;
L_00515660:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_00515669;
L_00515664:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_00515669:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00515681;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00515625;
L_00515675:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00515681:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00515690(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x60u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051569Du); fn_005156a0(cpu);
  cpu.esp += 4u; return;
}

void fn_005156a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_005156d0;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_005156b3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005156C5u); fn_0050f9f0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_005156b3;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_005156d0:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005156e0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x68u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005156ef;
  cpu.push32(0x005156EFu); fn_00515b50(cpu);
L_005156ef:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005156FEu); fn_00515710(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00515710(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_00515744;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_0051571f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.push32(0x00515728u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00515735;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.push32(0x00515735u); fn_0050e1f0(cpu);
L_00515735:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x0u));
  if (cpu.cc_ne()) goto L_0051571f;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_00515744:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00515750(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3ECu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D260Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D2610u; cpu.push32(_v); }
  cpu.push32(0x00515774u); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00515862;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC14u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00515793u); fn_004c9f80(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC14u));
  { uint32_t _v = 0x5D261Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005157A4u); fn_005825f1(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC14u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005157B6u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC14u));
  { uint32_t _v = 0x5D2620u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005157C7u); fn_005825f1(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC14u));
  { uint32_t _v = 0x5D2624u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005157D8u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005157DEu); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D2628u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x005157EDu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005157F3u); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x40u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00515808u); fn_00512060(cpu);
  { uint32_t _v = 0x5D262Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00515814u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051581Au); fn_00581743(cpu);
  { uint32_t _v = 0x5D2630u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00515829u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051582Fu); fn_00581743(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC14u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x64u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00515844u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x24u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0051584Fu); fn_00515870(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0051585b;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0051585Bu); fn_00512400(cpu);
L_0051585b:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515862u); fn_004c9dc0(cpu);
L_00515862:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00515870(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x418u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFBE8u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00515893u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00515a3d;
L_0051589e:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFBE8u));
  { uint32_t _v = 0x5D2634u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005158AFu); fn_005825f1(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFBE8u));
  { uint32_t _v = 0x5D2638u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005158C0u); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.edi = static_cast<uint32_t>(0x5D263Cu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(0xDu);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.repe_cmpsb();
  if (cpu.cc_e()) goto L_00515a48;
  cpu.ecx = static_cast<uint32_t>(0xBu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = 0x5D264Cu; cpu.push32(_v); }
  cpu.rep_stosd();
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x005158F8u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005158FEu); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D2650u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0051590Cu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00515912u); fn_00581743(cpu);
  { uint32_t _v = 0x5D2654u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00515920u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00515926u); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D2658u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00515934u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051593Au); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D265Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00515948u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051594Eu); fn_00581743(cpu);
  { uint32_t _v = 0x5D2660u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0051595Cu); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x44u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00515965u); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D2664u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00515973u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00515979u); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D2668u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00515987u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051598Du); fn_00581743(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x60u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005159A0u); fn_00577360(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x60u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_le()) goto L_005159d4;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_le()) goto L_005159c5;
L_005159b2:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + (cpu.ecx * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x60u)));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_l()) goto L_005159b2;
L_005159c5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005159CEu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x7Cu), static_cast<uint32_t>(cpu.edi));
L_005159d4:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x60u)));
  { uint32_t _v = 0x2Cu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.ebx + 0x60u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebx + 0x7Cu), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x60u)));
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  cpu.push32(0x005159E9u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.wr32((cpu.edx + (cpu.esi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.esi * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00515A08u); fn_00515a60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_00515a19;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_e()) goto L_00515a19;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_ne()) goto L_00515a1d;
L_00515a19:;
  cpu.wr8((cpu.ebx + 0x69u), static_cast<uint8_t>(0x1u));
L_00515a1d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFBE8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00515A32u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051589e;
L_00515a3d:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00515a48:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00515a60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xC8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0xBu);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.rep_movsd();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x28u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00515a89;
  cpu.push32(0x00515A87u); fn_0050e050(cpu);
  goto L_00515a8e;
L_00515a89:;
  cpu.push32(0x00515A8Eu); fn_0050e030(cpu);
L_00515a8e:;
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = 0x5D266Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00515AA5u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00515ABBu); fn_0050fcb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00515ad0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515AE2u); fn_00515af0(cpu);
  cpu.wr8((cpu.esi + 0x68u), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00515af0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xA0u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_le()) goto L_00515b3b;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_00515b0f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515B1Cu); fn_0050dc50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00515B27u); fn_0050ddb0(cpu);
  { uint32_t _v = 0x3F75C28Fu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515B33u); fn_0050dd70(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_00515b0f;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_00515b3b:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00515b50(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515B62u); fn_00515b70(cpu);
  cpu.wr8((cpu.esi + 0x68u), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00515b70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_00515b91;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_00515b7f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.push32(0x00515B8Au); fn_0050dc80(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  if (cpu.cc_ne()) goto L_00515b7f;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_00515b91:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00515ba0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x60u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00515BADu); fn_00515bb0(cpu);
  cpu.esp += 4u; return;
}

void fn_00515bb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_00515bcf;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_00515bbf:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x00515BC5u; cpu.push32(0x00515BC8u); call_indirect(cpu, _t); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  if (cpu.cc_ne()) goto L_00515bbf;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_00515bcf:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00515be0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x78u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x64u)));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0x24u)));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_00515c07;
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_00515c15;
  cpu.push32(0x00515C03u); fn_00512390(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00515c07:;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_ne()) goto L_00515c10;
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_ne()) goto L_00515c15;
L_00515c10:;
  cpu.push32(0x00515C15u); fn_00512390(cpu);
L_00515c15:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00515c20(Cpu& cpu) {
  goto L_00515c30;
L_00515c30:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4D0Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B157Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00515c50(Cpu& cpu) {
  goto L_00515c60;
L_00515c60:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B157Cu)));
  cpu.wrf32(0x6B1580u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00515c80(Cpu& cpu) {
  goto L_00515c90;
L_00515c90:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4D0Cu)));
  cpu.wrf32(0x6B1590u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00515cb0(Cpu& cpu) {
  goto L_00515cc0;
L_00515cc0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4D0Cu)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B158Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00515ce0(Cpu& cpu) {
  goto L_00515cf0;
L_00515cf0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4D10u)));
  cpu.wrf32(0x6B1588u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00515d10(Cpu& cpu) {
  goto L_00515d20;
L_00515d20:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4D14u)));
  cpu.wrf32(0x6B1584u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00515d40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADBBBu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.edi + (cpu.edi * 2u)));
  cpu.wr8((cpu.esi + 0x18u), static_cast<uint8_t>(0x1u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 8u) + 0x4u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x00515D8Eu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_00515dbb;
  { uint32_t _v = 0x5175B0u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = 0x517590u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00515DB6u); fn_00582522(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  goto L_00515dbd;
L_00515dbb:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00515dbd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00515df0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_e()) goto L_00515e0f;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00515E04u); fn_00518760(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00515E0Au); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ebx));
L_00515e0f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x14u)); cpu.last_ip = 0x00515E19u; cpu.push32(0x00515E1Cu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515E23u); fn_00515f00(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00515e4f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x5B6EE0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x24u)); cpu.last_ip = 0x00515E32u; cpu.push32(0x00515E35u); call_indirect(cpu, _t); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_e()) goto L_00515e4c;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00515E43u); fn_00517c70(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00515E49u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00515e4c:;
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ebx));
L_00515e4f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00515e73;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFCu));
  { uint32_t _v = 0x5175B0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00515E6Au); fn_0058209b(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00515E70u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00515e73:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00515e97;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFCu));
  { uint32_t _v = 0x5175B0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00515E8Eu); fn_0058209b(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00515E94u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00515e97:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00515ecc;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x50u)); cpu.last_ip = 0x00515EA4u; cpu.push32(0x00515EA7u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x14u)); cpu.last_ip = 0x00515EB1u; cpu.push32(0x00515EB4u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x98u)); cpu.last_ip = 0x00515EBAu; cpu.push32(0x00515EC0u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x00515EC6u; cpu.push32(0x00515EC9u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ebx));
L_00515ecc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00515edc;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x00515ED6u; cpu.push32(0x00515ED9u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.ebx));
L_00515edc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00515eec;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x00515EE6u; cpu.push32(0x00515EE9u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebx));
L_00515eec:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x00515EF0u; cpu.push32(0x00515EF6u); win32_CloseHandle(cpu);
  cpu.last_ip = 0x00515EF6u; cpu.push32(0x00515EFCu); win32_CoUninitialize(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00515f00(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00515f2e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00515f2e;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_00515f17:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.push32(0x00515F23u); fn_00517b40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x18u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00515f17;
L_00515f2e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00515f57;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00515f57;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_00515f40:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.push32(0x00515F4Cu); fn_00517b40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x18u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00515f40;
L_00515f57:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00515f60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00515F70u); fn_00516050(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00515f89;
  { uint32_t _v = 0x5D267Cu; cpu.push32(_v); }
  cpu.push32(0x00515F7Eu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_00515f89:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515F90u); fn_00516120(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00515fa9;
  { uint32_t _v = 0x5D26ACu; cpu.push32(_v); }
  cpu.push32(0x00515F9Eu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_00515fa9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515FC1u); fn_00516300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00515fda;
  { uint32_t _v = 0x5D26E0u; cpu.push32(_v); }
  cpu.push32(0x00515FCFu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_00515fda:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00515FE1u); fn_00516220(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00515ffa;
  { uint32_t _v = 0x5D2708u; cpu.push32(_v); }
  cpu.push32(0x00515FEFu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_00515ffa:;
  { uint32_t _v = 0x5D2730u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00516006u); fn_00516610(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051601f;
  { uint32_t _v = 0x5D2748u; cpu.push32(_v); }
  cpu.push32(0x00516014u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_0051601f:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00516026u); fn_00516680(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051603f;
  { uint32_t _v = 0x5D2778u; cpu.push32(_v); }
  cpu.push32(0x00516034u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_0051603f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_00516050(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00516074;
  { uint32_t _v = 0x5D27A4u; cpu.push32(_v); }
  cpu.push32(0x00516069u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00516074:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x4u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00516093;
  { uint32_t _v = 0x5D27E8u; cpu.push32(_v); }
  cpu.push32(0x00516088u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00516093:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.last_ip = 0x00516095u; cpu.push32(0x0051609Bu); win32_CoInitialize(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_005160b4;
  { uint32_t _v = 0x5D282Cu; cpu.push32(_v); }
  cpu.push32(0x005160A9u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005160b4:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5B6C00u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5B7030u; cpu.push32(_v); }
  cpu.last_ip = 0x005160C3u; cpu.push32(0x005160C9u); win32_CoCreateInstance(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_005160e2;
  { uint32_t _v = 0x5D2860u; cpu.push32(_v); }
  cpu.push32(0x005160D7u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005160e2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0xCu)); cpu.last_ip = 0x005160EEu; cpu.push32(0x005160F1u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_0051610a;
  { uint32_t _v = 0x5D28A8u; cpu.push32(_v); }
  cpu.push32(0x005160FFu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051610a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00516112u); fn_00517570(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00516120(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00516142;
  { uint32_t _v = 0x5D28ECu; cpu.push32(_v); }
  cpu.push32(0x00516138u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00516142:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051615d;
  { uint32_t _v = 0x5D2934u; cpu.push32(_v); }
  cpu.push32(0x00516153u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0051615d:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.last_ip = 0x00516165u; cpu.push32(0x0051616Bu); win32_CreateEventA(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_00516186;
  { uint32_t _v = 0x5D297Cu; cpu.push32(_v); }
  cpu.push32(0x0051617Cu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00516186:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x517060u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.last_ip = 0x0051619Du; cpu.push32(0x005161A3u); win32_CreateThread(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005161bb;
  { uint32_t _v = 0x5D29B8u; cpu.push32(_v); }
  cpu.push32(0x005161B1u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005161bb:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x005161BCu; cpu.push32(0x005161C2u); win32_CloseHandle(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x50u)); cpu.last_ip = 0x005161D0u; cpu.push32(0x005161D3u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_005161eb;
  { uint32_t _v = 0x5D29D0u; cpu.push32(_v); }
  cpu.push32(0x005161E1u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005161eb:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0x5B6ED0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x58u)); cpu.last_ip = 0x005161F6u; cpu.push32(0x005161F9u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_00516211;
  { uint32_t _v = 0x5D2A2Cu; cpu.push32(_v); }
  cpu.push32(0x00516207u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00516211:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00516220(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADBD0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x234u; cpu.push32(_v); }
  cpu.push32(0x00516246u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_00516260;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0051625Eu); fn_00517c40(cpu);
  goto L_00516262;
L_00516260:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00516262:;
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_00516297;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00516277u); fn_00517cc0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00516280u); fn_00517580(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00516297:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005162b0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 8u)));
  cpu.push32(0x005162C1u); fn_00517a00(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.esp += 4u; return;
}

void fn_005162d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x54u)); cpu.last_ip = 0x005162E1u; cpu.push32(0x005162E4u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005162f5;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x005162F2u; cpu.push32(0x005162F5u); call_indirect(cpu, _t); }
L_005162f5:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00516300(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADBE5u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x154u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEA0u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051632Fu); fn_00516540(cpu);
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_e()) goto L_00516349;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_00516349:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(0x8u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.rep_stosd();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFEC4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(0x20u));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_ae()) goto L_0051636f;
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
L_0051636f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFEC8u)));
  cpu.sub32(cpu.ecx, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00516396;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00516396;
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(0x2Fu));
  if (cpu.cc_be()) goto L_00516391;
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.ecx));
  goto L_0051639d;
L_00516391:;
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
  goto L_0051639d;
L_00516396:;
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(0x2Eu));
L_0051639d:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x18u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005163b5;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFED0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x1u));
  cpu.and8(cpu.al, 0x1u);
  if (cpu.cc_ne()) goto L_005163bc;
L_005163b5:;
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x0u));
L_005163bc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edx));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xCu));
  cpu.cl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEA8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x14u)); cpu.last_ip = 0x005163E7u; cpu.push32(0x005163EAu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00516410;
  { uint32_t _v = 0x5D2A64u; cpu.push32(_v); }
  cpu.push32(0x005163F8u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_00516410:;
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x00516417u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_00516431;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0051642Fu); fn_00518740(cpu);
  goto L_00516433;
L_00516431:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00516433:;
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_00516471;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0051644Eu); fn_00518770(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00516471;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_00516468;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051645Fu); fn_00518760(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00516465u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00516468:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_00516471:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x3Cu)); cpu.last_ip = 0x00516478u; cpu.push32(0x0051647Bu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x60u)); cpu.last_ip = 0x00516484u; cpu.push32(0x00516487u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051648Fu); fn_005164b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_005164b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_be()) goto L_005164e0;
L_005164c1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x1u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x68u)); cpu.last_ip = 0x005164D0u; cpu.push32(0x005164D3u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005164ec;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_b()) goto L_005164c1;
L_005164e0:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005164ec:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D2B38u; cpu.push32(_v); }
  { uint32_t _v = 0x5D2B68u; cpu.push32(_v); }
  cpu.push32(0x005164FCu); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00516540(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x108u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(0x5D2B90u);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF8u));
  cpu.ecx = static_cast<uint32_t>(0x16u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repe_cmpsb();
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_005165ca;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_0051656f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x134u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x00516583u; cpu.push32(0x00516586u); call_indirect(cpu, _t); }
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_e()) goto L_005165d8;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005165f0;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF8u));
  { uint32_t _v = 0x100u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x34u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.last_ip = 0x005165A7u; cpu.push32(0x005165ADu); win32_WideCharToMultiByte(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(0x5D2B90u);
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF8u));
  cpu.ecx = static_cast<uint32_t>(0x16u);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsb();
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0051656f;
L_005165ca:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005165d8:;
  { uint32_t _v = 0x5D2BA8u; cpu.push32(_v); }
  cpu.push32(0x005165E2u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005165f0:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D2BE8u; cpu.push32(_v); }
  { uint32_t _v = 0x5D2C00u; cpu.push32(_v); }
  cpu.push32(0x00516600u); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00516610(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x190u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE70u));
  { uint32_t _v = 0xC8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.last_ip = 0x00516632u; cpu.push32(0x00516638u); win32_MultiByteToWideChar(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE70u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x5B6EE0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x14u)); cpu.last_ip = 0x0051664Cu; cpu.push32(0x0051664Fu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_0051666e;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_e()) goto L_0051666e;
  { uint32_t _v = 0x5D2C18u; cpu.push32(_v); }
  cpu.push32(0x00516663u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051666e:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00516680(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D2C54u; cpu.push32(_v); }
  { uint32_t _v = 0x5D2C68u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = 0x5B7020u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x18u)); cpu.last_ip = 0x00516698u; cpu.push32(0x0051669Bu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005166c2;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_e()) goto L_005166b1;
  { uint32_t _v = 0x5D2C70u; cpu.push32(_v); }
  cpu.push32(0x005166AEu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005166b1:;
  { uint32_t _v = 0x5D2CACu; cpu.push32(_v); }
  cpu.push32(0x005166BBu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005166c2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = 0x5D2CE0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D2CF4u; cpu.push32(_v); }
  { uint32_t _v = 0x5B6F10u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x18u)); cpu.last_ip = 0x005166D7u; cpu.push32(0x005166DAu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00516701;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_005166f0;
  { uint32_t _v = 0x5D2CFCu; cpu.push32(_v); }
  cpu.push32(0x005166EDu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005166f0:;
  { uint32_t _v = 0x5D2D38u; cpu.push32(_v); }
  cpu.push32(0x005166FAu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00516701:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = 0x5D2D6Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5D2D80u; cpu.push32(_v); }
  { uint32_t _v = 0x5B7220u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x18u)); cpu.last_ip = 0x00516716u; cpu.push32(0x00516719u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00516740;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_0051672f;
  { uint32_t _v = 0x5D2D88u; cpu.push32(_v); }
  cpu.push32(0x0051672Cu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0051672f:;
  { uint32_t _v = 0x5D2DC4u; cpu.push32(_v); }
  cpu.push32(0x00516739u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00516740:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00516750(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.edx, cpu.edx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_ne()) goto L_0051676f;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051676f:;
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(0x5D2DF8u);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.edx + 0xFFFFFFFCu));
  cpu.ecx = static_cast<uint32_t>(0x5u);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.repe_cmpsb();
  if (cpu.cc_e()) goto L_005167e5;
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(0x5D2E00u);
  cpu.ecx = static_cast<uint32_t>(0x5u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repe_cmpsb();
  if (cpu.cc_e()) goto L_005167e5;
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.ebx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF34u));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF34u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5D2E08u));
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x5D2E0Cu));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.edi + 0x4u), static_cast<uint8_t>(cpu.cl));
  goto L_0051680a;
L_005167e5:;
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ebx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF34u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_0051680a:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.esi, cpu.rd32((cpu.edi + 0x20u)));
  if (cpu.cc_l()) goto L_0051682d;
  { uint32_t _v = 0x5D2E10u; cpu.push32(_v); }
  cpu.push32(0x00516820u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051682d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF34u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x30u)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.edx * 8u)));
  cpu.push32(0x00516846u); fn_005175c0(cpu);
  cpu.wr32((cpu.edi + 0x24u), static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00516860(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0051686Bu); fn_005162b0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00516876;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00516876:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = 0x1000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + (cpu.ecx * 8u)));
  cpu.push32(0x00516890u); fn_00517a40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005168a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_l()) goto L_005168c0;
  { uint32_t _v = 0x5D2E5Cu; cpu.push32(_v); }
  cpu.push32(0x005168B7u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005168c0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005168da;
  { uint32_t _v = 0x5D2E98u; cpu.push32(_v); }
  cpu.push32(0x005168D1u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005168da:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.edx + (cpu.edx * 2u)));
  cpu.ch = static_cast<uint8_t>(cpu.or8(cpu.ch, 0x10u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.edx * 8u)));
  cpu.push32(0x005168EEu); fn_00517a40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00516900(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.esi = static_cast<uint32_t>(0x1u);
  if (cpu.cc_e()) goto L_0051694e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051694e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x5D2678u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x18u)); cpu.last_ip = 0x00516932u; cpu.push32(0x00516935u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00516966;
  { uint32_t _v = 0x5D2ED8u; cpu.push32(_v); }
  cpu.push32(0x00516944u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051694e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.edx * 8u)));
  cpu.push32(0x0051695Fu); fn_00517890(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_00516966:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00516970(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x5BCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(0x5D2F0Cu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esi = static_cast<uint32_t>((cpu.ecx + cpu.edx + 0xFFFFFFFCu));
  cpu.ecx = static_cast<uint32_t>(0x5u);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  cpu.repe_cmpsb();
  if (cpu.cc_e()) goto L_005169f7;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(0x5D2F14u);
  cpu.ecx = static_cast<uint32_t>(0x5u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repe_cmpsb();
  if (cpu.cc_e()) goto L_005169f7;
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x5D2F20u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5D2F1Cu));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ecx));
  cpu.wr8((cpu.edi + 0x4u), static_cast<uint8_t>(cpu.dl));
  goto L_00516a1b;
L_005169f7:;
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_00516a1b:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00516a3d;
  { uint32_t _v = 0x5D2F24u; cpu.push32(_v); }
  cpu.push32(0x00516A2Fu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00516a3d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00516a5c;
  { uint32_t _v = 0x5D2F60u; cpu.push32(_v); }
  cpu.push32(0x00516A4Eu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00516a5c:;
  cpu.esi = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u)));
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0x3u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + cpu.eax + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00516a7b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x00516A6Du; cpu.push32(0x00516A70u); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.wr32((cpu.esi + cpu.edx + 0x4u), static_cast<uint32_t>(0x0u));
L_00516a7b:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5B6FB8u));
  cpu.ecx = static_cast<uint32_t>(0xD4u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC4Cu));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5B6FB4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5B6FB0u));
  cpu.wr32((cpu.ebp + 0xFFFFFC68u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFC6Cu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFC64u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5B6FBCu));
  { uint32_t _v = 0x104u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD84u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFC4Cu), static_cast<uint32_t>(0x350u));
  cpu.wr32((cpu.ebp + 0xFFFFFC50u), static_cast<uint32_t>(0x12u));
  cpu.wr32((cpu.ebp + 0xFFFFFC70u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00516AE1u); fn_00583672(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC4Cu));
  { uint32_t _v = 0x5B6C40u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0xCu)); cpu.last_ip = 0x00516AFAu; cpu.push32(0x00516AFDu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00516b1f;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D2FA0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D2FC0u; cpu.push32(_v); }
  cpu.push32(0x00516B11u); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00516b1f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = 0x104u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFA44u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x00516B3Bu); fn_00583672(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFA44u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x1Cu)); cpu.last_ip = 0x00516B4Fu; cpu.push32(0x00516B52u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00516b8a;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_00516b62;
  { uint32_t _v = 0x5D2FCCu; cpu.push32(_v); }
  goto L_00516b6e;
L_00516b62:;
  cpu.sub32(cpu.eax, 0x80004003u);
  if (cpu.cc_ne()) goto L_00516b76;
  { uint32_t _v = 0x5D3004u; cpu.push32(_v); }
L_00516b6e:;
  cpu.push32(0x00516B73u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00516b76:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x00516B7Cu; cpu.push32(0x00516B7Fu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00516b8a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x00516B90u; cpu.push32(0x00516B93u); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00516bb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x68u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(0x5D302Cu);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.edx + 0xFFFFFFFCu));
  cpu.ecx = static_cast<uint32_t>(0x5u);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.repe_cmpsb();
  if (cpu.cc_e()) goto L_00516c2e;
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(0x5D3034u);
  cpu.ecx = static_cast<uint32_t>(0x5u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repe_cmpsb();
  if (cpu.cc_e()) goto L_00516c2e;
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.ebx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5D303Cu));
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x5D3040u));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.edi + 0x4u), static_cast<uint8_t>(cpu.cl));
  goto L_00516c50;
L_00516c2e:;
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ebx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_00516c50:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00516c72;
  { uint32_t _v = 0x5D3044u; cpu.push32(_v); }
  cpu.push32(0x00516C67u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00516c6a:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00516c72:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00516ca1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_00516c84;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
L_00516c84:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 8u)));
  cpu.push32(0x00516C96u); fn_005178c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00516ca1:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_00516c6a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_00516cb0;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00516cb0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 8u)));
  cpu.push32(0x00516CC2u); fn_005178c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00516cd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADBFAu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.esi, 0x1u);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ge()) goto L_00516cfa;
  cpu.esi = static_cast<uint32_t>(0x1u);
L_00516cfa:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_ne()) goto L_00516d3e;
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 8u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00516D13u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_e()) goto L_00516d38;
  { uint32_t _v = 0x5175B0u; cpu.push32(_v); }
  { uint32_t _v = 0x517590u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00516D38u); fn_00582522(cpu);
L_00516d38:;
  cpu.wr32((cpu.ebx + 0x34u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebx + 0x1Cu), static_cast<uint32_t>(cpu.esi));
L_00516d3e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00516d60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00516d99;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_00516dcb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_ge()) goto L_00516dcb;
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_00516d84;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
L_00516d84:;
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + (cpu.eax * 8u)));
  cpu.push32(0x00516D8Fu); fn_005179a0(cpu);
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00516d99:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_00516dcb;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_00516dcb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_ge()) goto L_00516dcb;
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_00516db6;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00516db6:;
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + (cpu.ecx * 8u)));
  cpu.push32(0x00516DC1u); fn_005179a0(cpu);
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00516dcb:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00516de0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x14u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00516ded;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_00516ded:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5B6C20u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5B6F50u; cpu.push32(_v); }
  cpu.last_ip = 0x00516DFCu; cpu.push32(0x00516E02u); win32_CoCreateInstance(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00516e16;
  { uint32_t _v = 0x5D3070u; cpu.push32(_v); }
  cpu.push32(0x00516E10u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_00516e16:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esp += 4u; return;
}

void fn_00516e20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ne()) goto L_00516e39;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00516e39:;
  cpu.sub32(cpu.edi, cpu.rd32((cpu.esi + 0x20u)));
  if (cpu.cc_l()) goto L_00516e46;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00516e46:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 8u)));
  cpu.push32(0x00516E54u); fn_00517890(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00516e6d;
  { uint32_t _v = 0x5D30B0u; cpu.push32(_v); }
  cpu.push32(0x00516E62u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00516e6d:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = 0x40000000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x00516E82u); fn_00516860(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00516e90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.edi, cpu.rd32((cpu.esi + 0x24u)));
  if (cpu.cc_ne()) goto L_00516eac;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00516eac:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xCu));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edi = static_cast<uint32_t>((cpu.edi + (cpu.edi * 2u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(0x3u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + cpu.edi + 0x4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x18u)); cpu.last_ip = 0x00516EDBu; cpu.push32(0x00516EDEu); call_indirect(cpu, _t); }
  cpu.sub32(cpu.rd32((cpu.ebp + 0x10u)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00516ee6;
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ebx));
L_00516ee6:;
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00516f08;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D30E4u; cpu.push32(_v); }
  { uint32_t _v = 0x5D310Cu; cpu.push32(_v); }
  cpu.push32(0x00516EFAu); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00516f08:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 8u) + 0x8u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00516f2c;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x00516F1Cu; cpu.push32(0x00516F1Fu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.wr32((cpu.ecx + (cpu.eax * 8u) + 0x8u), static_cast<uint32_t>(cpu.ebx));
L_00516f2c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 8u) + 0xCu)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00516f50;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x00516F40u; cpu.push32(0x00516F43u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.wr32((cpu.eax + (cpu.edx * 8u) + 0xCu), static_cast<uint32_t>(cpu.ebx));
L_00516f50:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + cpu.edi + 0x10u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00516f68;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x00516F5Eu; cpu.push32(0x00516F61u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.wr32((cpu.eax + cpu.edi + 0x10u), static_cast<uint32_t>(cpu.ebx));
L_00516f68:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.edx + (cpu.ecx * 8u) + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.edx + (cpu.ecx * 8u) + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ecx + cpu.edi + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00516fb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x5B6D10u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x88u)); cpu.last_ip = 0x00516FC4u; cpu.push32(0x00516FCAu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00516fe7;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D311Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5D3144u; cpu.push32(_v); }
  cpu.push32(0x00516FDEu); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00516fe7:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00516ff0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 8u)));
  cpu.push32(0x0051700Cu); fn_00517ae0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00517020(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x5B6D20u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x88u)); cpu.last_ip = 0x00517034u; cpu.push32(0x0051703Au); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00517057;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D3158u; cpu.push32(_v); }
  { uint32_t _v = 0x5D3180u; cpu.push32(_v); }
  cpu.push32(0x0051704Eu); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00517057:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00517060(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x5B0080u));
L_0051706e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x00517074u; cpu.push32(0x00517076u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00517083;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00517081u); fn_005162d0(cpu);
  goto L_0051706e;
L_00517083:;
  { uint32_t _v = 0x5D3194u; cpu.push32(_v); }
  cpu.push32(0x0051708Du); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005170a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005170ae;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005170ae:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x24u)); cpu.last_ip = 0x005170B5u; cpu.push32(0x005170B8u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005170d5;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D31C0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D31D8u; cpu.push32(_v); }
  cpu.push32(0x005170CCu); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005170d5:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005170e0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_005170f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.sub32(cpu.eax, 0x80004005u);
  if (cpu.cc_ne()) goto L_00517114;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D31F0u; cpu.push32(_v); }
  cpu.push32(0x0051710Fu); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00517114:;
  cpu.sub32(cpu.eax, 0x80004002u);
  if (cpu.cc_ne()) goto L_0051712a;
  { uint32_t _v = 0x5D3208u; cpu.push32(_v); }
  cpu.push32(0x00517125u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0051712a:;
  cpu.sub32(cpu.eax, 0x80070057u);
  if (cpu.cc_ne()) goto L_00517148;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D3224u; cpu.push32(_v); }
  cpu.push32(0x00517143u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00517148:;
  cpu.sub32(cpu.eax, 0x8007000Eu);
  if (cpu.cc_ne()) goto L_00517166;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D3240u; cpu.push32(_v); }
  cpu.push32(0x00517161u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00517166:;
  cpu.sub32(cpu.eax, 0x80004003u);
  if (cpu.cc_ne()) goto L_00517184;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D325Cu; cpu.push32(_v); }
  cpu.push32(0x0051717Fu); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00517184:;
  cpu.sub32(cpu.eax, 0x88781180u);
  if (cpu.cc_ne()) goto L_005171a2;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D3274u; cpu.push32(_v); }
  cpu.push32(0x0051719Du); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005171a2:;
  cpu.sub32(cpu.eax, 0x88781182u);
  if (cpu.cc_ne()) goto L_005171c0;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D329Cu; cpu.push32(_v); }
  cpu.push32(0x005171BBu); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005171c0:;
  cpu.sub32(cpu.eax, 0x88781184u);
  if (cpu.cc_ne()) goto L_005171de;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D32C4u; cpu.push32(_v); }
  cpu.push32(0x005171D9u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005171de:;
  cpu.sub32(cpu.eax, 0x88781183u);
  if (cpu.cc_ne()) goto L_005171fc;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D32F0u; cpu.push32(_v); }
  cpu.push32(0x005171F7u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005171fc:;
  cpu.sub32(cpu.eax, 0x8781091u);
  if (cpu.cc_ne()) goto L_0051721a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D3320u; cpu.push32(_v); }
  cpu.push32(0x00517215u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0051721a:;
  cpu.sub32(cpu.eax, 0x88781162u);
  if (cpu.cc_ne()) goto L_00517238;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D3344u; cpu.push32(_v); }
  cpu.push32(0x00517233u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00517238:;
  cpu.sub32(cpu.eax, 0x88781123u);
  if (cpu.cc_ne()) goto L_00517256;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D3364u; cpu.push32(_v); }
  cpu.push32(0x00517251u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00517256:;
  cpu.sub32(cpu.eax, 0x88781166u);
  if (cpu.cc_ne()) goto L_00517274;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D338Cu; cpu.push32(_v); }
  cpu.push32(0x0051726Fu); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00517274:;
  cpu.sub32(cpu.eax, 0x80040154u);
  if (cpu.cc_ne()) goto L_00517292;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D33B4u; cpu.push32(_v); }
  cpu.push32(0x0051728Du); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00517292:;
  cpu.sub32(cpu.eax, 0x88781101u);
  if (cpu.cc_ne()) goto L_005172b0;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D33D8u; cpu.push32(_v); }
  cpu.push32(0x005172ABu); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005172b0:;
  cpu.sub32(cpu.eax, 0x88781122u);
  if (cpu.cc_ne()) goto L_005172ce;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D33FCu; cpu.push32(_v); }
  cpu.push32(0x005172C9u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005172ce:;
  cpu.sub32(cpu.eax, 0x8878113Fu);
  if (cpu.cc_ne()) goto L_005172ec;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D3424u; cpu.push32(_v); }
  cpu.push32(0x005172E7u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005172ec:;
  cpu.sub32(cpu.eax, 0x88781161u);
  if (cpu.cc_ne()) goto L_0051730a;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D3448u; cpu.push32(_v); }
  cpu.push32(0x00517305u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0051730a:;
  cpu.sub32(cpu.eax, 0x88781163u);
  if (cpu.cc_ne()) goto L_00517328;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D3468u; cpu.push32(_v); }
  cpu.push32(0x00517323u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00517328:;
  cpu.sub32(cpu.eax, 0x88781164u);
  if (cpu.cc_ne()) goto L_00517346;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D348Cu; cpu.push32(_v); }
  cpu.push32(0x00517341u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00517346:;
  cpu.sub32(cpu.eax, 0x88781165u);
  if (cpu.cc_ne()) goto L_00517364;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D34B4u; cpu.push32(_v); }
  cpu.push32(0x0051735Fu); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00517364:;
  cpu.sub32(cpu.eax, 0x88781202u);
  if (cpu.cc_ne()) goto L_00517380;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D34D4u; cpu.push32(_v); }
  cpu.push32(0x0051737Du); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_00517380:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00517390(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.bl, 0x2u);
  if (cpu.cc_e()) goto L_005173cb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFCu));
  { uint32_t _v = 0x5175B0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005173B4u); fn_0058209b(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_005173c2;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005173BFu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005173c2:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005173cb:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005173D2u); fn_005175b0(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_005173e0;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005173DDu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005173e0:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005173f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esp += 4u; return;
}

void fn_00517400(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00517417;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051740Eu); fn_00515df0(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00517414u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00517417:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00517420(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADC1Bu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x38u; cpu.push32(_v); }
  cpu.push32(0x00517443u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_00517461;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0051745Fu); fn_00515d40(cpu);
  goto L_00517463;
L_00517461:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00517463:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00517487u); fn_00515f60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x0051748Eu); fn_00516de0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_005174b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x005174C2u); fn_005170a0(cpu);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005174d0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_005174f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0051750d;
  cpu.push32(0x005174FEu); fn_005170e0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051750d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0051750Du); fn_00518930(cpu);
L_0051750d:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00517540(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0051755d;
  cpu.push32(0x0051754Eu); fn_005170e0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051755d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0051755Du); fn_005189e0(cpu);
L_0051755d:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00517570(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(0x6B1594u, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00517580(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(0x6B1598u, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00517590(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr8((cpu.eax + 0x14u), static_cast<uint8_t>(cpu.cl));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_005175b0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_005175c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x354u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x4u));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00517658;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1594u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x14u)); cpu.last_ip = 0x005175E6u; cpu.push32(0x005175E9u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_005175f9;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x005175F3u; cpu.push32(0x005175F6u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ebx));
L_005175f9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00517609;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x00517603u; cpu.push32(0x00517606u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.ebx));
L_00517609:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00517619;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x00517613u; cpu.push32(0x00517616u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ebx));
L_00517619:;
  cpu.sub8(cpu.rd8((cpu.esi + 0x14u)), cpu.bl);
  if (cpu.cc_e()) goto L_00517628;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00517625u); fn_005177f0(cpu);
  cpu.wr8((cpu.esi + 0x14u), static_cast<uint8_t>(cpu.bl));
L_00517628:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x5B6CB0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.ecx); cpu.last_ip = 0x00517639u; cpu.push32(0x0051763Bu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_0051764e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1598u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x20u)); cpu.last_ip = 0x0051764Bu; cpu.push32(0x0051764Eu); call_indirect(cpu, _t); }
L_0051764e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x00517653u; cpu.push32(0x00517656u); call_indirect(cpu, _t); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ebx));
L_00517658:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5B7024u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5B7028u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5B7020u));
  cpu.wr32((cpu.ebp + 0xFFFFFCC8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDE4u));
  cpu.wr32((cpu.ebp + 0xFFFFFCCCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x104u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFCC4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5B702Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFCACu), static_cast<uint32_t>(0x350u));
  cpu.wr32((cpu.ebp + 0xFFFFFCB0u), static_cast<uint32_t>(0x12u));
  cpu.wr32((cpu.ebp + 0xFFFFFCD0u), static_cast<uint32_t>(cpu.edx));
  cpu.last_ip = 0x005176AFu; cpu.push32(0x005176B5u); win32_MultiByteToWideChar(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1598u));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_ne()) goto L_005176c9;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005176c9:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFCACu));
  { uint32_t _v = 0x5B6BF0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x005176D9u; cpu.push32(0x005176DCu); call_indirect(cpu, _t); }
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_0051770a;
  cpu.sub32(cpu.eax, 0x8781091u);
  if (cpu.cc_e()) goto L_0051770a;
  cpu.sub8(cpu.rd8((cpu.ebp + 0xCu)), cpu.bl);
  if (cpu.cc_e()) goto L_00517734;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D34F4u; cpu.push32(_v); }
  { uint32_t _v = 0x5D3514u; cpu.push32(_v); }
  cpu.push32(0x005176FCu); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051770a:;
  cpu.sub8(cpu.rd8((cpu.ebp + 0xCu)), cpu.bl);
  if (cpu.cc_e()) goto L_00517734;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00517716u); fn_00517750(cpu);
  cpu.sub8(cpu.al, 0x1u);
  if (cpu.cc_e()) goto L_00517725;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00517725:;
  cpu.wr8((cpu.esi + 0x14u), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00517734:;
  cpu.wr8((cpu.esi + 0x14u), static_cast<uint8_t>(cpu.bl));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00517750(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_0051775a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B6F20u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x24u)); cpu.last_ip = 0x0051776Cu; cpu.push32(0x0051776Fu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005177dc;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = 0x5B6DE0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x24u)); cpu.last_ip = 0x0051777Fu; cpu.push32(0x00517782u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005177c1;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1594u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x5B6DE0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x20u)); cpu.last_ip = 0x0051779Au; cpu.push32(0x0051779Du); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005177a6;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  goto L_0051775a;
L_005177a6:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D3528u; cpu.push32(_v); }
  { uint32_t _v = 0x5D3544u; cpu.push32(_v); }
  cpu.push32(0x005177B6u); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005177c1:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D3568u; cpu.push32(_v); }
  { uint32_t _v = 0x5D3584u; cpu.push32(_v); }
  cpu.push32(0x005177D1u); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005177dc:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005177f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_005177fa:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B6F20u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x24u)); cpu.last_ip = 0x0051780Cu; cpu.push32(0x0051780Fu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051787c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = 0x5B6DD0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x24u)); cpu.last_ip = 0x0051781Fu; cpu.push32(0x00517822u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00517861;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1594u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x5B6DD0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x20u)); cpu.last_ip = 0x0051783Au; cpu.push32(0x0051783Du); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00517846;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  goto L_005177fa;
L_00517846:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D35A8u; cpu.push32(_v); }
  { uint32_t _v = 0x5D35C4u; cpu.push32(_v); }
  cpu.push32(0x00517856u); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00517861:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D35E8u; cpu.push32(_v); }
  { uint32_t _v = 0x5D3604u; cpu.push32(_v); }
  cpu.push32(0x00517871u); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0051787c:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00517890(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ne()) goto L_0051789a;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp += 4u; return;
L_0051789a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1594u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005178a6;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp += 4u; return;
L_005178a6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.esi + 0x14u)); cpu.last_ip = 0x005178B3u; cpu.push32(0x005178B6u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005178c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x350u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5B6F18u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5B6F10u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5B6F14u));
  cpu.wr32((cpu.ebp + 0xFFFFFCD0u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFCCCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFCC8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5B6F1Cu));
  { uint32_t _v = 0x104u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDE8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFCB0u), static_cast<uint32_t>(0x350u));
  cpu.wr32((cpu.ebp + 0xFFFFFCB4u), static_cast<uint32_t>(0x12u));
  cpu.wr32((cpu.ebp + 0xFFFFFCD4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00517923u); fn_00583672(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1598u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFCB0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5B6C10u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0xCu)); cpu.last_ip = 0x0051793Bu; cpu.push32(0x0051793Eu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051795e;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D3628u; cpu.push32(_v); }
  { uint32_t _v = 0x5D3648u; cpu.push32(_v); }
  cpu.push32(0x00517952u); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051795e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1594u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x10u)); cpu.last_ip = 0x0051796Au; cpu.push32(0x0051796Du); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051798d;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D3664u; cpu.push32(_v); }
  { uint32_t _v = 0x5D3684u; cpu.push32(_v); }
  cpu.push32(0x00517981u); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051798d:;
  cpu.wr8((cpu.esi + 0x14u), static_cast<uint8_t>(0x0u));
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005179a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0xCu)); cpu.last_ip = 0x005179B4u; cpu.push32(0x005179B7u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005179d4;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D36A0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D36C4u; cpu.push32(_v); }
  cpu.push32(0x005179CBu); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005179d4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1594u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1080u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x10u)); cpu.last_ip = 0x005179EBu; cpu.push32(0x005179EEu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x005179F4u; cpu.push32(0x005179F7u); call_indirect(cpu, _t); }
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00517a00(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1594u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x38u)); cpu.last_ip = 0x00517A11u; cpu.push32(0x00517A14u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_00517a1c;
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.esp += 4u; return;
L_00517a1c:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_e()) goto L_00517a34;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D3724u; cpu.push32(_v); }
  { uint32_t _v = 0x5D3748u; cpu.push32(_v); }
  cpu.push32(0x00517A31u); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_00517a34:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp += 4u; return;
}

void fn_00517a40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00517a54;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00517a54:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00517A5Bu); fn_00517a00(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00517a66;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00517a66:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x18u)); cpu.last_ip = 0x00517A70u; cpu.push32(0x00517A73u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00517a8a;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D3764u; cpu.push32(_v); }
  { uint32_t _v = 0x5D3784u; cpu.push32(_v); }
  cpu.push32(0x00517A87u); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_00517a8a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x10u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00517aa1;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x00517A98u; cpu.push32(0x00517A9Bu); call_indirect(cpu, _t); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_00517aa1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1594u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x00517AB6u; cpu.push32(0x00517AB9u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_ge()) goto L_00517ad2;
  { uint32_t _v = 0x5D379Cu; cpu.push32(_v); }
  cpu.push32(0x00517AC8u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00517ad2:;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00517ae0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xCu)));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.wr8((cpu.ebp + 0xCu), static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xDu), static_cast<uint8_t>(cpu.dl));
  cpu.wr8((cpu.ebp + 0xEu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_ne()) goto L_00517b00;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00517b00:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B6E80u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x4Cu)); cpu.last_ip = 0x00517B12u; cpu.push32(0x00517B15u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00517b32;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D37BCu; cpu.push32(_v); }
  { uint32_t _v = 0x5D37E0u; cpu.push32(_v); }
  cpu.push32(0x00517B29u); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00517b32:;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00517b40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00517bf3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1598u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.sub32(cpu.ecx, cpu.ebx);
  if (cpu.cc_e()) goto L_00517b83;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5B6CB0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.ecx); cpu.last_ip = 0x00517B6Eu; cpu.push32(0x00517B70u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_00517b83;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1598u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x20u)); cpu.last_ip = 0x00517B80u; cpu.push32(0x00517B83u); call_indirect(cpu, _t); }
L_00517b83:;
  cpu.sub32(cpu.rd32(0x6B1594u), cpu.ebx);
  if (cpu.cc_e()) goto L_00517bb7;
  cpu.sub8(cpu.rd8((cpu.esi + 0x14u)), cpu.bl);
  if (cpu.cc_e()) goto L_00517b9a;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00517B97u); fn_005177f0(cpu);
  cpu.wr8((cpu.esi + 0x14u), static_cast<uint8_t>(cpu.bl));
L_00517b9a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00517bb7;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1594u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x14u)); cpu.last_ip = 0x00517BAAu; cpu.push32(0x00517BADu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x00517BB2u; cpu.push32(0x00517BB5u); call_indirect(cpu, _t); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ebx));
L_00517bb7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x00517BBDu; cpu.push32(0x00517BC0u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00517bd3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x00517BCDu; cpu.push32(0x00517BD0u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ebx));
L_00517bd3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00517be3;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x00517BDDu; cpu.push32(0x00517BE0u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ebx));
L_00517be3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00517bf3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x00517BEDu; cpu.push32(0x00517BF0u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ebx));
L_00517bf3:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00517c00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x94u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF6Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFF6Cu), static_cast<uint32_t>(0x94u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x00517C1Au; cpu.push32(0x00517C20u); win32_GetVersionExA(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.eax, 0x1u);
  cpu.cl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.wr32(0x6B159Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00517c40(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xCu));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4D30u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x00517C4Du; cpu.push32(0x00517C53u); win32_InitializeCriticalSection(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr16((cpu.esi + 0x2Cu), static_cast<uint16_t>(cpu.ax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00517c70(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x5B4D30u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00517ca6;
L_00517c81:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.edi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x424u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00517c96;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x00517C93u; cpu.push32(0x00517C96u); call_indirect(cpu, _t); }
L_00517c96:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00517C9Cu); fn_00577380(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_00517c81;
L_00517ca6:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00517CADu); fn_005185e0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0xCu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.last_ip = 0x00517CB1u; cpu.push32(0x00517CB7u); win32_DeleteCriticalSection(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00517cc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x358u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00517CD1u); fn_00517c00(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5B6CD0u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5B6F30u; cpu.push32(_v); }
  cpu.last_ip = 0x00517CE3u; cpu.push32(0x00517CE9u); win32_CoCreateInstance(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_00517e01;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5B7224u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5B7220u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5B7228u));
  cpu.wr32((cpu.ebp + 0xFFFFFCC4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5B6CE0u));
  cpu.wr32((cpu.ebp + 0xFFFFFCC0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5B722Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFCB0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5B6CECu));
  cpu.wr32((cpu.ebp + 0xFFFFFCC8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5B6CE4u));
  cpu.wr32((cpu.ebp + 0xFFFFFCBCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFCCCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5B6CE8u));
  cpu.wr32((cpu.ebp + 0xFFFFFCB4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFCA8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFCB8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFCA8u), static_cast<uint32_t>(0x350u));
  cpu.wr32((cpu.ebp + 0xFFFFFCACu), static_cast<uint32_t>(0x3u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x5B6CB0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0xCu)); cpu.last_ip = 0x00517D81u; cpu.push32(0x00517D84u); call_indirect(cpu, _t); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_l()) goto L_00517df5;
  { uint32_t _v = 0x428u; cpu.push32(_v); }
  cpu.push32(0x00517D94u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00517dec;
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.eax + 0x424u), static_cast<uint32_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5B6CE0u));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x4u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5B6CE4u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5B6CE8u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5B6CECu));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.eax + 0x424u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x4u)); cpu.last_ip = 0x00517DE9u; cpu.push32(0x00517DECu); call_indirect(cpu, _t); }
L_00517dec:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x00517DF2u; cpu.push32(0x00517DF5u); call_indirect(cpu, _t); }
L_00517df5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x00517DFBu; cpu.push32(0x00517DFEu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_00517e01:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00517e10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x4u);
  cpu.edi = static_cast<uint32_t>(0x5B6B80u);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsd();
  if (cpu.cc_e()) goto L_00517e4c;
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(0x4u);
  cpu.edi = static_cast<uint32_t>(0x5B6CD0u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repe_cmpsd();
  if (cpu.cc_e()) goto L_00517e4c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0x80004002u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00517e4c:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x4u)); cpu.last_ip = 0x00517E57u; cpu.push32(0x00517E5Au); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00517e70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x00517E7Au; cpu.push32(0x00517E80u); win32_InterlockedIncrement(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00517e90(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x00517E94u; cpu.push32(0x00517E9Au); win32_InterlockedIncrement(cpu);
  cpu.esp += 4u; return;
}

void fn_00517ea0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(0x5B012Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _t = cpu.ebx; cpu.last_ip = 0x00517EB3u; cpu.push32(0x00517EB5u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00517ef6;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.last_ip = 0x00517EBAu; cpu.push32(0x00517EC0u); win32_InterlockedIncrement(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x5B6EE0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x24u)); cpu.last_ip = 0x00517EC8u; cpu.push32(0x00517ECBu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _t = cpu.ebx; cpu.last_ip = 0x00517ECCu; cpu.push32(0x00517ECEu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00517ef6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00517ef6;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00517eed;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00517EE4u); fn_00517c70(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00517EEAu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00517eed:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00517ef6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00517f00(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.last_ip = 0x00517F08u; cpu.push32(0x00517F0Eu); win32_InterlockedDecrement(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00517f32;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00517f32;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00517f2d;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00517F24u); fn_00517c70(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00517F2Au); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00517f2d:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00517f32:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00517f40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x5ACu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0xCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.last_ip = 0x00517F56u; cpu.push32(0x00517F5Cu); win32_EnterCriticalSection(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and8(cpu.rd8((cpu.edi + 0x4u)), 0x1u);
  if (cpu.cc_e()) goto L_00517f89;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00517f89;
L_00517f6c:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(0x4u);
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0x4u));
  cpu.esi = static_cast<uint32_t>((cpu.edx + 0x8u));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsd();
  if (cpu.cc_e()) goto L_00517ff0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00517f6c;
L_00517f86:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_00517f89:;
  cpu.and8(cpu.rd8((cpu.edi + 0x4u)), 0x10u);
  if (cpu.cc_e()) goto L_00518073;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x138u));
  { uint32_t _v = 0x11Du; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00517FABu); fn_005837f5(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00518073;
L_00517fb9:;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x14u));
  { uint32_t _v = 0x11Du; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFA54u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00517FCEu); fn_005837f5(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.edx + 0x138u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00517FDEu); fn_005837c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00518030;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_00517fb9;
  goto L_00518070;
L_00517ff0:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00517f86;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x424u)));
  cpu.esi = static_cast<uint32_t>(0x80004005u);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x424u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051801b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x00518017u; cpu.push32(0x00518019u); call_indirect(cpu, _t); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_0051801b:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.last_ip = 0x0051801Fu; cpu.push32(0x00518025u); win32_LeaveCriticalSection(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_00518030:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00518070;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x424u)));
  cpu.edi = static_cast<uint32_t>(0x80004005u);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x424u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0051805b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.ecx); cpu.last_ip = 0x00518057u; cpu.push32(0x00518059u); call_indirect(cpu, _t); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
L_0051805b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x0051805Fu; cpu.push32(0x00518065u); win32_LeaveCriticalSection(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_00518070:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_00518073:;
  cpu.and8(cpu.rd8((cpu.edi + 0x4u)), 0x4u);
  if (cpu.cc_e()) goto L_005180cd;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x38u));
  { uint32_t _v = 0x11Du; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051808Eu); fn_005837f5(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005180cd;
L_00518098:;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x21Cu));
  { uint32_t _v = 0x11Du; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFA54u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005180B0u); fn_005837f5(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x38u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005180BDu); fn_005837c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005180e2;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_00518098;
L_005180ca:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_005180cd:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.and8(cpu.al, 0x10u);
  if (cpu.cc_e()) goto L_00518122;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005180E0u); fn_005182a0(cpu);
  goto L_00518137;
L_005180e2:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005180ca;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x424u)));
  cpu.edi = static_cast<uint32_t>(0x80004005u);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x424u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0051810d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00518109u; cpu.push32(0x0051810Bu); call_indirect(cpu, _t); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
L_0051810d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x00518111u; cpu.push32(0x00518117u); win32_LeaveCriticalSection(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_00518122:;
  cpu.and8(cpu.ah, 0x4u);
  if (cpu.cc_e()) goto L_005181d6;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00518137u); fn_005183f0(cpu);
L_00518137:;
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_l()) goto L_00518285;
  cpu.ecx = static_cast<uint32_t>(0xD4u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFCACu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFCACu));
  cpu.rep_stosd();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFCACu), static_cast<uint32_t>(0x350u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0xCu)); cpu.last_ip = 0x00518167u; cpu.push32(0x0051816Au); call_indirect(cpu, _t); }
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFCB0u)));
  cpu.and8(cpu.al, 0x1u);
  if (cpu.cc_e()) goto L_005181e0;
  { uint32_t _v = 0x428u; cpu.push32(_v); }
  cpu.push32(0x0051817Eu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051826a;
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.eax + 0x424u), static_cast<uint32_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFCB4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x4u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFCB8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFCBCu)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFCC0u)));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebx + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.eax + 0x424u), static_cast<uint32_t>(cpu.edx));
  goto L_00518261;
L_005181d6:;
  cpu.esi = static_cast<uint32_t>(0x88781186u);
  goto L_00518285;
L_005181e0:;
  cpu.and8(cpu.al, 0x10u);
  if (cpu.cc_e()) goto L_00518213;
  { uint32_t _v = 0x428u; cpu.push32(_v); }
  cpu.push32(0x005181EEu); fn_00577360(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0051826a;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDE4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x424u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x14u));
  goto L_00518247;
L_00518213:;
  cpu.and8(cpu.al, 0x4u);
  if (cpu.cc_e()) goto L_0051826a;
  { uint32_t _v = 0x428u; cpu.push32(_v); }
  cpu.push32(0x00518221u); fn_00577360(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0051826a;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFCE4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x424u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x21Cu));
L_00518247:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051824Du); fn_0058379b(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebx + 0x24u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.esi + 0x424u), static_cast<uint32_t>(cpu.edx));
L_00518261:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x4u)); cpu.last_ip = 0x00518267u; cpu.push32(0x0051826Au); call_indirect(cpu, _t); }
L_0051826a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x00518278u; cpu.push32(0x0051827Au); call_indirect(cpu, _t); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x00518282u; cpu.push32(0x00518285u); call_indirect(cpu, _t); }
L_00518285:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x00518289u; cpu.push32(0x0051828Fu); win32_LeaveCriticalSection(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_005182a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADC3Bu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x208u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5B6CB0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x18u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x005182D7u; cpu.push32(0x005182DDu); win32_CoCreateInstance(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_005183d5;
  cpu.ecx = static_cast<uint32_t>(0x82u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDECu));
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  cpu.rep_stosd();
  cpu.push32(0x005182FBu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_e()) goto L_00518314;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00518312u); fn_00518a40(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
L_00518314:;
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  if (cpu.cc_e()) goto L_005183e8;
  cpu.and8(cpu.rd8((cpu.esi + 0x4u)), 0x20u);
  if (cpu.cc_e()) goto L_0051833e;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x138u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDECu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051833Cu); fn_0058379b(cpu);
  goto L_00518351;
L_0051833e:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x138u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDECu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00518351u); fn_00583771(cpu);
L_00518351:;
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDECu));
  { uint32_t _v = 0x80000000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00518367u); fn_00518ab0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_l()) goto L_005183b2;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5B6B90u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.ecx); cpu.last_ip = 0x0051837Eu; cpu.push32(0x00518380u); call_indirect(cpu, _t); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_l()) goto L_005183b2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x14u)); cpu.last_ip = 0x0051838Du; cpu.push32(0x00518390u); call_indirect(cpu, _t); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005183a9;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5D3804u; cpu.push32(_v); }
  { uint32_t _v = 0x5D381Cu; cpu.push32(_v); }
  cpu.push32(0x005183A6u); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_005183a9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x005183AFu; cpu.push32(0x005183B2u); call_indirect(cpu, _t); }
L_005183b2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x8u)); cpu.last_ip = 0x005183B5u; cpu.push32(0x005183B8u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005183c4;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005183C4u); fn_00518590(cpu);
L_005183c4:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ge()) goto L_005183d3;
L_005183c8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x005183D0u; cpu.push32(0x005183D3u); call_indirect(cpu, _t); }
L_005183d3:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
L_005183d5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005183e8:;
  cpu.esi = static_cast<uint32_t>(0x8007000Eu);
  goto L_005183c8;
}

void fn_005183f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADC50u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5B6CB0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x18u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x00518421u; cpu.push32(0x00518427u); win32_CoCreateInstance(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_005184c1;
  { uint32_t _v = 0x28u; cpu.push32(_v); }
  cpu.push32(0x00518436u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_00518453;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0051844Fu); fn_00518ea0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  goto L_00518455;
L_00518453:;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_00518455:;
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  if (cpu.cc_e()) goto L_005184d4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x344u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x340u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x348u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0051847Cu); fn_00518f20(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_l()) goto L_005184ad;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5B6B90u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.ecx); cpu.last_ip = 0x00518490u; cpu.push32(0x00518492u); call_indirect(cpu, _t); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_l()) goto L_005184ad;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x14u)); cpu.last_ip = 0x0051849Fu; cpu.push32(0x005184A2u); call_indirect(cpu, _t); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x005184AAu; cpu.push32(0x005184ADu); call_indirect(cpu, _t); }
L_005184ad:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x8u)); cpu.last_ip = 0x005184B0u; cpu.push32(0x005184B3u); call_indirect(cpu, _t); }
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ge()) goto L_005184bf;
L_005184b7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x005184BCu; cpu.push32(0x005184BFu); call_indirect(cpu, _t); }
L_005184bf:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
L_005184c1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005184d4:;
  cpu.esi = static_cast<uint32_t>(0x8007000Eu);
  goto L_005184b7;
}

void fn_005184e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0xCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.last_ip = 0x005184EBu; cpu.push32(0x005184F1u); win32_EnterCriticalSection(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.last_ip = 0x005184F2u; cpu.push32(0x005184F8u); win32_LeaveCriticalSection(cpu);
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00518510(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00518523u); fn_0058379b(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_00518530(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 20u; return;
}

void fn_00518540(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 12u; return;
}

void fn_00518550(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 12u; return;
}

void fn_00518560(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 12u; return;
}

void fn_00518570(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 16u; return;
}

void fn_00518580(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 20u; return;
}

void fn_00518590(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005185a6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ecx + 0x28u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005185a6:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005185ADu); fn_00518e50(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005185c3;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005185B8u); fn_00518e50(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005185a6;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005185c3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005185CEu); fn_00518e60(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005185e0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x28u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00518610;
L_005185eb:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005185F2u); fn_00518e50(cpu);
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr32((cpu.edi + 0x28u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_00518609;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00518600u); fn_00518a80(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00518606u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00518609:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x28u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005185eb;
L_00518610:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00518620(Cpu& cpu) {
  goto L_00518630;
L_00518630:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4D60u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B15A0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00518650(Cpu& cpu) {
  goto L_00518660;
L_00518660:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B15A0u)));
  cpu.wrf32(0x6B15A4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00518680(Cpu& cpu) {
  goto L_00518690;
L_00518690:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4D60u)));
  cpu.wrf32(0x6B15B4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_005186b0(Cpu& cpu) {
  goto L_005186c0;
L_005186c0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4D60u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B15B0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_005186e0(Cpu& cpu) {
  goto L_005186f0;
L_005186f0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4D64u)));
  cpu.wrf32(0x6B15ACu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00518710(Cpu& cpu) {
  goto L_00518720;
L_00518720:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4D68u)));
  cpu.wrf32(0x6B15A8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00518740(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr16((cpu.eax + 0x8u), static_cast<uint16_t>(cpu.cx));
  cpu.esp += 4u; return;
}

void fn_00518760(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051876d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x0051876Au; cpu.push32(0x0051876Du); call_indirect(cpu, _t); }
L_0051876d:;
  cpu.esp += 4u; return;
}

void fn_00518770(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x8u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(0x0u));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x0051879Au); fn_005196d0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005187d7;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x005187A9u); fn_0050f100(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005187d7;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4Cu)); cpu.last_ip = 0x005187BDu; cpu.push32(0x005187C0u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005187e2;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D3830u; cpu.push32(_v); }
  { uint32_t _v = 0x5D384Cu; cpu.push32(_v); }
  cpu.push32(0x005187D4u); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_005187d7:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005187e2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005187EBu); fn_00583a01(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_0051880c;
  { uint32_t _v = 0x5D3868u; cpu.push32(_v); }
  cpu.push32(0x005187FEu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051880c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_stosb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4Cu)); cpu.last_ip = 0x0051882Du; cpu.push32(0x00518830u); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0x2u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr16((cpu.edx + 0x8u), static_cast<uint16_t>(cpu.cx));
  if (cpu.cc_e()) goto L_00518863;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D38A4u; cpu.push32(_v); }
  { uint32_t _v = 0x5D38C0u; cpu.push32(_v); }
  cpu.push32(0x0051884Fu); fn_005170f0(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00518855u); fn_005839d2(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00518863:;
  cpu.ecx = static_cast<uint32_t>(0x9u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.rep_stosd();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edi = static_cast<uint32_t>((cpu.edx + 0xCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(0x24u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(0x100C8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.esi));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0xCu)); cpu.last_ip = 0x00518896u; cpu.push32(0x00518899u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005188bb;
  { uint32_t _v = 0x5D38DCu; cpu.push32(_v); }
  cpu.push32(0x005188A7u); fn_004c97e0(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005188ADu); fn_005839d2(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005188bb:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x48u)); cpu.last_ip = 0x005188C5u; cpu.push32(0x005188C8u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005188D0u); fn_005839d2(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_00518903;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x005188DCu; cpu.push32(0x005188DFu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5D3914u; cpu.push32(_v); }
  { uint32_t _v = 0x5D3938u; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x0u));
  cpu.push32(0x005188F5u); fn_005170f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00518903:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00518912u); fn_00518930(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x3F800000u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00518930(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005189d9;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0051895a;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x0u));
  goto L_00518971;
L_0051895a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00518971;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x3F800000u));
L_00518971:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_005189ab;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B04ACu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x43480000u; cpu.push32(_v); }
  cpu.push32(0x005189ABu); fn_00519ce0(cpu);
L_005189ab:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0628u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0628u)));
  cpu.push32(0x005189C2u); fn_00581608(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edi + 0x3Cu)); cpu.last_ip = 0x005189C4u; cpu.push32(0x005189C7u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_005189d9;
  { uint32_t _v = 0x5D3954u; cpu.push32(_v); }
  cpu.push32(0x005189D6u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005189d9:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005189e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00518a38;
  cpu.sub16(cpu.rd16((cpu.ecx + 0x8u)), 0x2u);
  if (cpu.cc_b()) goto L_00518a38;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0408u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_00518a0c;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_00518a21;
L_00518a0c:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00518a21;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
L_00518a21:;
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0628u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x00518A32u); fn_00581608(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edi + 0x40u)); cpu.last_ip = 0x00518A34u; cpu.push32(0x00518A37u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_00518a38:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00518a40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x5B4DB4u));
  cpu.sub32(cpu.ecx, cpu.eax);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4D7Cu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x5B4D6Cu));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_00518a78;
  cpu.push32(0x00518A78u); fn_00517e90(cpu);
L_00518a78:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00518a80(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4D7Cu));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x5B4D6Cu));
  if (cpu.cc_e()) goto L_00518a9c;
  cpu.push32(0x00518A9Cu); fn_00517f00(cpu);
L_00518a9c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00518AA3u); fn_00518b80(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00518ab0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x58u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x50u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00518ACAu); fn_005837f5(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + cpu.ecx + 0xFFFFFFA8u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>((cpu.edx + 0xFFFFFFFDu));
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
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr8((cpu.edx + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x00518B0Eu); fn_00518b80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.sub32(cpu.eax, 0x80000000u);
  if (cpu.cc_ne()) goto L_00518b2b;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D3970u; cpu.push32(_v); }
  goto L_00518b43;
L_00518b2b:;
  cpu.sub32(cpu.eax, 0x40000000u);
  if (cpu.cc_ne()) goto L_00518b4e;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D397Cu; cpu.push32(_v); }
L_00518b43:;
  cpu.push32(0x00518B48u); fn_004c58c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.wr32((cpu.ebx + 0xCu), static_cast<uint32_t>(cpu.eax));
L_00518b4e:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_ne()) goto L_00518b63;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x88781182u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00518b63:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00518B6Du); fn_004c9f20(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00518b80(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00518b8f;
  cpu.push32(0x00518B8Fu); fn_004c9dc0(cpu);
L_00518b8f:;
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00518ba0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x4u);
  cpu.edi = static_cast<uint32_t>(0x5B6B80u);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsd();
  if (cpu.cc_e()) goto L_00518c24;
  cpu.ecx = static_cast<uint32_t>(0x4u);
  cpu.edi = static_cast<uint32_t>(0x5B6BA0u);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsd();
  if (cpu.cc_e()) goto L_00518c24;
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(0x4u);
  cpu.edi = static_cast<uint32_t>(0x5B6CC0u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repe_cmpsd();
  if (cpu.cc_ne()) goto L_00518c10;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00518bfb;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x4u)); cpu.last_ip = 0x00518BF0u; cpu.push32(0x00518BF3u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00518bfb:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x4u)); cpu.last_ip = 0x00518C05u; cpu.push32(0x00518C08u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00518c10:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x80004002u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00518c24:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x4u)); cpu.last_ip = 0x00518C2Fu; cpu.push32(0x00518C32u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00518c40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00518c5f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5B6CD0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.ecx); cpu.last_ip = 0x00518C59u; cpu.push32(0x00518C5Bu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00518c5f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(0x80004002u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00518c80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x00518C8Au; cpu.push32(0x00518C90u); win32_InterlockedIncrement(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00518ca0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.last_ip = 0x00518CACu; cpu.push32(0x00518CB2u); win32_InterlockedDecrement(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00518cd2;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00518cca;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00518CC1u); fn_00518a80(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00518CC7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00518cca:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00518cd2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00518ce0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00518CF7u); fn_004c9aa0(cpu);
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_ne()) goto L_00518d0b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00518d04;
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.esi));
L_00518d04:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_00518d0b:;
  cpu.eax = static_cast<uint32_t>(0x80004005u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_00518d20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00518D37u); fn_004c9bf0(cpu);
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_ne()) goto L_00518d4b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00518d44;
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.esi));
L_00518d44:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_00518d4b:;
  cpu.eax = static_cast<uint32_t>(0x80030070u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_00518d60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00518D79u); fn_004c9f20(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_00518d8c;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x80004005u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_00518d8c:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00518db9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.push32(0x00518D9Cu); fn_004c9db0(cpu);
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ge()) goto L_00518db2;
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_00518db2:;
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
L_00518db9:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_00518dd0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 16u; return;
}

void fn_00518de0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 28u; return;
}

void fn_00518df0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 12u; return;
}

void fn_00518e00(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 8u; return;
}

void fn_00518e10(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 28u; return;
}

void fn_00518e20(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 28u; return;
}

void fn_00518e30(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 16u; return;
}

void fn_00518e40(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 12u; return;
}

void fn_00518e50(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.esp += 4u; return;
}

void fn_00518e60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00518e70(Cpu& cpu) {
  { uint32_t _ea = (cpu.esp + 0x4u); cpu.wr32(_ea, cpu.sub32(cpu.rd32(_ea), 0x4u)); }
  fn_00518ba0(cpu); return;
}

void fn_00518e80(Cpu& cpu) {
  { uint32_t _ea = (cpu.esp + 0x4u); cpu.wr32(_ea, cpu.sub32(cpu.rd32(_ea), 0x4u)); }
  fn_00518c80(cpu); return;
}

void fn_00518e90(Cpu& cpu) {
  { uint32_t _ea = (cpu.esp + 0x4u); cpu.wr32(_ea, cpu.sub32(cpu.rd32(_ea), 0x4u)); }
  fn_00518ca0(cpu); return;
}

void fn_00518ea0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x5B4DB4u));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.ecx, cpu.eax);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4DD4u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x5B4DC4u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_00518ee1;
  cpu.push32(0x00518EE1u); fn_00517e90(cpu);
L_00518ee1:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00518ef0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4DD4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x5B4DC4u));
  if (cpu.cc_e()) goto L_00518f0c;
  cpu.push32(0x00518F0Cu); fn_00517f00(cpu);
L_00518f0c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00518F13u); fn_00518f80(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00518f20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00518F2Cu); fn_00518f80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_e()) goto L_00518f67;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00518f67;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x00518F54u; cpu.push32(0x00518F5Au); win32_IsBadReadPtr(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00518f72;
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.edi));
L_00518f67:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x88781182u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00518f72:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00518f80(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00518f90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x4u);
  cpu.edi = static_cast<uint32_t>(0x5B6B80u);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsd();
  if (cpu.cc_e()) goto L_00519014;
  cpu.ecx = static_cast<uint32_t>(0x4u);
  cpu.edi = static_cast<uint32_t>(0x5B6BA0u);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsd();
  if (cpu.cc_e()) goto L_00519014;
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(0x4u);
  cpu.edi = static_cast<uint32_t>(0x5B6CC0u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repe_cmpsd();
  if (cpu.cc_ne()) goto L_00519000;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00518feb;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x4u)); cpu.last_ip = 0x00518FE0u; cpu.push32(0x00518FE3u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00518feb:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x4u)); cpu.last_ip = 0x00518FF5u; cpu.push32(0x00518FF8u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00519000:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x80004002u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00519014:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x4u)); cpu.last_ip = 0x0051901Fu; cpu.push32(0x00519022u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00519030(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051904f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5B6CD0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.ecx); cpu.last_ip = 0x00519049u; cpu.push32(0x0051904Bu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051904f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(0x80004002u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00519070(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x0051907Au; cpu.push32(0x00519080u); win32_InterlockedIncrement(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00519090(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.last_ip = 0x0051909Cu; cpu.push32(0x005190A2u); win32_InterlockedDecrement(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005190c2;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005190ba;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005190B1u); fn_00518ef0(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005190B7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005190ba:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005190c2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005190d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.adc32(cpu.ecx, cpu.edi));
  cpu.sub32(cpu.ecx, cpu.esi);
  if (cpu.cc_g()) goto L_0051913a;
  if (cpu.cc_l()) goto L_005190f8;
  cpu.sub32(cpu.edx, cpu.rd32((cpu.eax + 0x10u)));
  if (cpu.cc_a()) goto L_0051913a;
L_005190f8:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(0x0u);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.ebx));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.adc32(cpu.edx, cpu.ecx));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00519131;
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ebx));
L_00519131:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_0051913a:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x80004005u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_00519150(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 20u; return;
}

void fn_00519160(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.sub32(cpu.ebx, 0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  if (cpu.cc_ne()) goto L_00519185;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.esi));
  goto L_00519192;
L_00519185:;
  cpu.sub32(cpu.ebx, 0x2u);
  if (cpu.cc_ne()) goto L_00519194;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.esi));
L_00519192:;
  cpu.eax = static_cast<uint32_t>(cpu.adc32(cpu.eax, cpu.edi));
L_00519194:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_005191c5;
  if (cpu.cc_g()) goto L_0051919e;
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_b()) goto L_005191c5;
L_0051919e:;
  cpu.sub32(cpu.eax, cpu.rd32((cpu.edx + 0x14u)));
  if (cpu.cc_g()) goto L_005191c5;
  if (cpu.cc_l()) goto L_005191aa;
  cpu.sub32(cpu.ecx, cpu.rd32((cpu.edx + 0x10u)));
  if (cpu.cc_a()) goto L_005191c5;
L_005191aa:;
  cpu.wr32((cpu.edx + 0x18u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_005191bc;
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
L_005191bc:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_005191c5:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x80004005u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_005191e0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 16u; return;
}

void fn_005191f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 28u; return;
}

void fn_00519200(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 12u; return;
}

void fn_00519210(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 8u; return;
}

void fn_00519220(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 28u; return;
}

void fn_00519230(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 28u; return;
}

void fn_00519240(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 16u; return;
}

void fn_00519250(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x80004001u);
  cpu.esp += 12u; return;
}

void fn_00519260(Cpu& cpu) {
  { uint32_t _ea = (cpu.esp + 0x4u); cpu.wr32(_ea, cpu.sub32(cpu.rd32(_ea), 0x4u)); }
  fn_00518f90(cpu); return;
}

void fn_00519270(Cpu& cpu) {
  { uint32_t _ea = (cpu.esp + 0x4u); cpu.wr32(_ea, cpu.sub32(cpu.rd32(_ea), 0x4u)); }
  fn_00519070(cpu); return;
}

void fn_00519280(Cpu& cpu) {
  { uint32_t _ea = (cpu.esp + 0x4u); cpu.wr32(_ea, cpu.sub32(cpu.rd32(_ea), 0x4u)); }
  fn_00519090(cpu); return;
}

void fn_00519290(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00519298u); fn_0050ee10(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4E18u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(0x6B15D0u, static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x5622u));
  cpu.wr16((cpu.esi + 0x4Au), static_cast<uint16_t>(0x1u));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(0x3F800000u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005192d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADC68u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4E18u));
  cpu.wr32(0x6B15D0u, static_cast<uint32_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_00519325;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0051931Cu); fn_0051b4c0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00519322u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00519325:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519332;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00519330u; cpu.push32(0x00519332u); call_indirect(cpu, _t); }
L_00519332:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00519340u); fn_0050ee40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00519350(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADC7Du; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00519428;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1E8480u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.push32(0x00519399u); fn_005a0d60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_00519428;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.and16(cpu.bx, cpu.bx);
  if (cpu.cc_e()) goto L_005193bd;
  { uint32_t _v = 0x20000000u; cpu.push32(_v); }
  { uint32_t _v = 0x20000000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005193BDu); fn_005a1b10(cpu);
L_005193bd:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.and16(cpu.di, cpu.di);
  if (cpu.cc_e()) goto L_005193f2;
  { uint32_t _v = 0x30u; cpu.push32(_v); }
  cpu.push32(0x005193CCu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_005193e6;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005193E4u); fn_0051ce80(cpu);
  goto L_005193e8;
L_005193e6:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_005193e8:;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.eax));
L_005193f2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x005193FEu); fn_005a1b60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00519407u); fn_0050d570(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x4Au)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00519422u); fn_0051cc50(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
L_00519428:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  if (cpu.cc_e()) goto L_0051944c;
  cpu.push32(0x00519439u); fn_0050f0f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
L_0051944c:;
  cpu.push32(0x00519451u); fn_0050f120(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_00519470(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x5Cu));
  cpu.eax = static_cast<uint32_t>(0x4u);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xF003Fu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D3990u; cpu.push32(_v); }
  { uint32_t _v = 0x80000002u; cpu.push32(_v); }
  cpu.last_ip = 0x0051949Du; cpu.push32(0x005194A3u); win32_RegOpenKeyExA(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005194e4;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D39C8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x005194BEu; cpu.push32(0x005194C4u); win32_RegQueryValueExA(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.last_ip = 0x005194C8u; cpu.push32(0x005194CEu); win32_RegCloseKey(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005194D7u); fn_00581743(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.sub32(cpu.eax, 0x1u);
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005194e4:;
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005194f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADC92u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.push32(0x00519513u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0051954b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00519537u); fn_0051b450(cpu);
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051954b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00519570(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.esp += 4u; return;
}

void fn_00519580(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x0051958Bu); fn_00519570(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00519590;
  cpu.esp += 4u; return;
L_00519590:;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  fn_0051b7e0(cpu); return;
}

void fn_005195a0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x005195ABu); fn_00519570(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005195b0;
  cpu.esp += 4u; return;
L_005195b0:;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  fn_0051b7f0(cpu); return;
}

void fn_005195f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005195ff;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebp + 0x8u)));
  cpu.wr16((cpu.ecx + 0x48u), static_cast<uint16_t>(cpu.ax));
L_005195ff:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00519610(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519627;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519627;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00519627u); fn_0051c240(cpu);
L_00519627:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00519630(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_00519637;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_00519637:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x3Cu)));
  cpu.esp += 4u; return;
}

void fn_00519640(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.esi, cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_005196c1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005196c1;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3Cu)));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_00519675;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x00519668u); fn_00519860(cpu);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00519675u); fn_00519850(cpu);
L_00519675:;
  cpu.sub32(cpu.edi, 0x5622u);
  if (cpu.cc_ne()) goto L_0051968f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00519689u); fn_005a5bb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051968f:;
  cpu.sub32(cpu.edi, 0x2B11u);
  if (cpu.cc_ne()) goto L_005196a9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  cpu.push32(0x005196A3u); fn_005a5bb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005196a9:;
  { uint32_t _v = 0x5D39D8u; cpu.push32(_v); }
  cpu.push32(0x005196B3u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x005196C1u); fn_00519860(cpu);
L_005196c1:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005196d0(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005196d7;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp += 4u; return;
L_005196d7:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.al = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.esp += 4u; return;
}

void fn_005196f0(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519703;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00519703;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4Cu)));
  fn_005a5bd0(cpu); return;
L_00519703:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00519710(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519722;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00519722;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x20u)));
  cpu.esp += 4u; return;
L_00519722:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00519730(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0051974c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051974c;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x1Cu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0051974c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.esp += 4u; return;
L_0051974c:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00519750(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519765;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00519765;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x2u));
  cpu.esp += 4u; return;
L_00519765:;
  cpu.ax = static_cast<uint16_t>(cpu.xor16(cpu.ax, cpu.ax));
  cpu.esp += 4u; return;
}

void fn_00519770(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00519780(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_00519787;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_00519787:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.esp += 4u; return;
}

void fn_00519790(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_005197b2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005197c4;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005197AEu); fn_005a19c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005197b2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005197c4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x50u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x005197C4u); fn_005a19c0(cpu);
L_005197c4:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005197d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00519824;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0051980c;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B04ACu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x43480000u; cpu.push32(_v); }
  cpu.push32(0x00519809u); fn_00519ce0(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
L_0051980c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0051981e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0051981Eu); fn_005a19c0(cpu);
L_0051981e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.ecx));
L_00519824:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00519830(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0051983d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x30u), static_cast<uint32_t>(cpu.eax));
L_0051983d:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00519850(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519859;
  cpu.push32(0x00519859u); fn_0050f0f0(cpu);
L_00519859:;
  cpu.esp += 16u; return;
}

void fn_00519860(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519869;
  cpu.push32(0x00519869u); fn_0050f120(cpu);
L_00519869:;
  cpu.esp += 12u; return;
}

void fn_00519870(Cpu& cpu) {
  cpu.esp += 8u; return;
}

void fn_00519880(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519897;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519897;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00519897u); fn_0051c290(cpu);
L_00519897:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005198a0(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005198a7;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp += 4u; return;
L_005198a7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005198b1;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp += 4u; return;
L_005198b1:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x9u)));
  cpu.esp += 4u; return;
}

void fn_005198c0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005198cb;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005198cb:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005198d6;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005198d6:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x005198DDu); fn_0051cf00(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x9u)));
  cpu.esp += 4u; return;
}

void fn_00519900(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_00519907;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp += 4u; return;
L_00519907:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00519911;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp += 4u; return;
L_00519911:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x8u)));
  cpu.esp += 4u; return;
}

void fn_00519920(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_00519927;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_00519927:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051992f;
  cpu.esp += 4u; return;
L_0051992f:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esp += 4u; return;
}

void fn_00519940(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519950;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519950;
  fn_0051d1e0(cpu); return;
L_00519950:;
  cpu.esp += 4u; return;
}

void fn_00519960(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0051996d;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051996d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0051997a;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051997a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00519987u); fn_0051cfc0(cpu);
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00519990(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0051999d;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_0051999d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005199aa;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_005199aa:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005199C3u); fn_0051d0d0(cpu);
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_005199d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005199dd;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_005199dd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005199ea;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_005199ea:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005199FFu); fn_0051d290(cpu);
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_00519a10(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_00519a17;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_00519a17:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_00519a21;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_00519a21:;
  cpu.push32(0x00519A26u); fn_0051d380(cpu);
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.ax)));
  cpu.esp += 4u; return;
}

void fn_00519a30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519a49;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519a49;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.push32(0x00519A49u); fn_005a19c0(cpu);
L_00519a49:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00519a50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFF35u), static_cast<uint8_t>(0x3Au));
  cpu.wr8((cpu.ebp + 0xFFFFFF36u), static_cast<uint8_t>(0x5Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFF37u), static_cast<uint8_t>(0x0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x41u));
L_00519a78:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF34u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFF34u), static_cast<uint8_t>(cpu.al));
  cpu.last_ip = 0x00519A88u; cpu.push32(0x00519A8Eu); win32_GetDriveTypeA(cpu);
  cpu.sub32(cpu.eax, 0x5u);
  if (cpu.cc_ne()) goto L_00519ad8;
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF34u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  { uint32_t _v = 0x5D3A20u; cpu.push32(_v); }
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
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF34u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.rep_movsb();
  cpu.push32(0x00519AD1u); fn_005816a5(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00519aef;
L_00519ad8:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.al = static_cast<uint8_t>(cpu.inc8(cpu.al));
  cpu.sub8(cpu.al, 0x5Au);
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(cpu.al));
  if (cpu.cc_be()) goto L_00519a78;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00519aef:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00519AF5u); fn_0058162f(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00519b10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519b24;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00519b24;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.wr8((cpu.eax + 0x14u), static_cast<uint8_t>(cpu.cl));
L_00519b24:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00519b30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519b47;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00519b47;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
L_00519b47:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00519cc0(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_00519cc7;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_00519cc7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00519ccf;
  cpu.esp += 4u; return;
L_00519ccf:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.esp += 4u; return;
}

void fn_00519ce0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(0.30102999566398119521);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  { double _x = cpu.fpu_pop(); cpu.st(0) = cpu.st(0) * std::log2(_x); }
  cpu.fpu_push(0.30102999566398119521);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { double _x = cpu.fpu_pop(); cpu.st(0) = cpu.st(0) * std::log2(_x); }
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00519d00(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00519d5d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00519d5d;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x1Cu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00519d34;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519d28;
  { uint32_t _v = 0x411Bu; cpu.push32(_v); }
  cpu.push32(0x00519D28u); fn_005a10b0(cpu);
L_00519d28:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519d34;
  cpu.push32(0x00519D34u); fn_0050e7f0(cpu);
L_00519d34:;
  cpu.ecx = static_cast<uint32_t>(0x661738u);
  cpu.push32(0x00519D3Eu); fn_004a0c60(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00519d4b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x14u)); cpu.last_ip = 0x00519D46u; cpu.push32(0x00519D49u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00519d4b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.wr16((cpu.esi + 0x1Eu), static_cast<uint16_t>(0x0u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00519d5d;
  cpu.push32(0x00519D5Du); fn_0051b7b0(cpu);
L_00519d5d:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00519d60(Cpu& cpu) {
  goto L_00519d70;
L_00519d70:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4E0Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B15B8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00519d90(Cpu& cpu) {
  goto L_00519da0;
L_00519da0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B15B8u)));
  cpu.wrf32(0x6B15BCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00519dc0(Cpu& cpu) {
  goto L_00519dd0;
L_00519dd0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4E0Cu)));
  cpu.wrf32(0x6B15CCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00519df0(Cpu& cpu) {
  goto L_00519e00;
L_00519e00:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4E0Cu)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B15C8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00519e20(Cpu& cpu) {
  goto L_00519e30;
L_00519e30:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4E10u)));
  cpu.wrf32(0x6B15C4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00519e50(Cpu& cpu) {
  goto L_00519e60;
L_00519e60:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4E14u)));
  cpu.wrf32(0x6B15C0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00519e80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00519E8Bu); fn_005192d0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_00519e9a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00519E97u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00519e9a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00519eb0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00519EB8u); fn_005173f0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(0x6B15ECu, static_cast<uint32_t>(cpu.esi));
  cpu.wr8((cpu.esi + 0x51u), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.esi + 0x52u), static_cast<uint8_t>(cpu.al));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.esi + 0x53u), static_cast<uint8_t>(cpu.al));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00519ee0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADCA8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00519f17;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00519F14u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00519f17:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x54u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00519f2e;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00519F25u); fn_005a2fe0(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00519F2Bu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00519f2e:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32(0x6B15ECu, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00519F46u); fn_00517400(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00519f60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  { uint32_t _v = 0x29u; cpu.push32(_v); }
  cpu.push32(0x00519F73u); fn_00519630(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00519F7Fu); fn_0050f0d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x00519F93u); fn_00519cc0(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00519F9Bu); fn_00517420(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.esi + 0x50u), static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(0x461C4000u));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00519FDAu); fn_005174b0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00519ff0(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.wrf32((cpu.ecx + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0051a010;
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(0x42C80000u));
L_0051a010:;
  cpu.esp += 4u; return;
}

void fn_0051a020(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x80u));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_0051a04c;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x53u)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_0051a04c;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A03Fu); fn_005174d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0051A046u); fn_00516900(cpu);
  cpu.wr8((cpu.esi + 0x53u), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0051a04c:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051a06e;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x53u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0051a06e;
  { uint32_t _v = 0x40000000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A063u); fn_005174d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0051A06Au); fn_00516860(cpu);
  cpu.wr8((cpu.esi + 0x53u), static_cast<uint8_t>(0x0u));
L_0051a06e:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051a070(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051A081u); fn_0051a1d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A088u); fn_005174d0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.sub32(cpu.ebx, 0x1u);
  if (cpu.cc_ne()) goto L_0051a09f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051a0b4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_0051a0ad;
L_0051a09f:;
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_ne()) goto L_0051a0b4;
  cpu.sub32(cpu.rd32((cpu.esi + 0x4Cu)), 0x1u);
  if (cpu.cc_ne()) goto L_0051a0b4;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
L_0051a0ad:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0051A0B4u); fn_00516e20(cpu);
L_0051a0b4:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x51u)));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x10u)));
  cpu.and8(cpu.bl, cpu.bl);
  if (cpu.cc_e()) goto L_0051a0de;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0051a0e6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5D3A78u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0051A0D4u); fn_005168a0(cpu);
  cpu.wr8((cpu.esi + 0x51u), static_cast<uint8_t>(cpu.bl));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051a0de:;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0051a0e6;
  cpu.wr8((cpu.esi + 0x51u), static_cast<uint8_t>(0x0u));
L_0051a0e6:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0051a0f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x20u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0051A113u); fn_005174d0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_0051a163;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
L_0051a121:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.edx))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_0051a13a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.edx + 0x4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0051a149;
L_0051a13a:;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0xCu));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_0051a121;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0051a149:;
  cpu.sub32(cpu.esi, cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  if (cpu.cc_e()) goto L_0051a163;
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + (cpu.eax * 4u) + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.push32(0x0051A160u); fn_00516ff0(cpu);
  cpu.wr32((cpu.edi + 0x20u), static_cast<uint32_t>(cpu.esi));
L_0051a163:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051a170(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051a197;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051A18Du); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.edi + 0x18u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.edi + 0x14u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_0051a197:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051a1a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  cpu.wrf32((cpu.edx + cpu.eax), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wrf32((cpu.edx + cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x10u)));
  cpu.wr8((cpu.ecx + cpu.eax + 0x8u), static_cast<uint8_t>(cpu.dl));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_0051a1d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0051A1DDu); fn_005174d0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_e()) goto L_0051a294;
  cpu.sub32(cpu.edi, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0051a294;
  cpu.sub32(cpu.rd32((cpu.esi + 0x38u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0051a294;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5D3A7Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_0051a268;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x50u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0051a268;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5D3A80u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_0051a255;
  cpu.sub32(cpu.edx, cpu.edi);
  if (cpu.cc_e()) goto L_0051a255;
  cpu.sub32(cpu.edx, cpu.ebx);
  if (cpu.cc_e()) goto L_0051a255;
  cpu.sub32(cpu.edx, cpu.rd32((cpu.esi + 0x34u)));
  if (cpu.cc_e()) goto L_0051a255;
  cpu.sub32(cpu.edx, cpu.rd32((cpu.esi + 0x24u)));
  if (cpu.cc_e()) goto L_0051a246;
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  goto L_0051a250;
L_0051a246:;
  cpu.sub32(cpu.ebx, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0051a255;
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
L_0051a250:;
  cpu.push32(0x0051A255u); fn_00516e90(cpu);
L_0051a255:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wrf32((cpu.esi + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051a268:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0051a294;
  cpu.sub32(cpu.edx, cpu.edi);
  if (cpu.cc_e()) goto L_0051a29b;
  cpu.sub32(cpu.edx, cpu.ebx);
  if (cpu.cc_ne()) goto L_0051a28d;
L_0051a280:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3Cu)));
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051A28Du); fn_00516e90(cpu);
L_0051a28d:;
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(0x0u));
L_0051a294:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051a29b:;
  cpu.sub32(cpu.edx, cpu.ebx);
  if (cpu.cc_e()) goto L_0051a280;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051A2ACu); fn_00516e90(cpu);
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051a2c0(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(0x461C4000u));
  cpu.esp += 4u; return;
}

void fn_0051a2d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADCBDu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.rd32((cpu.esi + 0x48u)), 0x1u);
  if (cpu.cc_e()) goto L_0051a386;
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(0x1u));
  cpu.push32(0x0051A303u); fn_005174d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0051A30Au); fn_005170e0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0051a386;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051a352;
  { uint32_t _v = 0x2Cu; cpu.push32(_v); }
  cpu.push32(0x0051A31Fu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0051a339;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0051A337u); fn_005a2fa0(cpu);
  goto L_0051a33b;
L_0051a339:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0051a33b:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x10088u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0051A352u); fn_005a30a0(cpu);
L_0051a352:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051A35Eu); fn_005a3150(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x28u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.push32(0x0051A36Fu); fn_005a3650(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.push32(0x0051A37Cu); fn_005a37c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0051A386u); fn_005a35c0(cpu);
L_0051a386:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0051a3c0(Cpu& cpu) {
  goto L_0051a3d0;
L_0051a3d0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4E4Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B15D4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0051a3f0(Cpu& cpu) {
  goto L_0051a400;
L_0051a400:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B15D4u)));
  cpu.wrf32(0x6B15D8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0051a420(Cpu& cpu) {
  goto L_0051a430;
L_0051a430:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4E4Cu)));
  cpu.wrf32(0x6B15E8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0051a450(Cpu& cpu) {
  goto L_0051a460;
L_0051a460:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4E4Cu)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B15E4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0051a480(Cpu& cpu) {
  goto L_0051a490;
L_0051a490:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4E50u)));
  cpu.wrf32(0x6B15E0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0051a4b0(Cpu& cpu) {
  goto L_0051a4c0;
L_0051a4c0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4E54u)));
  cpu.wrf32(0x6B15DCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0051a4e0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0051A4EAu); fn_00510090(cpu);
  cpu.eax = static_cast<uint32_t>(0xBF800000u);
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xA0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xA4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xACu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xB0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xB8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xD0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0xD4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xCCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051a580(Cpu& cpu) {
  fn_00510120(cpu); return;
}

void fn_0051a590(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x41380000u; cpu.push32(_v); }
  cpu.push32(0x0051A5AAu); fn_0050f230(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B058Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_0051a5d3;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x74u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0B40u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_0051a622;
L_0051a5d3:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B4E68u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_0051a5ea;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  goto L_0051a635;
L_0051a5ea:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B4E64u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_0051a5ff;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  goto L_0051a635;
L_0051a5ff:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.sub32(cpu.edi, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_0051a63a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x74u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0B40u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
L_0051a622:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051A62Eu); fn_0050f290(cpu);
  cpu.push32(0x0051A633u); fn_00581608(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
L_0051a635:;
  cpu.sub32(cpu.edi, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0051a64f;
L_0051a63a:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A641u); fn_00510840(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5D3A84u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0051A64Fu); fn_00510450(cpu);
L_0051a64f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051a660(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x78u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0408u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0051a6ad;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x7Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0B40u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x0051A69Bu); fn_0050f290(cpu);
  cpu.push32(0x0051A6A0u); fn_00581608(cpu);
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A6ADu); fn_00510450(cpu);
L_0051a6ad:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051a6c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x80u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0408u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0051a713;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x84u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0B40u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x0051A701u); fn_0050f290(cpu);
  cpu.push32(0x0051A706u); fn_00581608(cpu);
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A713u); fn_00510450(cpu);
L_0051a713:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051a720(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.sub32(cpu.edi, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0051a73e;
  cpu.push32(0x0051A734u); fn_00510840(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A73Eu); fn_00510450(cpu);
L_0051a73e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051a750(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.sub32(cpu.edi, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0051a76e;
  cpu.push32(0x0051A764u); fn_00510840(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A76Eu); fn_00510450(cpu);
L_0051a76e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051a780(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.push32(0x0051A78Fu); fn_00510840(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A799u); fn_00510450(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051a7a0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA8u)));
  cpu.sub32(cpu.edi, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0051a7be;
  cpu.push32(0x0051A7B4u); fn_00510840(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A7BEu); fn_00510450(cpu);
L_0051a7be:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051a7d0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  cpu.sub32(cpu.edi, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0051a7ee;
  cpu.push32(0x0051A7E4u); fn_00510840(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A7EEu); fn_00510450(cpu);
L_0051a7ee:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051a800(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFFu));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_0051a818;
  cpu.push32(0x0051A813u); fn_0051a890(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051a818:;
  if (cpu.cc_le()) goto L_0051a830;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.sar32(cpu.eax, static_cast<uint8_t>(0x1u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_ge()) goto L_0051a830;
  cpu.push32(0x0051A82Bu); fn_0051a8e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051a830:;
  cpu.push32(0x0051A835u); fn_0051a840(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0051a840(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x41200000u; cpu.push32(_v); }
  cpu.push32(0x0051A854u); fn_0050f230(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B4E6Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0051a86c;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB8u)));
  cpu.sub32(cpu.edi, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_0051a877;
L_0051a86c:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x9Cu)));
  cpu.sub32(cpu.edi, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0051a888;
L_0051a877:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A87Eu); fn_00510840(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A888u); fn_00510450(cpu);
L_0051a888:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051a890(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x41200000u; cpu.push32(_v); }
  cpu.push32(0x0051A8A4u); fn_0050f230(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0418u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0051a8bc;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.sub32(cpu.edi, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_0051a8c7;
L_0051a8bc:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.sub32(cpu.edi, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0051a8d8;
L_0051a8c7:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A8CEu); fn_00510840(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A8D8u); fn_00510450(cpu);
L_0051a8d8:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051a8e0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x41200000u; cpu.push32(_v); }
  cpu.push32(0x0051A8F4u); fn_0050f230(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0418u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0051a90c;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  cpu.sub32(cpu.edi, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_0051a917;
L_0051a90c:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.sub32(cpu.edi, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0051a928;
L_0051a917:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A91Eu); fn_00510840(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051A928u); fn_00510450(cpu);
L_0051a928:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051a930(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x4B4u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x5D3A88u; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0051A94Bu); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051a95e;
  cpu.wr32((cpu.ebx + 0xCCu), static_cast<uint32_t>(0x1u));
  goto L_0051a97e;
L_0051a95e:;
  { uint32_t _v = 0x5D3A8Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0051A969u); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051ab6b;
  cpu.wr32((cpu.ebx + 0xCCu), static_cast<uint32_t>(0x2u));
L_0051a97e:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D3A94u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5D3A98u; cpu.push32(_v); }
  cpu.push32(0x0051A992u); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_0051ab6b;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB4Cu));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051A9B4u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB4Cu));
  { uint32_t _v = 0x5D3AA8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051A9C5u); fn_005825f1(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB4Cu));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051A9D7u); fn_004c9f80(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB4Cu));
  { uint32_t _v = 0x5D3AACu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051A9E8u); fn_005825f1(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB4Cu));
  { uint32_t _v = 0x5D3AB0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051A9F9u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051A9FFu); fn_005825a4(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0B40u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x30u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.push32(0x0051AA1Bu); fn_0050f290(cpu);
  cpu.push32(0x0051AA20u); fn_00581608(cpu);
  cpu.wr32((cpu.ebx + 0xD0u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x0051AA31u); fn_00519470(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0051aa3f;
  cpu.wr32((cpu.ebx + 0xD0u), static_cast<uint32_t>(0x1u));
L_0051aa3f:;
  { uint32_t _v = 0x5D3AB4u; cpu.push32(_v); }
  { uint32_t _v = 0x6B167Cu; cpu.push32(_v); }
  cpu.push32(0x0051AA4Eu); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051aa68;
  cpu.sub32(cpu.rd32((cpu.ebx + 0xD0u)), 0x3u);
  if (cpu.cc_ne()) goto L_0051aa68;
  cpu.wr32((cpu.ebx + 0xD0u), static_cast<uint32_t>(0x4u));
L_0051aa68:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB4Cu));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051AA7Bu); fn_004c9f80(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB4Cu));
  { uint32_t _v = 0x5D3AB8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051AA8Cu); fn_005825f1(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB4Cu));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051AA9Eu); fn_004c9f80(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB4Cu));
  { uint32_t _v = 0x5D3ABCu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051AAAFu); fn_005825f1(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB4Cu));
  { uint32_t _v = 0x5D3AC0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051AAC0u); fn_005825f1(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0x88u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xD0u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051AAF7u); fn_005a8aad(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0x88u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x88u));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF34u));
  { uint32_t _v = 0x5D3AC4u; cpu.push32(_v); }
  cpu.rep_movsb();
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051AB3Bu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x48u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF34u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051AB4Cu); fn_005101d0(cpu);
  { uint32_t _v = 0x5D3AD0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051AB58u); fn_00510220(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.push32(0x0051AB60u); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051ab6b:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051ab80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5D3AD8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051AB9Bu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051ABABu); fn_0051ac80(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051abc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5D3AE4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051ABDBu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051ABEBu); fn_0051ac80(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051ac00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5D3AF0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051AC1Bu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051AC2Bu); fn_0051ac80(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051ac40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5D3AFCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051AC5Bu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051AC6Bu); fn_0051ac80(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051ac80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x4E4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_0051acad;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
  { uint32_t _v = 0x5D3B08u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051ACA8u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  goto L_0051acc2;
L_0051acad:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D3B10u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051ACBFu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_0051acc2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_0051ace2;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xD0u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF04u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D3B14u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  goto L_0051acfe;
L_0051ace2:;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_ne()) goto L_0051aefe;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xD0u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF04u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D3B28u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
L_0051acfe:;
  cpu.push32(0x0051AD03u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF04u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D3B3Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051AD1Fu); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_0051aefe;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB1Cu));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051AD41u); fn_004c9f80(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB1Cu));
  { uint32_t _v = 0x5D3B40u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051AD52u); fn_005825f1(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xD4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB1Cu));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ebx + 0x90u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0051AD7Eu); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051aee4;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
L_0051ad8a:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB1Cu));
  { uint32_t _v = 0x5D3B44u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051AD9Bu); fn_005825f1(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB1Cu));
  { uint32_t _v = 0x5D3B48u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051ADACu); fn_005825f1(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051ADC2u); fn_0051af20(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0051aec6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051add9;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebx + 0x74u), static_cast<uint32_t>(cpu.eax));
  goto L_0051ae0f;
L_0051add9:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_0051ade6;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebx + 0x7Cu), static_cast<uint32_t>(cpu.ecx));
  goto L_0051ae0f;
L_0051ade6:;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_ne()) goto L_0051ae0f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x90u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x84u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebx + 0x90u), static_cast<uint32_t>(cpu.ecx));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_le()) goto L_0051ae0f;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051AE0Fu); fn_00510350(cpu);
L_0051ae0f:;
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0x88u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF54u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  { uint32_t _v = 0x5D3B4Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF54u));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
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
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.push32(0x0051AE71u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051AE77u); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D3B50u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0051AE86u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051AE8Cu); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF54u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051AEA8u); fn_00510270(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051AEB7u); fn_0051af10(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
L_0051aec6:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB1Cu));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051AED8u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051ad8a;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_0051aee4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebx + 0xD4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0051AEF4u); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051aefe:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0051af10(Cpu& cpu) {
  cpu.esp += 12u; return;
}

void fn_0051af20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(0x5D3B54u);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.sub32(cpu.edx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_be()) goto L_0051af75;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_0051af53:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + cpu.ebx));
  { uint32_t _v = 0x5D3B5Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051AF61u); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051af80;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.edx));
  cpu.sub32(cpu.edi, cpu.ecx);
  if (cpu.cc_be()) goto L_0051af53;
L_0051af75:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051af80:;
  { uint32_t _v = 0x5D3B64u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051AF8Du); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051afa7;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051afa7:;
  { uint32_t _v = 0x5D3B6Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051AFB4u); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051afd6;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.ecx));
  goto L_0051b006;
L_0051afd6:;
  { uint32_t _v = 0x5D3B78u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051AFE3u); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051b027;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x2u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.edx));
L_0051b006:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_le()) goto L_0051b2e6;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B01Cu); fn_00510350(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b027:;
  { uint32_t _v = 0x5D3B88u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B034u); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051b05a;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x10u));
  cpu.push32(0x0051B049u); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b05a:;
  { uint32_t _v = 0x5D3B98u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B067u); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051b08d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x3u));
  cpu.push32(0x0051B07Cu); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b08d:;
  { uint32_t _v = 0x5D3BA8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B09Au); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051b0c0;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0xEu));
  cpu.push32(0x0051B0AFu); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b0c0:;
  { uint32_t _v = 0x5D3BB4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B0CDu); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051b0f3;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x4u));
  cpu.push32(0x0051B0E2u); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b0f3:;
  { uint32_t _v = 0x5D3BC4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B100u); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051b126;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x5u));
  cpu.push32(0x0051B115u); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b126:;
  { uint32_t _v = 0x5D3BD0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B133u); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051b159;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x6u));
  cpu.push32(0x0051B148u); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0xA0u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b159:;
  { uint32_t _v = 0x5D3BDCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B166u); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051b18c;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x7u));
  cpu.push32(0x0051B17Bu); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0xA4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b18c:;
  { uint32_t _v = 0x5D3BE8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B199u); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051b1bf;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0xBu));
  cpu.push32(0x0051B1AEu); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0xB8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b1bf:;
  { uint32_t _v = 0x5D3BFCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B1CCu); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051b1f2;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0xAu));
  cpu.push32(0x0051B1E1u); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b1f2:;
  { uint32_t _v = 0x5D3C10u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B1FFu); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051b225;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x9u));
  cpu.push32(0x0051B214u); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0xB0u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b225:;
  { uint32_t _v = 0x5D3C24u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B232u); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051b258;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x8u));
  cpu.push32(0x0051B247u); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0xACu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b258:;
  { uint32_t _v = 0x5D3C34u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B265u); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051b28b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0xCu));
  cpu.push32(0x0051B27Au); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b28b:;
  { uint32_t _v = 0x5D3C40u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B298u); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051b2be;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0xDu));
  cpu.push32(0x0051B2ADu); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b2be:;
  { uint32_t _v = 0x5D3C48u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B2CBu); fn_0051b300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051b2e6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0xFu));
  cpu.push32(0x0051B2E0u); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(cpu.eax));
L_0051b2e6:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0051b300(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051B31Eu); fn_005a8a00(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0051b330(Cpu& cpu) {
  goto L_0051b340;
L_0051b340:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4E58u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B15F0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0051b360(Cpu& cpu) {
  goto L_0051b370;
L_0051b370:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B15F0u)));
  cpu.wrf32(0x6B15F4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0051b390(Cpu& cpu) {
  goto L_0051b3a0;
L_0051b3a0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4E58u)));
  cpu.wrf32(0x6B1604u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0051b3c0(Cpu& cpu) {
  goto L_0051b3d0;
L_0051b3d0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4E58u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B1600u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0051b3f0(Cpu& cpu) {
  goto L_0051b400;
L_0051b400:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4E5Cu)));
  cpu.wrf32(0x6B15FCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0051b420(Cpu& cpu) {
  goto L_0051b430;
L_0051b430:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4E60u)));
  cpu.wrf32(0x6B15F8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0051b450(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.eax, 0x4u);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_0051b4a8;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_e()) goto L_0051b4a8;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_e()) goto L_0051b4a8;
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_0051b4a8;
  cpu.sub32(cpu.eax, 0x6u);
  if (cpu.cc_ne()) goto L_0051b491;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B48Au); fn_0051b6a0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b491:;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_ne()) goto L_0051b4b8;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051B4A1u); fn_0051b510(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b4a8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B4B8u); fn_0051b5c0(cpu);
L_0051b4b8:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0051b4c0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0051b4da;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B4D1u); fn_0051a580(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0051B4D7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0051b4da:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0051b4f1;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B4E8u); fn_0051b860(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0051B4EEu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0051b4f1:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0051b508;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B4FFu); fn_005a7740(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0051B505u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0051b508:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051b510(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADCDBu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x7Cu; cpu.push32(_v); }
  cpu.push32(0x0051B533u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0051b54f;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0051B54Du); fn_005a7710(cpu);
  goto L_0051b551;
L_0051b54f:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0051b551:;
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x5D3C58u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0051B569u); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  if (cpu.cc_ne()) goto L_0051b579;
  { uint32_t _v = 0x5D3C5Cu; cpu.push32(_v); }
  goto L_0051b57e;
L_0051b579:;
  { uint32_t _v = 0x5D3C68u; cpu.push32(_v); }
L_0051b57e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x0051B586u); fn_005a7930(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0x5D3C74u; cpu.push32(_v); }
  cpu.push32(0x0051B593u); fn_005101d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0x5D3C7Cu; cpu.push32(_v); }
  cpu.push32(0x0051B5A0u); fn_00510220(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051b5c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADCF0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0xD8u; cpu.push32(_v); }
  cpu.push32(0x0051B5E6u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0051b600;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0051B5FEu); fn_0051a4e0(cpu);
  goto L_0051b602;
L_0051b600:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0051b602:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0051B616u); fn_0051a930(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0051b649;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0051b631;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0051B628u); fn_0051a580(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0051B62Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0051b631:;
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051b649:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_ne()) goto L_0051b65a;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5D3C84u; cpu.push32(_v); }
  goto L_0051b681;
L_0051b65a:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_0051b668;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5D3C8Cu; cpu.push32(_v); }
  goto L_0051b681;
L_0051b668:;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_ne()) goto L_0051b676;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5D3C98u; cpu.push32(_v); }
  goto L_0051b681;
L_0051b676:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051b688;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5D3CA0u; cpu.push32(_v); }
L_0051b681:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x0051B688u); fn_0051ac80(cpu);
L_0051b688:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0051b6a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADD05u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0xA0u; cpu.push32(_v); }
  cpu.push32(0x0051B6C7u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0051b6e1;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0051B6DFu); fn_0051b810(cpu);
  goto L_0051b6e3;
L_0051b6e1:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0051b6e3:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0051B6F8u); fn_0051ba10(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0051b72c;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0051b713;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0051B70Au); fn_0051b860(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0051B710u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0051b713:;
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051b72c:;
  { uint32_t _v = 0x5D3CA8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0051B737u); fn_0058ef70(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_ne()) goto L_0051b749;
  { uint32_t _v = 0x5D3CB0u; cpu.push32(_v); }
  goto L_0051b74e;
L_0051b749:;
  { uint32_t _v = 0x5D3CB4u; cpu.push32(_v); }
L_0051b74e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.push32(0x0051B756u); fn_0051bb80(cpu);
  cpu.sub32(cpu.edi, 0x4u);
  if (cpu.cc_ne()) goto L_0051b777;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5D3CB8u; cpu.push32(_v); }
  cpu.push32(0x0051B76Au); fn_0051bb80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0x5D3CCCu; cpu.push32(_v); }
  cpu.push32(0x0051B777u); fn_0051bdb0(cpu);
L_0051b777:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.push32(0x0051B784u); fn_00510480(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0051b7a0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0051b7ab;
  fn_00510840(cpu); return;
L_0051b7ab:;
  cpu.esp += 4u; return;
}

void fn_0051b7b0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0051b7be;
  cpu.push32(0x0051B7BEu); fn_00510720(cpu);
L_0051b7be:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0051b7ca;
  cpu.push32(0x0051B7CAu); fn_00510720(cpu);
L_0051b7ca:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0051b7d7;
  fn_00510720(cpu); return;
L_0051b7d7:;
  cpu.esp += 4u; return;
}

void fn_0051b7e0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_0051b7f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.esp += 4u; return;
}

void fn_0051b810(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0051B81Au); fn_00510090(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051b860(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADD18u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051b8d7;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051b8d7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0051b8bc;
L_0051b89b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051B8A7u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_0051b89b;
L_0051b8bc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051B8C5u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_0051b8d7:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0051B8E5u); fn_00510120(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051b900(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x41200000u; cpu.push32(_v); }
  cpu.push32(0x0051B914u); fn_0050f230(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x0051B923u); fn_00510840(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5D3CE0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0051B931u); fn_00510450(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5D3CE0u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0358u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0051B94Au); fn_0051b970(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051b970(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7Cu)));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_ge()) goto L_0051b99f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x78u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051b99f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0051b99f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x84u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051B99Fu); fn_00510600(cpu);
L_0051b99f:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0051b9b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051b9c3;
  cpu.push32(0x0051B9BFu); fn_0051b9f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051b9c3:;
  cpu.push32(0x0051B9C8u); fn_0051b9d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051b9d0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0051B9D8u); fn_00510840(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051B9E8u); fn_00510450(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051b9f0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0051B9F8u); fn_00510840(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051BA08u); fn_00510450(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051ba10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5D3CE4u; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0051BA29u); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051ba44;
  cpu.wr32((cpu.ebx + 0x98u), static_cast<uint32_t>(0x1u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.edi = static_cast<uint32_t>(0x5D3CE8u);
  goto L_0051ba68;
L_0051ba44:;
  { uint32_t _v = 0x5D3CF4u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0051BA4Fu); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051baa7;
  cpu.wr32((cpu.ebx + 0x98u), static_cast<uint32_t>(0x2u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.edi = static_cast<uint32_t>(0x5D3CFCu);
L_0051ba68:;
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
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051BA90u); fn_005101d0(cpu);
  { uint32_t _v = 0x5D3D08u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051BA9Cu); fn_00510220(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051baa7:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051bac0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5D3D10u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051BADBu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051BAEBu); fn_0051bb80(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051bb00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5D3D1Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051BB1Bu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051BB2Bu); fn_0051bb80(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051bb40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5D3D28u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051BB5Bu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051BB6Bu); fn_0051bb80(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051bb80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x4E4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_0051bbad;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
  { uint32_t _v = 0x5D3D34u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051BBA8u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  goto L_0051bbc2;
L_0051bbad:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D3D3Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051BBBFu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_0051bbc2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x98u)));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_0051bbdb;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF54u));
  { uint32_t _v = 0x5D3D40u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_0051bbf0;
L_0051bbdb:;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_ne()) goto L_0051bda2;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF54u));
  { uint32_t _v = 0x5D3D54u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
L_0051bbf0:;
  cpu.push32(0x0051BBF5u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF54u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D3D68u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051BC11u); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_0051bda2;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB1Cu));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051BC33u); fn_004c9f80(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB1Cu));
  { uint32_t _v = 0x5D3D6Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051BC44u); fn_005825f1(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB1Cu));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ebx + 0x80u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0051BC70u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051bd88;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
L_0051bc7c:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB1Cu));
  { uint32_t _v = 0x5D3D70u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051BC8Du); fn_005825f1(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB1Cu));
  { uint32_t _v = 0x5D3D74u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051BC9Eu); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051BCB3u); fn_0051bf50(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0051bd6a;
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF04u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = 0x5D3D78u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.push32(0x0051BCEAu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051BCF0u); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D3D7Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0051BCFFu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051BD05u); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF04u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051BD21u); fn_00510270(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051BD30u); fn_0051bf40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051bd5b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.push32(0x0051BD3Fu); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0051BD49u); fn_00581608(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_g()) goto L_0051bd5b;
  cpu.esi = static_cast<uint32_t>(cpu.sub32(cpu.esi, cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
L_0051bd51:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051BD58u); fn_00510350(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  if (cpu.cc_ne()) goto L_0051bd51;
L_0051bd5b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
L_0051bd6a:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB1Cu));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051BD7Cu); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051bc7c;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_0051bd88:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebx + 0x9Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051BD98u); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051bda2:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0051bdb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x488u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF60u));
  { uint32_t _v = 0x5D3D80u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051BDD2u); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_0051bdeb;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5D3D84u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  goto L_0051bdfd;
L_0051bdeb:;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_ne()) goto L_0051bf27;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5D3D98u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_0051bdfd:;
  cpu.push32(0x0051BE02u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF60u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D3DACu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051BE1Eu); fn_004c58c0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_0051bf27;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB78u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051BE3Du); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB78u));
  { uint32_t _v = 0x5D3DB0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051BE4Eu); fn_005825f1(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB78u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051BE60u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051bf1d;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
L_0051be6c:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB78u));
  { uint32_t _v = 0x5D3DB4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051BE7Du); fn_005825f1(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.edx = static_cast<uint32_t>(((cpu.ecx * 4u) + 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051BE8Du); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_0051bec5;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_0051beb2;
L_0051be9f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_0051be9f;
L_0051beb2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051BEBBu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(0x0u));
L_0051bec5:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x0051BEDAu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB78u));
  { uint32_t _v = 0x5D3DB8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0051BEF1u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051BEF7u); fn_00581743(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB78u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051BF11u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051be6c;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_0051bf1d:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051bf27:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051bf40(Cpu& cpu) {
  cpu.esp += 12u; return;
}

void fn_0051bf50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(0x5D3DBCu);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.sub32(cpu.edx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_be()) goto L_0051bfa5;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_0051bf83:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + cpu.ebx));
  { uint32_t _v = 0x5D3DC4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051BF91u); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051bfb0;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.edx));
  cpu.sub32(cpu.edi, cpu.ecx);
  if (cpu.cc_be()) goto L_0051bf83;
L_0051bfa5:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051bfb0:;
  { uint32_t _v = 0x5D3DCCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051BFBDu); fn_0051c0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051bfdf;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0051BFCEu); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051bfdf:;
  { uint32_t _v = 0x5D3DD4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051BFECu); fn_0051c0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051c031;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x1u));
  cpu.push32(0x0051C001u); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(cpu.ecx));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_le()) goto L_0051c0bf;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051C026u); fn_00510350(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051c031:;
  { uint32_t _v = 0x5D3DDCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051C03Eu); fn_0051c0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051c064;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x2u));
  cpu.push32(0x0051C053u); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051c064:;
  { uint32_t _v = 0x5D3DE8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051C071u); fn_0051c0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051c097;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x3u));
  cpu.push32(0x0051C086u); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051c097:;
  { uint32_t _v = 0x5D3DF4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051C0A4u); fn_0051c0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051c0bf;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x4u));
  cpu.push32(0x0051C0B9u); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(cpu.eax));
L_0051c0bf:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0051c0d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051C0EEu); fn_005a8a00(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0051c100(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0051c11b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  goto L_0051c136;
L_0051c11b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0051c133;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_0051c136;
L_0051c133:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
L_0051c136:;
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0051c159;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  goto L_0051c16e;
L_0051c159:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0051c16e;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
L_0051c16e:;
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0051c19d;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051c19d:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0051c1b2;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
L_0051c1b2:;
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0051c1c0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2A30u)));
  cpu.push32(0x0051C1D2u); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2A30u)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(cpu.shl32(cpu.edi, static_cast<uint8_t>(0x10u)));
  cpu.push32(0x0051C1E4u); fn_00581608(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051c1f0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x1005u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0051C20Bu); fn_0051c870(cpu);
  cpu.wrf32((cpu.esi + 0x30u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x1008u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051C21Au); fn_0051c870(cpu);
  cpu.wrf32((cpu.esi + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051c230(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B4E70u));
  fn_004c8200(cpu); return;
}

void fn_0051c240(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0408u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0051c25b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_0051c276;
L_0051c25b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0051c273;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_0051c276;
L_0051c273:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
L_0051c276:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1008u; cpu.push32(_v); }
  cpu.wrf32((cpu.ecx + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051C287u); fn_0051c5c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051c290(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0408u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0051c2ab;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_0051c2c6;
L_0051c2ab:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0051c2c3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_0051c2c6;
L_0051c2c3:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
L_0051c2c6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1005u; cpu.push32(_v); }
  cpu.wrf32((cpu.ecx + 0x30u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051C2D7u); fn_0051c5c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051c310(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1008u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051C321u); fn_0051c370(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051c330(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1005u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051C341u); fn_0051c370(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051c370(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x1A8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.last_ip = 0x0051C37Eu; cpu.push32(0x0051C384u); win32_mixerGetNumDevs(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051c391;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051c391:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x28u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE58u));
  { uint32_t _v = 0x30u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x0051C39Eu; cpu.push32(0x0051C3A4u); win32_mixerGetDevCapsA(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_0051c3c1;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x28u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x0051C3B5u; cpu.push32(0x0051C3BBu); win32_mixerOpen(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0051c3dd;
L_0051c3c1:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051C3C9u); fn_0051cb00(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051C3CFu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051c3dd:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF1Cu));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFF1Cu), static_cast<uint32_t>(0xA8u));
  cpu.wr32((cpu.ebp + 0xFFFFFF34u), static_cast<uint32_t>(cpu.ecx));
  cpu.last_ip = 0x0051C3FDu; cpu.push32(0x0051C403u); win32_mixerGetLineInfoA(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0051c42f;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051C411u); fn_0051cb00(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051C417u); fn_004c97e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x0051C41Eu; cpu.push32(0x0051C424u); win32_mixerClose(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051c42f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF28u)));
  cpu.eax = static_cast<uint32_t>(0x94u);
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFE88u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(0x18u);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE88u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(0x50030001u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.last_ip = 0x0051C46Fu; cpu.push32(0x0051C475u); win32_mixerGetLineControlsA(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0051c4a1;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051C483u); fn_0051cb00(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051C489u); fn_004c97e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x0051C490u; cpu.push32(0x0051C496u); win32_mixerClose(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051c4a1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF38u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFE8Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.eax * 4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x4u));
  cpu.push32(0x0051C4D1u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.last_ip = 0x0051C4E3u; cpu.push32(0x0051C4E9u); win32_mixerGetControlDetailsA(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_0051c58f;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xCu)), 0x1005u);
  if (cpu.cc_ne()) goto L_0051c501;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x30u))));
  goto L_0051c504;
L_0051c501:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x2Cu))));
L_0051c504:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.st(0)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0051c525;
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) - cpu.st(0);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  goto L_0051c54c;
L_0051c525:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0051c546;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  goto L_0051c54c;
L_0051c546:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
L_0051c54c:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFEF0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF4u)))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.push32(0x0051C56Fu); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0051C577u); fn_00581608(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x0051C583u; cpu.push32(0x0051C589u); win32_mixerSetControlDetails(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0051c5a0;
L_0051c58f:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051C597u); fn_0051cb00(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051C59Du); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0051c5a0:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.last_ip = 0x0051C5A4u; cpu.push32(0x0051C5AAu); win32_mixerClose(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0051C5B0u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0051c5c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x1ACu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.last_ip = 0x0051C5CEu; cpu.push32(0x0051C5D4u); win32_mixerGetNumDevs(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051c5e1;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051c5e1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x28u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE54u));
  { uint32_t _v = 0x30u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x0051C5EEu; cpu.push32(0x0051C5F4u); win32_mixerGetDevCapsA(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_0051c611;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x28u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x0051C605u; cpu.push32(0x0051C60Bu); win32_mixerOpen(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0051c62d;
L_0051c611:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051C619u); fn_0051cb00(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051C61Fu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051c62d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF18u));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFF18u), static_cast<uint32_t>(0xA8u));
  cpu.wr32((cpu.ebp + 0xFFFFFF30u), static_cast<uint32_t>(cpu.ecx));
  cpu.last_ip = 0x0051C64Du; cpu.push32(0x0051C653u); win32_mixerGetLineInfoA(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF24u)));
  cpu.eax = static_cast<uint32_t>(0x94u);
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFE84u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(0x18u);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE84u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(0x50030001u));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.edx));
  cpu.last_ip = 0x0051C693u; cpu.push32(0x0051C699u); win32_mixerGetLineControlsA(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0051c6c5;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051C6A7u); fn_0051cb00(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051C6ADu); fn_004c97e0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.last_ip = 0x0051C6B4u; cpu.push32(0x0051C6BAu); win32_mixerClose(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051c6c5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFE88u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.eax * 4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x4u));
  cpu.push32(0x0051C6F5u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.esi));
  cpu.last_ip = 0x0051C707u; cpu.push32(0x0051C70Du); win32_mixerGetControlDetailsA(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_e()) goto L_0051c744;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051C71Du); fn_0051cb00(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051C723u); fn_004c97e0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.last_ip = 0x0051C72Au; cpu.push32(0x0051C730u); win32_mixerClose(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0051C736u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051c744:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFEECu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF0u)))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF0u)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF0u)))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0051c785;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  goto L_0051c788;
L_0051c785:;
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.st(0)));
L_0051c788:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0051c7ab;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  goto L_0051c7e9;
L_0051c7ab:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0051c7d1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  goto L_0051c7e6;
L_0051c7d1:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0051c7e1;
  cpu.fpu_push(cpu.st(0));
  goto L_0051c7e9;
L_0051c7e1:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
L_0051c7e6:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
L_0051c7e9:;
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.push32(0x0051C7FBu); fn_00581608(cpu);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0051C808u); fn_00581608(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.last_ip = 0x0051C814u; cpu.push32(0x0051C81Au); win32_mixerSetControlDetails(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0051c831;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051C828u); fn_0051cb00(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051C82Eu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0051c831:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x0051C835u; cpu.push32(0x0051C83Bu); win32_mixerClose(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0051C841u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.sub32(cpu.eax, 0x1005u);
  if (cpu.cc_ne()) goto L_0051c85f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebx + 0x30u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051c85f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebx + 0x2Cu), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0051c870(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x1A8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.last_ip = 0x0051C87Eu; cpu.push32(0x0051C884u); win32_mixerGetNumDevs(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051c946;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x28u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE58u));
  { uint32_t _v = 0x30u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x0051C899u; cpu.push32(0x0051C89Fu); win32_mixerGetDevCapsA(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_e()) goto L_0051c8ca;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051C8AFu); fn_0051cb00(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051C8B5u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.esi));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051c8ca:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x28u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x0051C8D5u; cpu.push32(0x0051C8DBu); win32_mixerOpen(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_e()) goto L_0051c904;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051C8E9u); fn_0051cb00(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051C8EFu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.esi));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051c904:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF1Cu));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFF1Cu), static_cast<uint32_t>(0xA8u));
  cpu.wr32((cpu.ebp + 0xFFFFFF34u), static_cast<uint32_t>(cpu.ecx));
  cpu.last_ip = 0x0051C924u; cpu.push32(0x0051C92Au); win32_mixerGetLineInfoA(cpu);
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_0051c955;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D3E04u; cpu.push32(_v); }
  cpu.push32(0x0051C939u); fn_004c97e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x0051C940u; cpu.push32(0x0051C946u); win32_mixerClose(cpu);
L_0051c946:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051c955:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF28u)));
  cpu.eax = static_cast<uint32_t>(0x94u);
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFE88u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE88u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(0x18u));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(0x50030001u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.last_ip = 0x0051C994u; cpu.push32(0x0051C99Au); win32_mixerGetLineControlsA(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_e()) goto L_0051c9cd;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051C9A8u); fn_0051cb00(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051C9AEu); fn_004c97e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x0051C9B5u; cpu.push32(0x0051C9BBu); win32_mixerClose(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.esi));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051c9cd:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF38u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFE8Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x18u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.eax * 4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x4u));
  cpu.push32(0x0051C9FDu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.last_ip = 0x0051CA0Eu; cpu.push32(0x0051CA14u); win32_mixerGetControlDetailsA(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_e()) goto L_0051ca4d;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051CA24u); fn_0051cb00(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051CA2Au); fn_004c97e0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.last_ip = 0x0051CA31u; cpu.push32(0x0051CA37u); win32_mixerClose(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051ca4d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFEF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.last_ip = 0x0051CA83u; cpu.push32(0x0051CA89u); win32_mixerClose(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0051CA8Fu); fn_00577380(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0051cab4;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051cab4:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0051c946;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) - cpu.st(0);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051cae0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.last_ip = 0x0051CAE6u; cpu.push32(0x0051CAECu); win32_mixerGetNumDevs(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_a()) goto L_0051caf9;
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
L_0051caf9:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051cb00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.eax, 0x400u);
  if (cpu.cc_a()) goto L_0051cb6f;
  if (cpu.cc_e()) goto L_0051cb66;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xFFFFFFFEu));
  cpu.sub32(cpu.eax, 0x9u);
  if (cpu.cc_a()) goto L_0051cb6f;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x51CB78u)); switch (_t) { case 0x0051CB27u: goto L_0051cb27; case 0x0051CB6Fu: goto L_0051cb6f; case 0x0051CB1Eu: goto L_0051cb1e; case 0x0051CB42u: goto L_0051cb42; case 0x0051CB39u: goto L_0051cb39; case 0x0051CB54u: goto L_0051cb54; case 0x0051CB5Du: goto L_0051cb5d; case 0x0051CB4Bu: goto L_0051cb4b; case 0x0051CB30u: goto L_0051cb30; default: cpu.last_ip = 0x0051CB17u; tail_indirect(cpu, _t); return; } }
L_0051cb1e:;
  cpu.eax = static_cast<uint32_t>(0x5D3E3Cu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051cb27:;
  cpu.eax = static_cast<uint32_t>(0x5D3EA8u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051cb30:;
  cpu.eax = static_cast<uint32_t>(0x5D3EFCu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051cb39:;
  cpu.eax = static_cast<uint32_t>(0x5D3F34u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051cb42:;
  cpu.eax = static_cast<uint32_t>(0x5D3FD4u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051cb4b:;
  cpu.eax = static_cast<uint32_t>(0x5D401Cu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051cb54:;
  cpu.eax = static_cast<uint32_t>(0x5D4050u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051cb5d:;
  cpu.eax = static_cast<uint32_t>(0x5D4098u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051cb66:;
  cpu.eax = static_cast<uint32_t>(0x5D40D8u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0051cb6f:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051cbb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0051CBBBu); fn_0051c230(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0051cbca;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0051CBC7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0051cbca:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0051cbe0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0051CBE8u); fn_005a4ed0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4E74u));
  cpu.wr8((cpu.esi + 0x2Du), static_cast<uint8_t>(cpu.al));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051cc10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.sub16(cpu.rd16((cpu.ebp + 0x8u)), 0x0u);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_0051cc42;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x2Du)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0051cc42;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051cc42;
  cpu.push32(0x0051CC30u); fn_005a4fd0(cpu);
  cpu.wr8((cpu.esi + 0x2Du), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(0x0u));
L_0051cc42:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0051cc50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADD3Bu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x44u; cpu.push32(_v); }
  cpu.push32(0x0051CC72u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_0051cc8c;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0051CC88u); fn_0051cbe0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  goto L_0051cc8e;
L_0051cc8c:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_0051cc8e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_ne()) goto L_0051ccbe;
  cpu.last_ip = 0x0051CC9Cu; cpu.push32(0x0051CCA2u); win32_GetActiveWindow(cpu);
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0051ccbe;
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0051ccbe:;
  cpu.sub16(cpu.rd16((cpu.ebp + 0x1Cu)), cpu.bx);
  if (cpu.cc_ne()) goto L_0051ccd9;
  cpu.wr8((cpu.esi + 0x2Du), static_cast<uint8_t>(cpu.bl));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0051ccd9:;
  cpu.sub8(cpu.rd8((cpu.esi + 0x2Du)), cpu.bl);
  if (cpu.cc_e()) goto L_0051ccf0;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0051ccf0:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.esi + 0x2Du), static_cast<uint8_t>(0x1u));
  cpu.push32(0x0051CCFCu); fn_005a5770(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051CD03u); fn_005a5510(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x0051CD1Fu; cpu.push32(0x0051CD21u); call_indirect(cpu, _t); }
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_0051cd70;
  cpu.sub32(cpu.rd32((cpu.ebp + 0x10u)), cpu.ebx);
  if (cpu.cc_e()) goto L_0051cd4e;
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_ne()) goto L_0051cd34;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  goto L_0051cd39;
L_0051cd34:;
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
L_0051cd39:;
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051CD48u); fn_005a5160(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051cd70;
  goto L_0051cd6a;
L_0051cd4e:;
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_e()) goto L_0051cd70;
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051CD66u); fn_005a5160(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051cd70;
L_0051cd6a:;
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.ebx));
L_0051cd70:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051cd90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0051cdd1;
L_0051cda4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051cdba;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x0051CDB0u; cpu.push32(0x0051CDB6u); win32_lstrcmpA(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051cdce;
L_0051cdba:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x14u)), cpu.edi);
  if (cpu.cc_le()) goto L_0051cdc5;
  cpu.wr32((cpu.ebx + 0x18u), static_cast<uint32_t>(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
L_0051cdc5:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_0051cda4;
  goto L_0051cdd1;
L_0051cdce:;
  cpu.wr32((cpu.ebx + 0x18u), static_cast<uint32_t>(cpu.esi));
L_0051cdd1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051cde3;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051cde3:;
  cpu.ecx = static_cast<uint32_t>(0x9u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.rep_stosd();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x40u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x24u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051ce0b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x3Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x1u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051ce12;
L_0051ce0b:;
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x11u));
L_0051ce12:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051CE1Du); fn_005a5630(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051ce2a;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051ce2a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051CE39u); fn_005a5860(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x1Cu)); cpu.last_ip = 0x0051CE3Fu; cpu.push32(0x0051CE42u); call_indirect(cpu, _t); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x30u)); cpu.last_ip = 0x0051CE4Eu; cpu.push32(0x0051CE51u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0051ce80(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x3B9u; cpu.push32(_v); }
  cpu.push32(0x0051CE8Du); fn_004bacd0(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4E78u));
  cpu.last_ip = 0x0051CE93u; cpu.push32(0x0051CE99u); win32_GetActiveWindow(cpu);
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8((cpu.esi + 0x8u), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.esi + 0x9u), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.esi + 0x14u), static_cast<uint8_t>(cpu.al));
  cpu.wr16((cpu.esi + 0x4u), static_cast<uint16_t>(cpu.ax));
  cpu.wr8((cpu.esi + 0x10u), static_cast<uint8_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0051cec0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x5B02D0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x808u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4E78u));
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x0051CEDBu; cpu.push32(0x0051CEDDu); call_indirect(cpu, _t); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x804u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x0051CEE8u; cpu.push32(0x0051CEEAu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051CEF1u); fn_004bad00(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

} // namespace mm2
