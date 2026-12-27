#include "lifted/mm2_decls.hpp"
namespace mm2 {
void fn_004fe7b0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B41B4u));
  fn_0050ce70(cpu); return;
}

void fn_004fe7c0(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0xE4u), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004fe7d0(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0xE4u), static_cast<uint32_t>(0x1u));
  cpu.esp += 4u; return;
}

void fn_004fe7e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.edx, cpu.edx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_004fe820;
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_004fe820;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xBCu));
  { uint32_t _v = 0x28u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004FE80Bu); fn_005823b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004FE81Au); fn_004e6b40(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004fe820:;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xBCu));
  { uint32_t _v = 0x5D1370u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004FE831u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004FE840u); fn_004e6b40(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fe850(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004FE85Bu); fn_004fe7b0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004fe86a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004FE867u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fe86a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004fe880(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD198u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x40u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004FE8ACu); fn_004e0770(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x8Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004FE8BCu); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xECu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004FE8CBu); fn_004c7a40(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xF8u));
  cpu.push32(0x004FE8D6u); fn_004c7a40(cpu);
  { uint32_t _v = 0x5D1374u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x5B4200u));
  cpu.push32(0x004FE8E8u); fn_004e0930(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xD4u));
  { uint32_t _v = 0x5D1384u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0xB0u), static_cast<uint32_t>(0x6u));
  cpu.wr32((cpu.ebx + 0xB4u), static_cast<uint32_t>(0x8u));
  cpu.wr32((cpu.ebx + 0x114u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x9Cu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x98u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x12Cu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x13Cu), static_cast<uint32_t>(0x1u));
  cpu.push32(0x004FE92Fu); fn_00581e2a(cpu);
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0xC8u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0xC4u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x10Cu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004FE94Bu); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(0x6B0548u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebx + 0xCCu), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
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
  cpu.push32(0x004FE97Fu); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(0x6B054Cu);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.wr32((cpu.ebx + 0xD0u), static_cast<uint32_t>(cpu.edx));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = 0x4FF490u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x004FE9BAu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = 0x27u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = 0x3D19999Au; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  { uint32_t _v = 0x3F1D2F1Bu; cpu.push32(_v); }
  { uint32_t _v = 0x3F62A993u; cpu.push32(_v); }
  { uint32_t _v = 0x3DB33333u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x6B0550u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FEA06u); fn_004e1700(cpu);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0xE8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FEA15u); fn_004e0b50(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x004FEA1Cu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  if (cpu.cc_e()) goto L_004fea33;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FEA31u); fn_00532670(cpu);
  goto L_004fea35;
L_004fea33:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004fea35:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB4u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.edx = static_cast<uint32_t>((cpu.edx + (cpu.edx * 2u)));
  cpu.wr32((cpu.ebx + 0x94u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3EB80347u; cpu.push32(_v); }
  { uint32_t _v = 0x3E7DD97Fu; cpu.push32(_v); }
  { uint32_t _v = 0x3EA00000u; cpu.push32(_v); }
  cpu.push32(0x004FEA66u); fn_00532840(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x5D138Cu; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x004FEA80u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x94u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FEA8Cu); fn_00532b10(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xE4u)));
  cpu.wr32((cpu.ebx + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB4u)));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_le()) goto L_004feb5e;
L_004feab1:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  { uint32_t _v = 0x5D1394u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FEAC0u); fn_00581e2a(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3C23D70Au; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x004FEAE6u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x94u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FEAF2u); fn_00532c70(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x004FEB13u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x94u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FEB1Fu); fn_00532c70(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3E99999Au; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x004FEB40u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x94u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FEB4Cu); fn_00532c70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB4u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_l()) goto L_004feab1;
L_004feb5e:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FEB65u); fn_004ff910(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0xB0u), static_cast<uint32_t>(0x3u));
  cpu.push32(0x004FEB76u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  if (cpu.cc_e()) goto L_004feb8d;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FEB8Bu); fn_00532670(cpu);
  goto L_004feb8f;
L_004feb8d:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004feb8f:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.ebx + 0x98u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FEBA1u); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x98u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3E0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F0E0000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F200000u; cpu.push32(_v); }
  { uint32_t _v = 0x3EDB3333u; cpu.push32(_v); }
  cpu.push32(0x004FEBC9u); fn_00532840(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB0u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_le()) goto L_004fec23;
L_004febd8:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  { uint32_t _v = 0x5D1398u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FEBE7u); fn_00581e2a(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xE4u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x004FEC09u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x98u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FEC15u); fn_00532c70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB0u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_l()) goto L_004febd8;
L_004fec23:;
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x004FEC2Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  if (cpu.cc_e()) goto L_004fec41;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FEC3Fu); fn_00532670(cpu);
  goto L_004fec43;
L_004fec41:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004fec43:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.ebx + 0x9Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FEC55u); fn_004a0e60(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0xC0u))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B41FCu)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3EB26666u; cpu.push32(_v); }
  { uint32_t _v = 0x3E0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3D666666u; cpu.push32(_v); }
  cpu.push32(0x004FEC85u); fn_00532840(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
L_004fec8a:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  { uint32_t _v = 0x5D139Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FEC99u); fn_00581e2a(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0xC0u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3C23D70Au; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x004FECBFu); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FECCBu); fn_00532c70(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, 0x7u);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_l()) goto L_004fec8a;
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x004FECDBu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  if (cpu.cc_e()) goto L_004fecf2;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FECF0u); fn_00532670(cpu);
  goto L_004fecf4;
L_004fecf2:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004fecf4:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.ebx + 0xA0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FED06u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xA0u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = 0x3DD11111u; cpu.push32(_v); }
  { uint32_t _v = 0x3E940000u; cpu.push32(_v); }
  { uint32_t _v = 0x3EE22222u; cpu.push32(_v); }
  { uint32_t _v = 0x3EDB3333u; cpu.push32(_v); }
  cpu.push32(0x004FED29u); fn_00532840(cpu);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x3C23D70Au));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004fed32:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  { uint32_t _v = 0x5D13A0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004FED41u); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3C23D70Au; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x004FED5Fu); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xA0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FED6Bu); fn_00532c70(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B2F20u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, 0x5u);
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_l()) goto L_004fed32;
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x114u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xEu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x3D009D49u; cpu.push32(_v); }
  { uint32_t _v = 0x3DD11111u; cpu.push32(_v); }
  { uint32_t _v = 0x3E940000u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x3EE22222u; cpu.push32(_v); }
  { uint32_t _v = 0x3EDB3333u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FEDC8u); fn_004e1580(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x12Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3EEDE00Du; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3F3A64C3u; cpu.push32(_v); }
  { uint32_t _v = 0x5D13A4u; cpu.push32(_v); }
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FEE17u); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F1089A0u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3F3A64C3u; cpu.push32(_v); }
  { uint32_t _v = 0x5D13B0u; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FEE60u); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x11Cu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x6B18C4u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x500430u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x004FEE9Au); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3E19999Au; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D13BCu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FEECBu); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x124u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x6B18C4u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x500430u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FEF03u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3E19999Au; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D13C8u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FEF34u); fn_004e2340(cpu);
  { uint32_t _v = 0x84u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x120u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FEF44u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x6u));
  if (cpu.cc_e()) goto L_004fef5b;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FEF59u); fn_004ed880(cpu);
  goto L_004fef5d;
L_004fef5b:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004fef5d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x120u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.ebx + 0x138u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FEF73u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x138u)));
  { uint32_t _v = 0x3ECBBBBCu; cpu.push32(_v); }
  { uint32_t _v = 0x3F3D999Au; cpu.push32(_v); }
  { uint32_t _v = 0x5D13D4u; cpu.push32(_v); }
  cpu.push32(0x004FEF8Du); fn_004ed8e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x13Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x5Cu)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x60u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D13E0u; cpu.push32(_v); }
  { uint32_t _v = 0x270Fu; cpu.push32(_v); }
  cpu.push32(0x004FEFDEu); fn_004e2340(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x118u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FEFEBu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x7u));
  if (cpu.cc_e()) goto L_004ff002;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FF000u); fn_00532670(cpu);
  goto L_004ff004;
L_004ff002:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004ff004:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x3D911111u; cpu.push32(_v); }
  { uint32_t _v = 0x3EB4CCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F533333u; cpu.push32(_v); }
  { uint32_t _v = 0x3D666666u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.ebx + 0x140u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FF02Du); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5D13ECu; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x004FF042u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x140u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF04Eu); fn_00532c70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x140u)));
  { uint32_t _v = 0x5D13F4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004FF05Fu); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x140u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FF06Du); fn_004a0e60(cpu);
  { uint32_t _v = 0x3DE66666u; cpu.push32(_v); }
  { uint32_t _v = 0x3EE73333u; cpu.push32(_v); }
  { uint32_t _v = 0x5D13FCu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FF085u); fn_004e1dc0(cpu);
  cpu.wr32((cpu.ebx + 0x134u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x004FF08Fu; cpu.push32(0x004FF092u); call_indirect(cpu, _t); }
  { uint32_t _v = 0x18Eu; cpu.push32(_v); }
  cpu.push32(0x004FF09Cu); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF0A2u); fn_004c8180(cpu);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0xE4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F1089A0u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3F3A64C3u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1408u; cpu.push32(_v); }
  { uint32_t _v = 0x3E9u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FF0F2u); fn_004e2340(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0x128u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0xBCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004FF106u); fn_005003a0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FF10Eu); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x120u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x004FF116u; cpu.push32(0x004FF119u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x124u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x004FF121u; cpu.push32(0x004FF124u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004ff140(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD1B8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4200u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  cpu.push32(0x004FF171u); fn_004ff260(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF17Du); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF189u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF195u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x9Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ff1a8;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004FF1A6u; cpu.push32(0x004FF1A8u); call_indirect(cpu, _t); }
L_004ff1a8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ff1b8;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004FF1B6u; cpu.push32(0x004FF1B8u); call_indirect(cpu, _t); }
L_004ff1b8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ff1c8;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004FF1C6u; cpu.push32(0x004FF1C8u); call_indirect(cpu, _t); }
L_004ff1c8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ff1d8;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004FF1D6u; cpu.push32(0x004FF1D8u); call_indirect(cpu, _t); }
L_004ff1d8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ff1e8;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004FF1E6u; cpu.push32(0x004FF1E8u); call_indirect(cpu, _t); }
L_004ff1e8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ff1f8;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004FF1F6u; cpu.push32(0x004FF1F8u); call_indirect(cpu, _t); }
L_004ff1f8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF208u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004FF219u); fn_004e0870(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ff230(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004ff240(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x118u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x38u)); cpu.last_ip = 0x004FF248u; tail_indirect(cpu, _t); return; }
}

void fn_004ff260(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ff29d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004ff2b5;
L_004ff27a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ff290;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF28Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004ff290:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004ff27a;
  goto L_004ff2b5;
L_004ff29d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FF2ACu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
L_004ff2b5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x104u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x10Cu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_le()) goto L_004ff2fe;
L_004ff2d5:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = 0x6B0554u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  cpu.push32(0x004FF2F3u); fn_00532d50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004ff2d5;
L_004ff2fe:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF310u); fn_004e6b40(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ff320(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_004ff3b9;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_004ff3b9;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ff35d;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF35Au); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004ff35d:;
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FF36Fu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.edx + (cpu.ecx * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xD4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF39Bu); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.wr32((cpu.esi + 0x10Cu), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004FF3B9u); fn_004ff3c0(cpu);
L_004ff3b9:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004ff3c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_004ff47a;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_004ff3ed;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  goto L_004ff3f3;
L_004ff3ed:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0xFFFFFFFFu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_004ff3f3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x104u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.sub32(cpu.ecx, cpu.ebx);
  if (cpu.cc_ne()) goto L_004ff464;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_e()) goto L_004ff440;
L_004ff409:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ff423;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004FF423u); fn_00532d50(cpu);
L_004ff423:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x1u));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x1u));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.sub32(cpu.edi, cpu.eax);
  cpu.ebx = static_cast<uint32_t>(cpu.edx);
  if (cpu.cc_ne()) goto L_004ff409;
L_004ff440:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  cpu.push32(0x004FF45Du); fn_00532d50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004ff464:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  cpu.push32(0x004FF474u); fn_00532d50(cpu);
  { uint32_t _ea = (cpu.esi + 0x104u); cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
L_004ff47a:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ff490(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x100u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xE4u)));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
L_004ff4ac:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004ff4d0;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004ff4cc;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004ff4d0;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004ff4ac;
L_004ff4cc:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004ff4d5;
L_004ff4d0:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_004ff4d5:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ff551;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x6B1774u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF00u));
  { uint32_t _v = 0x5D1414u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF4F0u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF00u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FF501u); fn_004ff320(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = 0x6B0558u; cpu.push32(_v); }
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xD0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xE8u)));
  cpu.push32(0x004FF538u); fn_004e6b40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xECu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x1Cu), static_cast<uint32_t>(0x5u));
  cpu.push32(0x004FF551u); fn_004c7b50(cpu);
L_004ff551:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ff560(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32((cpu.edx + 0x1Cu)), 0x5u);
  if (cpu.cc_ne()) goto L_004ff5a3;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xD0u)));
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
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.edx + 0x1Cu), static_cast<uint32_t>(0x2u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004ff5a3:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004ff5b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x114u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.edx, cpu.edx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_le()) goto L_004ff60c;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x130u)));
L_004ff5cc:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004ff5d4:;
  cpu.bl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.dl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004ff5f8;
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004ff5f4;
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x1u)));
  cpu.dl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004ff5f8;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_ne()) goto L_004ff5d4;
L_004ff5f4:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  goto L_004ff5fd;
L_004ff5f8:;
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, 0xFFFFFFFFu));
L_004ff5fd:;
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ff60f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004ff5cc;
L_004ff60c:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
L_004ff60f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004ff620(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D141Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1424u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF63Cu); fn_004ff640(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004ff640(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD1CDu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x114u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_004ff68b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x130u)));
L_004ff672:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.sub32(cpu.rd32((cpu.esi + 0x88u)), cpu.edi);
  if (cpu.cc_e()) goto L_004ff822;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_l()) goto L_004ff672;
L_004ff68b:;
  { uint32_t _v = 0x98u; cpu.push32(_v); }
  cpu.push32(0x004FF695u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_e()) goto L_004ff6b2;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004FF6ABu); fn_0059f8c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  goto L_004ff6b7;
L_004ff6b2:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
L_004ff6b7:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x12Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xC4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x58u)); cpu.last_ip = 0x004FF6E2u; cpu.push32(0x004FF6E5u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x114u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FF6F8u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x114u)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004ff722;
L_004ff709:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x130u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x114u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004ff709;
L_004ff722:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x114u)));
  cpu.wr32((cpu.edi + (cpu.edx * 4u)), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x114u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004ff744;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x130u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF741u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004ff744:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x114u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x12Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x130u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebx + 0x114u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004FF763u); fn_004eb4f0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x004FF77Cu); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x94u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF788u); fn_00532b10(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B4248u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004ff7d3;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x5u)));
  cpu.wr8((cpu.ebp + 0x8u), static_cast<uint8_t>(cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x004FF7A2u; cpu.push32(0x004FF7A8u); win32_IsDBCSLeadByte(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_004ff7c0;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x5D142Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004FF7BBu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  goto L_004ff7f6;
L_004ff7c0:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x5D1434u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF7CEu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  goto L_004ff7f6;
L_004ff7d3:;
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
L_004ff7f6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FF815u); fn_0059fa00(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x12Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004FF81Fu; cpu.push32(0x004FF822u); call_indirect(cpu, _t); }
L_004ff822:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004ff840(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ge()) goto L_004ff903;
  cpu.eax = static_cast<uint32_t>(((cpu.eax * 4u) + 0xFFFFFFFCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF865u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_004ff881;
L_004ff86e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.sub32(cpu.ecx, cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.eax + (cpu.ecx * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_l()) goto L_004ff86e;
L_004ff881:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + 0xFFFFFFFFu));
  cpu.sub32(cpu.edi, cpu.ecx);
  if (cpu.cc_ge()) goto L_004ff8ae;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x1u));
  cpu.sub32(cpu.ecx, cpu.edx);
  if (cpu.cc_ge()) goto L_004ff8ae;
L_004ff895:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.eax + (cpu.ecx * 4u) + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  cpu.sub32(cpu.ecx, cpu.edx);
  if (cpu.cc_l()) goto L_004ff895;
L_004ff8ae:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  cpu.wr32((cpu.esi + 0x130u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x114u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x12Cu)));
  cpu.push32(0x004FF8CCu); fn_004eb490(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004ff8f8;
L_004ff8d8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x12Cu)));
  cpu.push32(0x004FF8EDu); fn_004eb4f0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004ff8d8;
L_004ff8f8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x12Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004FF900u; cpu.push32(0x004FF903u); call_indirect(cpu, _t); }
L_004ff903:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004ff910(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x004FF91Bu; cpu.push32(0x004FF91Eu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x12Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ff98a;
  cpu.push32(0x004FF92Du); fn_004eb490(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004ff97f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ff97f;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.esi + 0x114u), static_cast<uint32_t>(cpu.eax));
L_004ff948:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ff95d;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004FF95Bu; cpu.push32(0x004FF95Du); call_indirect(cpu, _t); }
L_004ff95d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x114u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004ff948;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FF97Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004ff97f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x12Cu)));
  cpu.push32(0x004FF98Au); fn_004ebdc0(cpu);
L_004ff98a:;
  cpu.wr32((cpu.esi + 0x114u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ff9a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_004ff9cc;
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FF9C0u); fn_004ff5b0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_004ff9cc;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004FF9CCu); fn_004ff840(cpu);
L_004ff9cc:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004ff9e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x114u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.edx, cpu.edx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_le()) goto L_004ffa38;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x130u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
L_004ff9fd:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.sub32(cpu.rd32((cpu.ebx + 0x88u)), cpu.edi);
  if (cpu.cc_e()) goto L_004ffa16;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_l()) goto L_004ff9fd;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004ffa16:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ffa2c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.eax * 4u))));
  cpu.push32(0x004FFA25u); fn_0059fbe0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004ffa2c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.eax * 4u))));
  cpu.push32(0x004FFA38u); fn_0059fc10(cpu);
L_004ffa38:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004ffa40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x114u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.edx, cpu.edx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_le()) goto L_004ffa6f;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x130u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
L_004ffa5d:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.sub32(cpu.rd32((cpu.ebx + 0x88u)), cpu.edi);
  if (cpu.cc_e()) goto L_004ffa78;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_l()) goto L_004ffa5d;
L_004ffa6f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004ffa78:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.eax * 4u))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.al = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004ffa90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD1DFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.push32(0x004FFAB6u); fn_0049f150(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_004ffcb0;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x4FFCECu)); switch (_t) { case 0x004FFC71u: goto L_004ffc71; case 0x004FFAD2u: goto L_004ffad2; case 0x004FFC78u: goto L_004ffc78; case 0x004FFB47u: goto L_004ffb47; case 0x004FFBDFu: goto L_004ffbdf; default: cpu.last_ip = 0x004FFACBu; tail_indirect(cpu, _t); return; } }
L_004ffad2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x004FFADDu); fn_00524320(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x80u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004ffb02;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.push32(0x004FFB02u); fn_00412500(cpu);
L_004ffb02:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.push32(0x004FFB29u); fn_004a0910(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x6B0528u; cpu.push32(_v); }
  cpu.push32(0x004FFB36u); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FFB3Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  goto L_004ffcc2;
L_004ffb47:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x004FFB52u); fn_00524320(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x84u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004ffb9a;
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_le()) goto L_004ffb94;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ffb85;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FFB82u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004ffb85:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004FFB8Eu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
L_004ffb94:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
L_004ffb9a:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.push32(0x004FFBC1u); fn_004a0910(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x6B0528u; cpu.push32(_v); }
  cpu.push32(0x004FFBCEu); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FFBD7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  goto L_004ffcc2;
L_004ffbdf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x004FFBEAu); fn_00524320(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004ffc2f;
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_le()) goto L_004ffc29;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ffc1a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FFC17u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004ffc1a:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004FFC23u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
L_004ffc29:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
L_004ffc2f:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.push32(0x004FFC56u); fn_004a0910(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x6B0528u; cpu.push32(_v); }
  cpu.push32(0x004FFC63u); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FFC6Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  goto L_004ffcc2;
L_004ffc71:;
  { uint32_t _v = 0x18Fu; cpu.push32(_v); }
  goto L_004ffc94;
L_004ffc78:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B18BCu));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x0u));
  if (cpu.cc_e()) goto L_004ffca9;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_004ffc8f;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_004ffcc2;
  { uint32_t _v = 0x192u; cpu.push32(_v); }
  goto L_004ffc94;
L_004ffc8f:;
  { uint32_t _v = 0x191u; cpu.push32(_v); }
L_004ffc94:;
  cpu.push32(0x004FFC99u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x6B0528u; cpu.push32(_v); }
  cpu.push32(0x004FFCA4u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  goto L_004ffcc2;
L_004ffca9:;
  { uint32_t _v = 0x190u; cpu.push32(_v); }
  goto L_004ffc94;
L_004ffcb0:;
  { uint32_t _v = 0x5D143Cu; cpu.push32(_v); }
  { uint32_t _v = 0x6B0528u; cpu.push32(_v); }
  cpu.push32(0x004FFCBFu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
L_004ffcc2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FFCD2u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(0x6B0528u);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ffd00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x180u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_004ffe16;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004FFD42u); fn_005329e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  { uint32_t _v = 0x6B055Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004FFD54u); fn_00532d50(cpu);
  { uint32_t _v = 0x193u; cpu.push32(_v); }
  cpu.push32(0x004FFD5Eu); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004FFD6Fu); fn_00532d50(cpu);
  { uint32_t _v = 0x194u; cpu.push32(_v); }
  cpu.push32(0x004FFD79u); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x004FFD8Au); fn_00532d50(cpu);
  { uint32_t _v = 0x195u; cpu.push32(_v); }
  cpu.push32(0x004FFD94u); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.push32(0x004FFDA5u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  { uint32_t _v = 0x6B0560u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.push32(0x004FFDB7u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  { uint32_t _v = 0x6B0564u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.push32(0x004FFDC9u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3F800000u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x140u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004FFDF4u); fn_005329e0(cpu);
  { uint32_t _v = 0x196u; cpu.push32(_v); }
  cpu.push32(0x004FFDFEu); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x140u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004FFE0Fu); fn_00532d50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004ffe16:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x004FFE43u); fn_005329e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x004FFE4Eu); fn_00524320(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x197u; cpu.push32(_v); }
  cpu.push32(0x004FFE5Cu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE80u));
  { uint32_t _v = 0x5D1444u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004FFE71u); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_004fffa6;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x500278u)); switch (_t) { case 0x004FFE89u: goto L_004ffe89; case 0x004FFEB3u: goto L_004ffeb3; case 0x004FFEF1u: goto L_004ffef1; case 0x004FFF2Bu: goto L_004fff2b; case 0x004FFF65u: goto L_004fff65; case 0x00500026u: goto L_00500026; case 0x0050002Du: goto L_0050002d; case 0x00500034u: goto L_00500034; case 0x0050003Bu: goto L_0050003b; case 0x00500067u: goto L_00500067; case 0x0050006Eu: goto L_0050006e; case 0x00500075u: goto L_00500075; case 0x0050007Cu: goto L_0050007c; default: cpu.last_ip = 0x004FFE82u; tail_indirect(cpu, _t); return; } }
L_004ffe89:;
  cpu.edi = static_cast<uint32_t>(0x5D144Cu);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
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
  goto L_004fffa6;
L_004ffeb3:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB8u));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.edx + 0x7Cu));
  cpu.push32(0x004FFEC7u); fn_004a0910(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB8u)));
  goto L_004fff9d;
L_004ffef1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x7Cu));
  cpu.push32(0x004FFF04u); fn_004a0910(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA8u)));
  goto L_004fff9d;
L_004fff2b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x7Cu));
  cpu.push32(0x004FFF3Eu); fn_004a0910(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB0u)));
  goto L_004fff9d;
L_004fff65:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x7Cu));
  cpu.push32(0x004FFF78u); fn_004a0910(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
L_004fff9d:;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004FFFA3u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004fffa6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004FFFB7u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004FFFBEu); fn_004ffa90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004FFFCCu); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x140u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x004FFFF7u); fn_005329e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x00500002u); fn_00524320(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x140u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00500013u); fn_00532d50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1668u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.eax, 0x3u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_a()) goto L_00500056;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x50028Cu)); switch (_t) { case 0x00500026u: goto L_00500026; case 0x0050002Du: goto L_0050002d; case 0x00500034u: goto L_00500034; case 0x0050003Bu: goto L_0050003b; case 0x00500067u: goto L_00500067; case 0x0050006Eu: goto L_0050006e; case 0x00500075u: goto L_00500075; case 0x0050007Cu: goto L_0050007c; case 0x004FFF65u: goto L_004fff65; case 0x004FFF2Bu: goto L_004fff2b; case 0x004FFEF1u: goto L_004ffef1; case 0x004FFEB3u: goto L_004ffeb3; case 0x004FFE89u: goto L_004ffe89; default: cpu.last_ip = 0x0050001Fu; tail_indirect(cpu, _t); return; } }
L_00500026:;
  { uint32_t _v = 0x198u; cpu.push32(_v); }
  goto L_00500040;
L_0050002d:;
  { uint32_t _v = 0x270u; cpu.push32(_v); }
  goto L_00500040;
L_00500034:;
  { uint32_t _v = 0x199u; cpu.push32(_v); }
  goto L_00500040;
L_0050003b:;
  { uint32_t _v = 0x19Au; cpu.push32(_v); }
L_00500040:;
  cpu.push32(0x00500045u); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x00500056u); fn_00532d50(cpu);
L_00500056:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1664u));
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_a()) goto L_00500097;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x50029Cu)); switch (_t) { case 0x00500067u: goto L_00500067; case 0x0050006Eu: goto L_0050006e; case 0x00500075u: goto L_00500075; case 0x0050007Cu: goto L_0050007c; case 0x0050003Bu: goto L_0050003b; case 0x00500034u: goto L_00500034; case 0x0050002Du: goto L_0050002d; case 0x00500026u: goto L_00500026; case 0x004FFF65u: goto L_004fff65; case 0x004FFF2Bu: goto L_004fff2b; case 0x004FFEF1u: goto L_004ffef1; case 0x004FFEB3u: goto L_004ffeb3; case 0x004FFE89u: goto L_004ffe89; default: cpu.last_ip = 0x00500060u; tail_indirect(cpu, _t); return; } }
L_00500067:;
  { uint32_t _v = 0x19Cu; cpu.push32(_v); }
  goto L_00500081;
L_0050006e:;
  { uint32_t _v = 0x19Du; cpu.push32(_v); }
  goto L_00500081;
L_00500075:;
  { uint32_t _v = 0x19Eu; cpu.push32(_v); }
  goto L_00500081;
L_0050007c:;
  { uint32_t _v = 0x19Fu; cpu.push32(_v); }
L_00500081:;
  cpu.push32(0x00500086u); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.push32(0x00500097u); fn_00532d50(cpu);
L_00500097:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_ne()) goto L_005000e2;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1658u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x1A2u; cpu.push32(_v); }
  cpu.push32(0x005000B2u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1450u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005000C4u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.push32(0x005000D8u); fn_00532d50(cpu);
  { uint32_t _v = 0x5D1458u; cpu.push32(_v); }
  goto L_0050025c;
L_005000e2:;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_ne()) goto L_00500245;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B18D0u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x0u));
  if (cpu.cc_e()) goto L_0050013e;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x64u));
  if (cpu.cc_e()) goto L_00500128;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x64u));
  if (cpu.cc_e()) goto L_00500112;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = 0x5D1468u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050010Du); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  goto L_0050015a;
L_00500112:;
  { uint32_t _v = 0x1A6u; cpu.push32(_v); }
  cpu.push32(0x0050011Cu); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = 0x5D1464u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  goto L_00500152;
L_00500128:;
  { uint32_t _v = 0x1A5u; cpu.push32(_v); }
  cpu.push32(0x00500132u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = 0x5D1460u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_00500152;
L_0050013e:;
  { uint32_t _v = 0x1A4u; cpu.push32(_v); }
  cpu.push32(0x00500148u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = 0x5D145Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
L_00500152:;
  cpu.push32(0x00500157u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
L_0050015a:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x1A7u; cpu.push32(_v); }
  cpu.push32(0x00500168u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF00u));
  { uint32_t _v = 0x5D1488u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050017Du); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF00u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.push32(0x00500194u); fn_00532d50(cpu);
  cpu.sub32(cpu.rd32(0x6B18C0u), 0x2u);
  if (cpu.cc_ne()) goto L_005001c0;
  { uint32_t _v = 0x1A8u; cpu.push32(_v); }
  cpu.push32(0x005001A7u); fn_00534790(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B18CCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = 0x5D1490u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005001BDu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
L_005001c0:;
  cpu.sub32(cpu.rd32(0x6B18C0u), 0x1u);
  if (cpu.cc_ne()) goto L_005001f1;
  { uint32_t _v = 0x1A9u; cpu.push32(_v); }
  cpu.push32(0x005001D3u); fn_00534790(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B18C8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005001DFu); fn_00581608(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = 0x5D1498u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005001EEu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
L_005001f1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B18C0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00500216;
  { uint32_t _v = 0x1AAu; cpu.push32(_v); }
  cpu.push32(0x00500204u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = 0x5D14A0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00500213u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
L_00500216:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1ABu; cpu.push32(_v); }
  cpu.push32(0x00500224u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF00u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D14A4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00500239u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF00u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  goto L_0050025c;
L_00500245:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  { uint32_t _v = 0x5D14ACu; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.push32(0x00500257u); fn_00532d50(cpu);
  { uint32_t _v = 0x5D14B0u; cpu.push32(_v); }
L_0050025c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.push32(0x00500269u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00500270u); fn_005004e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005002b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x1ACu; cpu.push32(_v); }
  cpu.push32(0x005002C7u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D14B4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005002D9u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x005002EDu); fn_00532d50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1ADu; cpu.push32(_v); }
  cpu.push32(0x005002FBu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D14BCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050030Du); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00500321u); fn_00532d50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1AEu; cpu.push32(_v); }
  cpu.push32(0x0050032Fu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D14C4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00500341u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x00500355u); fn_00532d50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00500360(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0xBCu), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x118u)));
  { uint32_t _v = 0x5D14CCu; cpu.push32(_v); }
  cpu.push32(0x0050037Au); fn_004eea90(cpu);
  cpu.esp += 4u; return;
}

void fn_00500380(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0xBCu), static_cast<uint32_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x118u)));
  { uint32_t _v = 0x5D14D4u; cpu.push32(_v); }
  cpu.push32(0x0050039Au); fn_004eea90(cpu);
  cpu.esp += 4u; return;
}

void fn_005003a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.al = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0xB8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_005003ec;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  { uint32_t _v = 0x5D14DCu; cpu.push32(_v); }
  cpu.push32(0x005003CAu); fn_004eea90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005003D1u); fn_004ff240(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x005003D9u; cpu.push32(0x005003DCu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x128u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x005003E4u; cpu.push32(0x005003E7u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005003ec:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005003fd;
  { uint32_t _v = 0x5D14E8u; cpu.push32(_v); }
  goto L_00500402;
L_005003fd:;
  { uint32_t _v = 0x5D14F0u; cpu.push32(_v); }
L_00500402:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  cpu.push32(0x0050040Du); fn_004eea90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x00500415u; cpu.push32(0x00500418u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x128u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00500420u; cpu.push32(0x00500423u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00500430(Cpu& cpu) {
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xF8u));
  cpu.push32(0x0050043Du); fn_004c7b50(cpu);
  cpu.esp += 4u; return;
}

void fn_00500440(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B18BCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_005004bf;
  cpu.sub32(cpu.rd32(0x6B1610u), 0x2u);
  if (cpu.cc_ne()) goto L_005004bf;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0050045Cu); fn_005005e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x00500464u; cpu.push32(0x00500467u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x124u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x0050046Fu; cpu.push32(0x00500472u); call_indirect(cpu, _t); }
  cpu.sub32(cpu.rd32(0x6B18BCu), 0x1u);
  if (cpu.cc_ne()) goto L_0050049d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  { uint32_t _v = 0x5D14F8u; cpu.push32(_v); }
  cpu.push32(0x0050048Bu); fn_004eea90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x124u)));
  { uint32_t _v = 0x5D1504u; cpu.push32(_v); }
  cpu.push32(0x0050049Bu); fn_004eea90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0050049d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  { uint32_t _v = 0x5D1510u; cpu.push32(_v); }
  cpu.push32(0x005004ADu); fn_004eea90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x124u)));
  { uint32_t _v = 0x5D151Cu; cpu.push32(_v); }
  cpu.push32(0x005004BDu); fn_004eea90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005004bf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x005004C7u; cpu.push32(0x005004CAu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x124u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x005004D2u; cpu.push32(0x005004D5u); call_indirect(cpu, _t); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005004DEu); fn_005005e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005004e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(((cpu.ecx * 4u) + 0x5C56ACu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00500508u); fn_004c81d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.push32(0x00500516u); fn_00524320(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x54u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1528u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050052Eu); fn_004c81d0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5D1534u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1538u; cpu.push32(_v); }
  cpu.push32(0x00500541u); fn_004c59e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x134u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.and8(cpu.al, cpu.al);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  if (cpu.cc_e()) goto L_00500567;
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x00500550u; cpu.push32(0x00500553u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x134u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00500562u); fn_004ed920(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00500567:;
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00500567u; cpu.push32(0x0050056Au); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00500570(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x114u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_005005d5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x130u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_0050058d:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.sub32(cpu.rd32((cpu.ebx + 0x88u)), cpu.edx);
  if (cpu.cc_e()) goto L_005005a6;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.sub32(cpu.esi, cpu.ecx);
  if (cpu.cc_l()) goto L_0050058d;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_005005a6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x130u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.push32(0x005005B8u); fn_0059fe70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x130u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.esi * 4u))));
  cpu.push32(0x005005CAu); fn_0059feb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x12Cu)));
  cpu.push32(0x005005D5u); fn_004eb630(cpu);
L_005005d5:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_005005e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x114u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_0050060f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
L_005005f3:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x130u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x114u)));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_l()) goto L_005005f3;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_0050060f:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00500620(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xBCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.wr32((cpu.ecx + 0x13Cu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_00500668;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xB8u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ne()) goto L_00500668;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00500658;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x118u)));
  { uint32_t _v = 0x5D153Cu; cpu.push32(_v); }
  cpu.push32(0x00500654u); fn_004eea90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00500658:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x118u)));
  { uint32_t _v = 0x5D1548u; cpu.push32(_v); }
  cpu.push32(0x00500668u); fn_004eea90(cpu);
L_00500668:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00500670(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050067Bu); fn_004ff140(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050068a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00500687u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050068a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005006a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD222u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x005006CAu); fn_00506bd0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x184u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x005006DAu); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x18Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x005006E9u); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x194u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x005006F8u); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1A8u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.push32(0x00500707u); fn_004c7a40(cpu);
  { uint32_t _v = 0x5D15D0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B424Cu));
  cpu.push32(0x00500719u); fn_004e0930(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1B4u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ebx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, 0xFFFFFFFFu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F5D5555u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  { uint32_t _v = 0x3F6A2222u; cpu.push32(_v); }
  { uint32_t _v = 0x5D15E0u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x00500776u); fn_004e2340(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x154u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xB8u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x1A4u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x005007A3u); fn_00506cc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005007AAu); fn_00501330(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x150u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x14Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x148u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x005007C4u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005007e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD25Eu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B424Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1A4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050081c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0050081Au; cpu.push32(0x0050081Cu); call_indirect(cpu, _t); }
L_0050081c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x194u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050082Cu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18Cu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050083Cu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x184u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050084Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0050085Du); fn_00507d30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00500870(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00500878u); fn_00507eb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050087Fu); fn_00507dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00500890(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD27Bu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x2Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x84u; cpu.push32(_v); }
  cpu.push32(0x005008BAu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_005008d2;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005008D0u); fn_004ed880(cpu);
  goto L_005008d4;
L_005008d2:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_005008d4:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ebx + 0x1A4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005008E9u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1A4u)));
  { uint32_t _v = 0x3DBBBBBCu; cpu.push32(_v); }
  { uint32_t _v = 0x3ED5999Au; cpu.push32(_v); }
  { uint32_t _v = 0x5D15E8u; cpu.push32(_v); }
  cpu.push32(0x00500903u); fn_004ed8e0(cpu);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x507DF0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.push32(0x00500913u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x6B18BCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x501710u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.push32(0x0050093Du); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D15F0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050096Eu); fn_004e2340(cpu);
  cpu.wr32((cpu.ebx + 0x15Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.eax + 0x7Cu)))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x507DF0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0C1Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00500999u); fn_004c7aa0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x6B18BCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x501710u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005009C4u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D15F8u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005009F4u); fn_004e2340(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x507DF0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.ebx + 0x160u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00500A13u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x6B18BCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x501710u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.push32(0x00500A3Eu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1604u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00500A6Eu); fn_004e2340(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x507DF0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.ebx + 0x164u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00500A8Du); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x6B18C0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x501330u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.push32(0x00500AB7u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1610u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00500AE7u); fn_004e2340(cpu);
  cpu.wr32((cpu.ebx + 0x168u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x9u; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.eax + 0x7Cu)))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x507DF0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00500B0Fu); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x6B18C0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x501330u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.push32(0x00500B3Au); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1618u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00500B6Au); fn_004e2340(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x507DF0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.ebx + 0x16Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00500B89u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x6B18C0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x501330u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.push32(0x00500BB4u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1620u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00500BE4u); fn_004e2340(cpu);
  cpu.wr32((cpu.ebx + 0x170u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x138u), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x188u)));
  cpu.sub32(cpu.eax, 0x96u);
  if (cpu.cc_ge()) goto L_00500c2d;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_00500c10;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x184u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00500C0Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00500c10:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x188u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x00500C24u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x184u), static_cast<uint32_t>(cpu.eax));
L_00500c2d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x184u)));
  { uint32_t _v = 0x1FAu; cpu.push32(_v); }
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.push32(0x00500C40u); fn_00534790(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x188u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00500c9c;
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_le()) goto L_00500c93;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00500c7b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x184u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00500C78u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00500c7b:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x188u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00500C87u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x184u), static_cast<uint32_t>(cpu.eax));
L_00500c93:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x184u)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_00500c9c:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x184u)));
  cpu.esi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x184u));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D162Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00500CC6u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x1FBu; cpu.push32(_v); }
  cpu.push32(0x00500CD0u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x184u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00500CE1u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D1630u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00500CEDu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x1FCu; cpu.push32(_v); }
  cpu.push32(0x00500CF7u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00500D02u); fn_0049f3e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x198u)));
  cpu.sub32(cpu.eax, 0x96u);
  if (cpu.cc_ge()) goto L_00500d3f;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00500d22;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x194u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00500D1Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00500d22:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x198u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x00500D36u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x194u), static_cast<uint32_t>(cpu.eax));
L_00500d3f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x194u)));
  { uint32_t _v = 0x1FEu; cpu.push32(_v); }
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.push32(0x00500D52u); fn_00534790(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x198u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00500dae;
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_le()) goto L_00500da5;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00500d8d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x194u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00500D8Au); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00500d8d:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x198u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00500D99u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x194u), static_cast<uint32_t>(cpu.eax));
L_00500da5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x194u)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_00500dae:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x194u)));
  cpu.esi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x194u));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D1634u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00500DD8u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x1FFu; cpu.push32(_v); }
  cpu.push32(0x00500DE2u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x194u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00500DF3u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D1638u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00500DFFu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x200u; cpu.push32(_v); }
  cpu.push32(0x00500E09u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00500E14u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D163Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00500E20u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x201u; cpu.push32(_v); }
  cpu.push32(0x00500E2Au); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00500E35u); fn_0049f3e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x190u)));
  cpu.sub32(cpu.eax, 0x96u);
  if (cpu.cc_ge()) goto L_00500e72;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00500e55;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00500E52u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00500e55:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x190u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x00500E69u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x18Cu), static_cast<uint32_t>(cpu.eax));
L_00500e72:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18Cu)));
  { uint32_t _v = 0x202u; cpu.push32(_v); }
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.push32(0x00500E85u); fn_00534790(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x190u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00500ede;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_00500ed5;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00500ebd;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00500EBAu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00500ebd:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x190u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00500ECCu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x18Cu), static_cast<uint32_t>(cpu.eax));
L_00500ed5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18Cu)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_00500ede:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x18Cu));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = 0x5D1640u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00500F06u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x203u; cpu.push32(_v); }
  cpu.push32(0x00500F10u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x18Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00500F21u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D1644u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00500F2Du); fn_0049f3e0(cpu);
  { uint32_t _v = 0x204u; cpu.push32(_v); }
  cpu.push32(0x00500F37u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00500F42u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D1648u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00500F4Eu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x205u; cpu.push32(_v); }
  cpu.push32(0x00500F58u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00500F63u); fn_0049f3e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D164Cu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x00500FA7u); fn_004e2d80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFFA4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF94u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x14Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1664u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00500FD5u); fn_004e0f90(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x19Cu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x501770u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.push32(0x0050100Du); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1670u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050103Bu); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x174u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x501720u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.push32(0x00501073u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D167Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050109Eu); fn_004e2340(cpu);
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x507DF0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.ebx + 0x178u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005010B4u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D1688u; cpu.push32(_v); }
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
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x184u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00501106u); fn_004e2d80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFFA4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF94u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0x148u));
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1FDu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00501137u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x00501144u); fn_004e0f90(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x1A0u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5017F0u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.push32(0x0050117Du); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D16A0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005011A8u); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x17Cu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5017C0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.push32(0x005011E0u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x5D16ACu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050120Bu); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebx + 0x180u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00501230(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x15Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00501247u); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x160u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00501256u); fn_00507e40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x164u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00501265u); fn_00507e40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x168u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00501274u); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x16Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00501283u); fn_00507e40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x170u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00501292u); fn_00507e40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1A0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005012A1u); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x19Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005012B0u); fn_00507e40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x17Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005012BFu); fn_00507e40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x180u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005012CEu); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1A4u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_005012df;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x005012DAu; cpu.push32(0x005012DDu); call_indirect(cpu, _t); }
  goto L_005012e4;
L_005012df:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x005012E1u; cpu.push32(0x005012E4u); call_indirect(cpu, _t); }
L_005012e4:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005012EBu); fn_00501330(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x174u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005012FAu); fn_00507e40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x178u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00501309u); fn_00507e40(cpu);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_0050131b;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x19Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFEu));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
L_0050131b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00501330(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B18C0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.ebx + 0x138u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edi));
  if (cpu.cc_e()) goto L_005014ac;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_00501404;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_005014d1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x19Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, 0x1u));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x174u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x00501373u; cpu.push32(0x00501376u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x178u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x0050137Eu; cpu.push32(0x00501381u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esp));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18Cu)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_005013b5;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x005013B0u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
L_005013b5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x19Cu)));
  cpu.push32(0x005013EBu); fn_004e81a0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x14Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x19Cu)));
  cpu.push32(0x005013FDu); fn_004e8250(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00501404:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x19Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, 0x1u));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x174u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x0050141Bu; cpu.push32(0x0050141Eu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x178u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x00501426u; cpu.push32(0x00501429u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esp));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x194u)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_0050145d;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x00501458u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
L_0050145d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x194u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x19Cu)));
  cpu.push32(0x00501493u); fn_004e81a0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x150u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x19Cu)));
  cpu.push32(0x005014A5u); fn_004e8250(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005014ac:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x19Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFFFFFEu));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x174u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x005014C3u; cpu.push32(0x005014C6u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x178u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x005014CEu; cpu.push32(0x005014D1u); call_indirect(cpu, _t); }
L_005014d1:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005014e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B18C0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x6B18BCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00501507u); fn_005015a0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x148u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.edi * 4u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00501530(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.sar32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.wr32(0x6B18BCu, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.sar32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.wr32((cpu.esi + 0x148u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(((cpu.ecx * 4u) + 0x5D1570u)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.sar32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.wr32(0x6B18D0u, static_cast<uint32_t>(cpu.edx));
  cpu.wr32(0x6B18C0u, static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x3u));
  cpu.wr32((cpu.esi + 0x138u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B18C0u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00501592u); fn_005015f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00501599u); fn_00501330(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005015a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x138u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x138u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x0u));
  if (cpu.cc_e()) goto L_005015dd;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_005015ce;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_005015e6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005015ce:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x150u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005015dd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x0u));
L_005015e6:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005015f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ecx + 0x138u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x0u));
  if (cpu.cc_e()) goto L_0050165b;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_00501632;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_00501664;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_0050161e;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x14Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0050161e:;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_le()) goto L_00501628;
  cpu.eax = static_cast<uint32_t>(0x3u);
L_00501628:;
  cpu.wr32((cpu.ecx + 0x14Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00501632:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_00501647;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x150u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00501647:;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_le()) goto L_00501651;
  cpu.eax = static_cast<uint32_t>(0x3u);
L_00501651:;
  cpu.wr32((cpu.ecx + 0x150u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0050165b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x0u));
L_00501664:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00501670(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ge()) goto L_0050168b;
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.wr32((cpu.ecx + 0x148u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0050168b:;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_le()) goto L_00501695;
  cpu.eax = static_cast<uint32_t>(0x3u);
L_00501695:;
  cpu.wr32((cpu.ecx + 0x148u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005016b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x138u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x138u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_005016e1;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_005016d0;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005016d0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(((cpu.eax * 4u) + 0x5D1560u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005016e1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x150u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(((cpu.ecx * 4u) + 0x5D1550u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00501700(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x148u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(((cpu.eax * 4u) + 0x5D1570u)));
  cpu.esp += 4u; return;
}

void fn_00501710(Cpu& cpu) {
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1A8u));
  cpu.push32(0x0050171Du); fn_004c7b50(cpu);
  cpu.esp += 4u; return;
}

void fn_00501720(Cpu& cpu) {
  cpu.sub32(cpu.rd32((cpu.ecx + 0x138u)), 0x1u);
  if (cpu.cc_ne()) goto L_0050174c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x150u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  if (cpu.cc_ns()) goto L_0050173b;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x150u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
L_0050173b:;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_le()) goto L_00501745;
  cpu.eax = static_cast<uint32_t>(0x3u);
L_00501745:;
  cpu.wr32((cpu.ecx + 0x150u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
L_0050174c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  if (cpu.cc_ns()) goto L_0050175e;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x14Cu), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
L_0050175e:;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_le()) goto L_00501768;
  cpu.eax = static_cast<uint32_t>(0x3u);
L_00501768:;
  cpu.wr32((cpu.ecx + 0x14Cu), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00501770(Cpu& cpu) {
  cpu.sub32(cpu.rd32((cpu.ecx + 0x138u)), 0x1u);
  if (cpu.cc_ne()) goto L_0050179c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x150u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ns()) goto L_0050178b;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x150u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
L_0050178b:;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_le()) goto L_00501795;
  cpu.eax = static_cast<uint32_t>(0x3u);
L_00501795:;
  cpu.wr32((cpu.ecx + 0x150u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
L_0050179c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ns()) goto L_005017ae;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x14Cu), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
L_005017ae:;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_le()) goto L_005017b8;
  cpu.eax = static_cast<uint32_t>(0x3u);
L_005017b8:;
  cpu.wr32((cpu.ecx + 0x14Cu), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_005017c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x148u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  if (cpu.cc_ns()) goto L_005017d2;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x148u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
L_005017d2:;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_le()) goto L_005017dc;
  cpu.eax = static_cast<uint32_t>(0x2u);
L_005017dc:;
  cpu.wr32((cpu.ecx + 0x148u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_005017f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x148u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ns()) goto L_00501802;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x148u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
L_00501802:;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_le()) goto L_0050180c;
  cpu.eax = static_cast<uint32_t>(0x2u);
L_0050180c:;
  cpu.wr32((cpu.ecx + 0x148u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00501820(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050182Bu); fn_005007e0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050183a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00501837u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050183a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00501860(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD2B9u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x0050188Cu); fn_0050d230(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x7210u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0050189Eu); fn_0050d4c0(cpu);
  { uint32_t _v = 0x5D16B8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x5B429Cu));
  cpu.push32(0x005018B4u); fn_004e0930(cpu);
  cpu.edi = static_cast<uint32_t>(0x5D16C8u);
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
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005018DEu); fn_00501ae0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.push32(0x005018E9u); fn_0052e0a0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005018f1;
  { uint32_t _v = 0xFFFFFFFCu; cpu.push32(_v); }
  goto L_005018f3;
L_005018f1:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
L_005018f3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7228u)));
  cpu.push32(0x005018FEu); fn_004e8800(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x7210u));
  cpu.wr32((cpu.ebx + 0x722Cu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x00501913u); fn_0050d4e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050191Au); fn_00502470(cpu);
  { uint32_t _v = 0x3Cu; cpu.push32(_v); }
  cpu.push32(0x00501921u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  if (cpu.cc_e()) goto L_00501938;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00501936u); fn_00534420(cpu);
  goto L_0050193a;
L_00501938:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0050193a:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x7248u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3F59999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebx + 0x7224u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050195Cu); fn_00534450(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.push32(0x00501964u); fn_0049f150(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.sub32(cpu.eax, 0x64u);
  if (cpu.cc_ge()) goto L_00501994;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00501980;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050197Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00501980:;
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x64u));
  cpu.push32(0x0050198Eu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
L_00501994:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edi = static_cast<uint32_t>(0x5D16D4u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_005019df;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_005019d9;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005019ca;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005019C7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005019ca:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x005019D3u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
L_005019d9:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
L_005019df:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x5D16D4u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x7208u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3EF80347u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D172Cu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00501A1Au); fn_004e1cb0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00501A2Cu); fn_004e0b20(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00501A39u); fn_00577380(cpu);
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

void fn_00501a60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD2F4u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B429Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7224u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00501a9e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00501A9Cu; cpu.push32(0x00501A9Eu); call_indirect(cpu, _t); }
L_00501a9e:;
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  if (cpu.cc_e()) goto L_00501aae;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x7210u));
  goto L_00501ab0;
L_00501aae:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
L_00501ab0:;
  cpu.push32(0x00501AB5u); fn_0050d4d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00501AC3u); fn_0050d3f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00501ae0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD306u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x2Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF98u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0C1Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x502720u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.wrf32((cpu.esi + 0x7244u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00501B25u); fn_004c7aa0(cpu);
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x18Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1738u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00501B82u); fn_004e2340(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x502720u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.wr32((cpu.esi + 0x7240u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00501B98u); fn_004c7aa0(cpu);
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x184u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1744u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00501BF5u); fn_004e2340(cpu);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x502720u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.wr32((cpu.esi + 0x7238u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00501C0Bu); fn_004c7aa0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x6B1718u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x502430u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.push32(0x00501C37u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1750u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00501C66u); fn_004e2340(cpu);
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x502720u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.esi + 0x7230u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00501C7Cu); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D175Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x5023A0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.push32(0x00501CA4u); fn_004c7a50(cpu);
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.esp));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x4Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00501CD6u); fn_004e2d80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFFA4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x6B16F8u; cpu.push32(_v); }
  { uint32_t _v = 0x14Bu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00501D03u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00501D10u); fn_004e0f90(cpu);
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x502720u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.esi + 0x7228u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00501D26u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x502390u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.push32(0x00501D49u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x40000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  { uint32_t _v = 0x3CF5C28Fu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x7210u));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1768u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00501D9Bu); fn_004e1940(cpu);
  { uint32_t _v = 0x9u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x502720u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.esi + 0x721Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00501DB1u); fn_004c7aa0(cpu);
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
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x3EA8F5C3u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3CF5C28Fu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1B4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1780u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00501E23u); fn_004e1940(cpu);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x502720u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.esi + 0x7220u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00501E39u); fn_004c7aa0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x502570u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00501E62u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1798u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00501E91u); fn_004e2340(cpu);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x502720u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.esi + 0x723Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00501EA7u); fn_004c7aa0(cpu);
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
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x40000000u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3CF5C28Fu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1ACu));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D17A4u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00501F19u); fn_004e1940(cpu);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x502720u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.esi + 0x7214u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00501F2Fu); fn_004c7aa0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x40000000u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3CF5C28Fu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1B0u));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D17C8u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00501FA1u); fn_004e1940(cpu);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x502720u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.wr32((cpu.esi + 0x7218u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00501FB7u); fn_004c7aa0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D17ECu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3E9u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050200Du); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00502020(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7230u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x34u)); cpu.last_ip = 0x0050202Bu; cpu.push32(0x0050202Eu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7214u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x00502036u; cpu.push32(0x00502039u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7218u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x34u)); cpu.last_ip = 0x00502041u; cpu.push32(0x00502044u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x723Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x0050204Cu; cpu.push32(0x0050204Fu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7240u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x34u)); cpu.last_ip = 0x00502057u; cpu.push32(0x0050205Au); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x721Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x00502062u; cpu.push32(0x00502065u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7220u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x34u)); cpu.last_ip = 0x0050206Du; cpu.push32(0x00502070u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7238u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x00502078u; cpu.push32(0x0050207Bu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00502080(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050208Cu); fn_00502020(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7244u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B16F8u));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_0050233d;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x502344u)); switch (_t) { case 0x005020AAu: goto L_005020aa; case 0x005020E9u: goto L_005020e9; case 0x00502109u: goto L_00502109; case 0x0050221Au: goto L_0050221a; case 0x00502257u: goto L_00502257; default: cpu.last_ip = 0x005020A3u; tail_indirect(cpu, _t); return; } }
L_005020aa:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7240u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005020C3u); fn_00502360(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x721Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005020E2u); fn_00502360(cpu);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005020e9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7240u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00502102u); fn_00502360(cpu);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00502109:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7240u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00502122u); fn_00502360(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7238u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00502141u); fn_00502360(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x723Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00502160u); fn_00502360(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x721Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050217Fu); fn_00502360(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7220u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050219Eu); fn_00502360(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7230u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005021BDu); fn_00502360(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B035Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x160u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_e()) goto L_0050233d;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7214u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005021F5u); fn_00502360(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7218u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00502213u); fn_00502360(cpu);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0050221a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7240u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00502232u); fn_00502360(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x721Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00502250u); fn_00502360(cpu);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00502257:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7240u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050226Fu); fn_00502360(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x723Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050228Du); fn_00502360(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x721Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005022ABu); fn_00502360(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7220u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005022C9u); fn_00502360(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7230u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005022E7u); fn_00502360(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B035Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x160u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_e()) goto L_0050233d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7214u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050231Cu); fn_00502360(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7218u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050233Bu); fn_00502360(cpu);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_0050233d:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00502360(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x38u)); cpu.last_ip = 0x0050236Bu; cpu.push32(0x0050236Eu); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x60u)); cpu.last_ip = 0x00502372u; cpu.push32(0x00502375u); call_indirect(cpu, _t); }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0C70u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00502390(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x7210u));
  fn_0050d540(cpu); return;
}

void fn_005023a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B16F8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.push32(0x005023B4u); fn_0052c380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x722Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005023ce;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x005023C0u; cpu.push32(0x005023C3u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x722Cu)));
  cpu.push32(0x005023CEu); fn_004efbe0(cpu);
L_005023ce:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005023D5u); fn_00502080(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x7210u));
  cpu.push32(0x005023E0u); fn_0050d4e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005023E7u); fn_00502470(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005023f0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x54u)); cpu.last_ip = 0x005023F5u; cpu.push32(0x005023F8u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005023FFu); fn_00502080(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x7210u));
  cpu.push32(0x0050240Au); fn_0050d4e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00502411u); fn_00502470(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00502418u); fn_00502430(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00502425;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00502422u; tail_indirect(cpu, _t); return; }
L_00502425:;
  cpu.esp += 4u; return;
}

void fn_00502430(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1718u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7214u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  if (cpu.cc_e()) goto L_00502454;
  { uint32_t _t = cpu.rd32((cpu.eax + 0x38u)); cpu.last_ip = 0x00502444u; cpu.push32(0x00502447u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7218u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x38u)); cpu.last_ip = 0x0050244Fu; cpu.push32(0x00502452u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00502454:;
  { uint32_t _t = cpu.rd32((cpu.eax + 0x34u)); cpu.last_ip = 0x00502454u; cpu.push32(0x00502457u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7218u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x0050245Fu; cpu.push32(0x00502462u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00502470(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1D14u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0x2u);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ne()) goto L_00502499;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.push32(0x00502488u); fn_0052e120(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00502499;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7238u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x38u)); cpu.last_ip = 0x00502494u; cpu.push32(0x00502497u); call_indirect(cpu, _t); }
  goto L_005024a4;
L_00502499:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7238u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x005024A1u; cpu.push32(0x005024A4u); call_indirect(cpu, _t); }
L_005024a4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x160u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7230u)));
  if (cpu.cc_ne()) goto L_005024d6;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x005024BBu; cpu.push32(0x005024BEu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7214u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x34u)); cpu.last_ip = 0x005024C6u; cpu.push32(0x005024C9u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7218u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x005024D1u; cpu.push32(0x005024D4u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005024d6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x38u)); cpu.last_ip = 0x005024D8u; cpu.push32(0x005024DBu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7214u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x38u)); cpu.last_ip = 0x005024E3u; cpu.push32(0x005024E6u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7218u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x38u)); cpu.last_ip = 0x005024EEu; cpu.push32(0x005024F1u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00502500(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00502510u); fn_0052de90(cpu);
  cpu.wrf32((cpu.esi + 0x7248u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050251Du); fn_004e0a80(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00502520(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x90u));
  fn_00526120(cpu); return;
}

void fn_00502530(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x90u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00502541u); fn_005262f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00502548u); fn_00525e20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.push32(0x00502553u); fn_0052b1e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050255Au); fn_005023a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00502561u); fn_00502430(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00502570(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B0568u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005025a4;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x00502580u; cpu.push32(0x00502586u); win32_TerminateProcess(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B0568u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005025a4;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x5B00A0u));
L_00502596:;
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  { uint32_t _t = cpu.esi; cpu.last_ip = 0x00502598u; cpu.push32(0x0050259Au); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B0568u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00502596;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_005025a4:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x502620u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.last_ip = 0x005025B5u; cpu.push32(0x005025BBu); win32_CreateThread(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x005025BCu; cpu.push32(0x005025C2u); win32_CloseHandle(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6830B8u));
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x005025CBu; cpu.push32(0x005025D1u); win32_ShowWindow(cpu);
  { uint32_t _v = 0x5D17F8u; cpu.push32(_v); }
  cpu.push32(0x005025DBu); fn_004c9780(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661788u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.push32(0x005025E9u); fn_004a1790(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6830B8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.last_ip = 0x005025F0u; cpu.push32(0x005025F6u); win32_SetActiveWindow(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6830B8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x005025FCu; cpu.push32(0x00502602u); win32_SetFocus(cpu);
  { uint32_t _v = 0x5D1810u; cpu.push32(_v); }
  cpu.push32(0x0050260Cu); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00502620(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x54u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFACu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x0050262Au; cpu.push32(0x00502630u); win32_GetStartupInfoA(cpu);
  { uint32_t _v = 0x1F4u; cpu.push32(_v); }
  cpu.last_ip = 0x00502635u; cpu.push32(0x0050263Bu); win32_Sleep(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFACu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1828u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.last_ip = 0x00502656u; cpu.push32(0x0050265Cu); win32_CreateProcessA(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005026c9;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x5B00ECu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.esi; cpu.last_ip = 0x0050266Bu; cpu.push32(0x0050266Du); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = 0x5D1858u; cpu.push32(_v); }
  cpu.wr32(0x6B0568u, static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x00502680u); fn_004c9780(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B0568u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.last_ip = 0x0050268Cu; cpu.push32(0x00502692u); win32_WaitForSingleObject(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B0568u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.esi; cpu.last_ip = 0x00502698u; cpu.push32(0x0050269Au); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6830B8u));
  { uint32_t _v = 0x9u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x005026A3u; cpu.push32(0x005026A9u); win32_ShowWindow(cpu);
  { uint32_t _v = 0x5D1884u; cpu.push32(_v); }
  cpu.push32(0x005026B3u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(0x6B0568u, static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005026c9:;
  { uint32_t _v = 0x5D18A8u; cpu.push32(_v); }
  cpu.push32(0x005026D3u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D18D0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D18F4u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.last_ip = 0x005026E8u; cpu.push32(0x005026EEu); win32_ShellExecuteA(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00502700(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x90u));
  fn_00525e20(cpu); return;
}

void fn_00502710(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_00502720(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x40u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050274a;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.eax + 0x7208u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00502745;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x0050273Eu; cpu.push32(0x00502741u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00502745:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x00502747u; cpu.push32(0x0050274Au); call_indirect(cpu, _t); }
L_0050274a:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00502750(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050275Bu); fn_00501a60(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050276a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00502767u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050276a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00502780(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD318u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x005027AAu); fn_0050d230(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x502830u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B42F4u));
  cpu.push32(0x005027C5u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3EEFF972u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x00502801u); fn_004e24d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x7210u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00502820(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B42F4u));
  fn_0050d3f0(cpu); return;
}

void fn_00502830(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7210u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xB0u)));
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_ne()) goto L_0050284d;
  cpu.wr32((cpu.ecx + 0x7214u), static_cast<uint32_t>(0x1u));
  goto L_0050285b;
L_0050284d:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050285b;
  cpu.wr32((cpu.ecx + 0x7214u), static_cast<uint32_t>(0x2u));
L_0050285b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00502872u); fn_004e5570(cpu);
  cpu.esp += 4u; return;
}

void fn_00502880(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x7214u), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_00502890(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00502898u); fn_00502880(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7210u)));
  cpu.push32(0x005028A3u); fn_004f00b0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005028b0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x005028B8u); fn_00502880(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7210u)));
  cpu.push32(0x005028C3u); fn_004f0030(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005028d0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7210u)));
  cpu.push32(0x005028DEu); fn_004f0220(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7210u)));
  cpu.push32(0x005028E9u); fn_004efbe0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005028f0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_00502900(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x90u));
  cpu.push32(0x0050290Eu); fn_00525f40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7210u)));
  cpu.push32(0x00502919u); fn_004efbe0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00502920(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050292Bu); fn_00502820(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050293a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00502937u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050293a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00502950(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD340u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x18u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x0050297Cu); fn_004e0770(cpu);
  { uint32_t _v = 0x5D1904u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x5B434Cu));
  cpu.push32(0x00502995u); fn_004e0930(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x502CE0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x005029A5u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1918u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x67u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005029F9u); fn_004e2340(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x502CE0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00502A09u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1920u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00502A5Du); fn_004e2340(cpu);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x502CE0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00502A6Du); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1928u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00502AC1u); fn_004e2340(cpu);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x502CE0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00502AD1u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1930u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x66u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00502B25u); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x5D1938u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00502B5Fu); fn_004e0eb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x50u)));
  cpu.wr32((cpu.ebx + 0x8Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x54u)));
  cpu.wr32((cpu.ebx + 0x90u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00502B75u; cpu.push32(0x00502B78u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.push32(0x00502B80u); fn_0049f150(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.sub32(cpu.eax, 0x64u);
  if (cpu.cc_ge()) goto L_00502bb0;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00502b9c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00502B99u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00502b9c:;
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x64u));
  cpu.push32(0x00502BAAu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
L_00502bb0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edi = static_cast<uint32_t>(0x5D1944u);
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
  if (cpu.cc_l()) goto L_00502bfb;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_00502bf5;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00502be6;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00502BE3u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00502be6:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x00502BEFu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
L_00502bf5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
L_00502bfb:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x5D1944u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x94u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3EF80347u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1968u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x00502C36u); fn_004e1cb0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00502C48u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00502C55u); fn_00577380(cpu);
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

void fn_00502c70(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B434Cu));
  fn_004e0870(cpu); return;
}

void fn_00502c80(Cpu& cpu) {
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x5E0CFAu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ne()) goto L_00502c94;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x78u)));
  cpu.wr8(0x5E0CFBu, static_cast<uint8_t>(cpu.al));
L_00502c94:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00502CAFu); fn_004e65a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00502cbc;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00502CB9u; tail_indirect(cpu, _t); return; }
L_00502cbc:;
  cpu.esp += 4u; return;
}

void fn_00502cc0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  cpu.push32(0x00502CD1u); fn_004e65a0(cpu);
  cpu.esp += 4u; return;
}

void fn_00502ce0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x94u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00502cff;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00502CF8u; cpu.push32(0x00502CFBu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00502cff:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x00502D01u; cpu.push32(0x00502D04u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00502d10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00502D1Bu); fn_00502c70(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_00502d2a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00502D27u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00502d2a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00502d40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD358u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00502D69u); fn_004e0770(cpu);
  { uint32_t _v = 0x5D1974u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4394u));
  cpu.push32(0x00502D82u); fn_004e0930(cpu);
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
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D198Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x00502DCFu); fn_004e2340(cpu);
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
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1994u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00502E1Cu); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x5D199Cu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00502E57u); fn_004e0eb0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00502E5Bu; cpu.push32(0x00502E5Eu); call_indirect(cpu, _t); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00502E67u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00502e80(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B4394u));
  fn_004e0870(cpu); return;
}

void fn_00502e90(Cpu& cpu) {
  cpu.wr32(0x6B1610u, static_cast<uint32_t>(0x6u));
  cpu.wr32(0x6B1614u, static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_00502eb0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_00502ec0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00502ECBu); fn_00502e80(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_00502eda;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00502ED7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00502eda:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00502ef0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00502EF8u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B43DCu));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr16((cpu.esi + 0x1Cu), static_cast<uint16_t>(cpu.ax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00502f20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD378u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B43DCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00502f5c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00502F59u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00502f5c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00502F6Au); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00502f80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00502F93u); fn_004a3710(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00502faf;
  { uint32_t _v = 0x5D19A8u; cpu.push32(_v); }
  cpu.push32(0x00502FA7u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_00502faf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.ecx));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edx));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x6u)));
  cpu.eax = static_cast<uint32_t>(0x55555556u);
  cpu.imul32_1(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.shr32(cpu.eax, static_cast<uint8_t>(0x1Fu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_00502ff0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00503004;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  cpu.push32(0x00503004u); fn_004a1680(cpu);
L_00503004:;
  cpu.esp += 4u; return;
}

void fn_00503010(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ecx + 0x1Cu)))));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_0050303e;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_0050305f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050303Au); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.esp += 4u; return;
L_0050303e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050305Cu); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
L_0050305f:;
  cpu.esp += 4u; return;
}

void fn_00503060(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebp + 0x8u)));
  cpu.wr16((cpu.ecx + 0x1Cu), static_cast<uint16_t>(cpu.ax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00503070(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD3B8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x38u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x0050309Cu); fn_004e0770(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0x8Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005030B0u); fn_00529b80(cpu);
  { uint32_t _v = 0x502F20u; cpu.push32(_v); }
  { uint32_t _v = 0x502EF0u; cpu.push32(_v); }
  { uint32_t _v = 0xDu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x560u));
  { uint32_t _v = 0x38u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x005030CEu); fn_00582522(cpu);
  { uint32_t _v = 0x5D19C8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x5B4410u));
  cpu.push32(0x005030E4u); fn_004e0930(cpu);
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.push32(0x005030EBu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ebx + 0x548u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x838u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x503960u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00503127u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D19D4u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00503156u); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x548u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x5D19E0u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x503BD0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050318Eu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x74u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005031C0u); fn_004e2d80(cpu);
  { uint32_t _v = 0x3D555555u; cpu.push32(_v); }
  { uint32_t _v = 0x3E89999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B1614u; cpu.push32(_v); }
  { uint32_t _v = 0x5D19ECu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005031E7u); fn_004e0f90(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x544u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x504010u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00503220u); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D19F8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050324Fu); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x54Cu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x503F70u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00503287u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x5D1A04u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005032B6u); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x550u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x503960u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x005032EDu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1A10u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050331Cu); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x548u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x503960u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00503355u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1A1Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00503384u); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x548u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x5D1A24u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x503BD0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005033BDu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x74u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005033EFu); fn_004e2d80(cpu);
  { uint32_t _v = 0x3D555555u; cpu.push32(_v); }
  { uint32_t _v = 0x3E89999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B1614u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1A30u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00503416u); fn_004e0f90(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x540u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x504010u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x0050344Fu); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1A3Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050347Eu); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x554u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x503F70u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x005034B6u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x5D1A48u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005034E5u); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x558u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1A54u; cpu.push32(_v); }
  { uint32_t _v = 0x270Fu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x00503539u); fn_004e2340(cpu);
  cpu.wr32((cpu.ebx + 0x55Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.ebx + 0x84Cu), static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x00503551u); fn_00524320(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x54u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1A5Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00503563u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1A60u; cpu.push32(_v); }
  cpu.push32(0x00503576u); fn_00529ba0(cpu);
  cpu.edi = static_cast<uint32_t>(0x62u);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_0050357d:;
  cpu.sub32(cpu.esi, 0x3u);
  if (cpu.cc_ne()) goto L_00503589;
  cpu.edi = static_cast<uint32_t>(0x99u);
  goto L_005035c3;
L_00503589:;
  cpu.sub32(cpu.esi, 0x4u);
  if (cpu.cc_ne()) goto L_00503595;
  cpu.edi = static_cast<uint32_t>(0xB7u);
  goto L_005035c3;
L_00503595:;
  cpu.sub32(cpu.esi, 0x7u);
  if (cpu.cc_ne()) goto L_005035a1;
  cpu.edi = static_cast<uint32_t>(0xF0u);
  goto L_005035c3;
L_005035a1:;
  cpu.sub32(cpu.esi, 0x8u);
  if (cpu.cc_ne()) goto L_005035ad;
  cpu.edi = static_cast<uint32_t>(0x10Bu);
  goto L_005035c3;
L_005035ad:;
  cpu.sub32(cpu.esi, 0xBu);
  if (cpu.cc_ne()) goto L_005035b9;
  cpu.edi = static_cast<uint32_t>(0x141u);
  goto L_005035c3;
L_005035b9:;
  cpu.sub32(cpu.esi, 0xCu);
  if (cpu.cc_ne()) goto L_005035c3;
  cpu.edi = static_cast<uint32_t>(0x15Fu);
L_005035c3:;
  cpu.eax = static_cast<uint32_t>((cpu.esi * 8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.esi));
  { uint32_t _v = 0xE1u; cpu.push32(_v); }
  { uint32_t _v = 0xB3u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1A6Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + (cpu.eax * 8u) + 0x560u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x005035EBu); fn_00502f80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005035F6u); fn_004a0e60(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0xFu));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, 0xDu);
  if (cpu.cc_l()) goto L_0050357d;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.push32(0x0050360Bu); fn_0049f150(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.sub32(cpu.eax, 0x64u);
  if (cpu.cc_ge()) goto L_0050363b;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00503627;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00503624u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00503627:;
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x64u));
  cpu.push32(0x00503635u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
L_0050363b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edi = static_cast<uint32_t>(0x5D1A78u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00503686;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_00503680;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00503671;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050366Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00503671:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0050367Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
L_00503680:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
L_00503686:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x5D1A78u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x848u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3EF80347u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1AD8u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005036C1u); fn_004e1cb0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ebx + 0x840u), static_cast<uint32_t>(0x1888u));
  cpu.wr32((cpu.ebx + 0x844u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x83Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x005036EFu); fn_00577380(cpu);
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

void fn_00503710(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD3F0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4410u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x548u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00503748u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x560u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  { uint32_t _v = 0x502F20u; cpu.push32(_v); }
  { uint32_t _v = 0xDu; cpu.push32(_v); }
  { uint32_t _v = 0x38u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00503764u); fn_0058209b(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x8Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x00503773u); fn_00529b90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00503781u); fn_004e0870(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00503790(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax * 8u));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.edx * 8u) + 0x560u));
  cpu.push32(0x005037AFu); fn_00503060(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005037c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD402u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x28u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0x6u);
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_00503806;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_e()) goto L_00503806;
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_e()) goto L_00503806;
  cpu.wr32(0x6B1610u, static_cast<uint32_t>(0x6u));
  cpu.wr32((cpu.ebx + 0x838u), static_cast<uint32_t>(0x0u));
L_00503806:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00503813u); fn_00524320(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x54u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = 0x5D1AE4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00503825u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1AE8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x8Cu));
  cpu.push32(0x0050383Cu); fn_00529ba0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.push32(0x00503844u); fn_0049f150(cpu);
  cpu.edi = static_cast<uint32_t>(0x5D1AF4u);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.ecx = static_cast<uint32_t>(0x3u);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsb();
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_ne()) goto L_005038ac;
  cpu.edi = static_cast<uint32_t>(0x5D1AF8u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_005038a3;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_0050389d;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050388e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050388Bu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050388e:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x00503897u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
L_0050389d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_005038a3:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.esi = static_cast<uint32_t>(0x5D1AF8u);
  goto L_005038f8;
L_005038ac:;
  cpu.edi = static_cast<uint32_t>(0x5D1B58u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_005038f1;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_005038eb;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005038dc;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005038D9u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005038dc:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x005038E5u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
L_005038eb:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_005038f1:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.esi = static_cast<uint32_t>(0x5D1B58u);
L_005038f8:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x40u)));
  cpu.push32(0x00503915u); fn_004ed680(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x40u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00503923;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00503920u; cpu.push32(0x00503923u); call_indirect(cpu, _t); }
L_00503923:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050392Au); fn_00503cf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00503931u); fn_00503bd0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00503941u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00503960(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32(0x6B1614u, static_cast<uint32_t>(0x0u));
  cpu.push32(0x00503972u); fn_00503bd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00503979u); fn_00503cf0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00503980(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_00503ae4;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x3u));
  if (cpu.cc_e()) goto L_00503a41;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x2u));
  if (cpu.cc_ne()) goto L_00503bbf;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x8Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005039C1u); fn_00529ff0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wr32(0x6B1668u, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005039D5u); fn_00529fc0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(0x6B1664u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005039E9u); fn_0052a020(cpu);
  cpu.wrf32(0x6B161Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>((cpu.esi * 8u));
  cpu.wr32(0x6B1618u, static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.esi));
  cpu.wr32(0x6B1624u, static_cast<uint32_t>(0x41000000u));
  cpu.wr32(0x6B1620u, static_cast<uint32_t>(0x3F800000u));
  cpu.sub16(cpu.rd16((cpu.edi + (cpu.eax * 8u) + 0x57Cu)), 0x1u);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00503A2Au); fn_00504080(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00503A3Au); fn_00503f00(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00503a41:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00503A52u); fn_00529f90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  cpu.wrf32(0x6B1620u, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00503A70u); fn_0052a020(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  cpu.wrf32(0x6B161Cu, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00503A88u); fn_0052a050(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  cpu.wrf32(0x6B1618u, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00503A9Fu); fn_00529fc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wr32(0x6B1664u, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  cpu.push32(0x00503AB6u); fn_00529ff0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(0x6B1668u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00503ACDu); fn_00529f30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  cpu.wrf32(0x6B17C4u, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  goto L_00503bab;
L_00503ae4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  cpu.push32(0x00503AF6u); fn_00529f60(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  cpu.wrf32(0x6B1624u, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00503B14u); fn_00529f90(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  cpu.wrf32(0x6B1620u, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00503B31u); fn_0052a020(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wrf32(0x6B161Cu, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  cpu.push32(0x00503B49u); fn_0052a050(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  cpu.wrf32(0x6B1618u, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00503B61u); fn_00529fc0(cpu);
  cpu.wr32(0x6B1664u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  cpu.push32(0x00503B77u); fn_00529ff0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wr32(0x6B1668u, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  cpu.push32(0x00503B8Eu); fn_00529f30(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wr32(0x6B1658u, static_cast<uint32_t>(0x1u));
  cpu.wrf32(0x6B17C4u, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
L_00503bab:;
  cpu.push32(0x00503BB0u); fn_0052a080(cpu);
  cpu.wrf32(0x6B170Cu, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00503BBFu); fn_00504080(cpu);
L_00503bbf:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00503bd0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x838u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x0u));
  if (cpu.cc_e()) goto L_00503c5b;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_00503c48;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_00503cb9;
  cpu.wr32(0x6B1610u, static_cast<uint32_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x844u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_00503bf9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x540u)));
  cpu.push32(0x00503C04u); fn_004e8800(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x544u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00503C0Cu; cpu.push32(0x00503C0Fu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x00503C17u; cpu.push32(0x00503C1Au); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x550u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00503C22u; cpu.push32(0x00503C25u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x540u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x00503C2Du; cpu.push32(0x00503C30u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x554u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x00503C38u; cpu.push32(0x00503C3Bu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x558u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x00503C43u; cpu.push32(0x00503C46u); call_indirect(cpu, _t); }
  goto L_00503cb9;
L_00503c48:;
  cpu.wr32(0x6B1610u, static_cast<uint32_t>(0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x83Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_00503bf9;
L_00503c5b:;
  cpu.wr32(0x6B1610u, static_cast<uint32_t>(0x6u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x840u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x544u)));
  cpu.push32(0x00503C77u); fn_004e8800(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x544u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x00503C7Fu; cpu.push32(0x00503C82u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x00503C8Au; cpu.push32(0x00503C8Du); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x550u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x00503C95u; cpu.push32(0x00503C98u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x540u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x00503CA0u; cpu.push32(0x00503CA3u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x554u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00503CABu; cpu.push32(0x00503CAEu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x558u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x00503CB6u; cpu.push32(0x00503CB9u); call_indirect(cpu, _t); }
L_00503cb9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B171Cu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00503cdc;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x544u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00503CCFu); fn_004e8800(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x540u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00503CDCu); fn_004e8800(cpu);
L_00503cdc:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00503CE3u); fn_00503980(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00503cf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_00503e4d;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x3u));
  if (cpu.cc_e()) goto L_00503db7;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x2u));
  if (cpu.cc_ne()) goto L_00503ee3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x544u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x00503D21u; cpu.push32(0x00503D24u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0xACu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.esp));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_le()) goto L_00503d6e;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x00503D66u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
L_00503d6e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x544u)));
  cpu.push32(0x00503DA0u); fn_004e81a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x40u)));
  cpu.wr32((cpu.ebx + 0x838u), static_cast<uint32_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x00503DAFu; cpu.push32(0x00503DB2u); call_indirect(cpu, _t); }
  goto L_00503ee3;
L_00503db7:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x540u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x00503DBFu; cpu.push32(0x00503DC2u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x9Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esp));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_le()) goto L_00503e0c;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x00503E04u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
L_00503e0c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x540u)));
  cpu.push32(0x00503E3Eu); fn_004e81a0(cpu);
  cpu.wr32((cpu.ebx + 0x838u), static_cast<uint32_t>(0x1u));
  goto L_00503edb;
L_00503e4d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x540u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x00503E55u; cpu.push32(0x00503E58u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x74u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esp));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_le()) goto L_00503e9f;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x00503E97u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
L_00503e9f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x540u)));
  cpu.push32(0x00503ED1u); fn_004e81a0(cpu);
  cpu.wr32((cpu.ebx + 0x838u), static_cast<uint32_t>(0x2u));
L_00503edb:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x40u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00503EE0u; cpu.push32(0x00503EE3u); call_indirect(cpu, _t); }
L_00503ee3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x838u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00503EF3u); fn_00503f00(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00503f00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x848u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00503f10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((~cpu.eax));
  cpu.wr32((cpu.ecx + 0x840u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00503f30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((~cpu.eax));
  cpu.wr32((cpu.ecx + 0x83Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00503f50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((~cpu.eax));
  cpu.wr32((cpu.ecx + 0x844u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00503f70(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>((cpu.eax + 0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_00503fbe;
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, 0x3u));
  if (cpu.cc_e()) goto L_00503fa3;
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, 0x2u));
  if (cpu.cc_ne()) goto L_00503fd8;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x840u)));
  cpu.eax = static_cast<uint32_t>(0xCu);
  cpu.esi = static_cast<uint32_t>((~cpu.esi));
  goto L_00503fd8;
L_00503fa3:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x83Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.esi = static_cast<uint32_t>((~cpu.esi));
  cpu.push32(0x00503FB6u); fn_00524320(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8Cu)));
  goto L_00503fd7;
L_00503fbe:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x844u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.esi = static_cast<uint32_t>((~cpu.esi));
  cpu.push32(0x00503FD1u); fn_00524320(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x90u)));
L_00503fd7:;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
L_00503fd8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B171Cu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00503fe5;
  cpu.esi = static_cast<uint32_t>(cpu.or32(cpu.esi, 0xFFFFFFFFu));
L_00503fe5:;
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.and32(cpu.esi, cpu.edx);
  if (cpu.cc_e()) goto L_00504008;
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_g()) goto L_00504008;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32(0x6B1614u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00504008u); fn_00503bd0(cpu);
L_00504008:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00504010(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  if (cpu.cc_e()) goto L_0050403f;
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, 0x3u));
  if (cpu.cc_e()) goto L_00504037;
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, 0x2u));
  if (cpu.cc_ne()) goto L_00504047;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x840u)));
  goto L_00504045;
L_00504037:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x83Cu)));
  goto L_00504045;
L_0050403f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x844u)));
L_00504045:;
  cpu.eax = static_cast<uint32_t>((~cpu.eax));
L_00504047:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B171Cu));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_00504054;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
L_00504054:;
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.and32(cpu.eax, cpu.edx);
  if (cpu.cc_e()) goto L_00504070;
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_l()) goto L_00504070;
  cpu.wr32(0x6B1614u, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00504070u); fn_00503bd0(cpu);
L_00504070:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00504080(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x84Cu)));
  cpu.sub8(cpu.dl, cpu.al);
  if (cpu.cc_e()) goto L_005040be;
  cpu.and8(cpu.al, cpu.al);
  cpu.wr8((cpu.ecx + 0x84Cu), static_cast<uint8_t>(cpu.al));
  if (cpu.cc_e()) goto L_005040ae;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x55Cu)));
  { uint32_t _v = 0x5D1BC4u; cpu.push32(_v); }
  cpu.push32(0x005040AAu); fn_004eea90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005040ae:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x55Cu)));
  { uint32_t _v = 0x5D1BD0u; cpu.push32(_v); }
  cpu.push32(0x005040BEu); fn_004eea90(cpu);
L_005040be:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005040d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x005040DBu); fn_00502f20(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_005040ea;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005040E7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005040ea:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00504100(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050410Bu); fn_00503710(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050411a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00504117u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050411a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00504130(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD44Fu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x0050415Cu); fn_004e0770(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xDCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0050416Cu); fn_004c7a40(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xE8u));
  cpu.push32(0x00504177u); fn_004c7a40(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xF4u));
  cpu.push32(0x00504182u); fn_004c7a40(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x104u));
  cpu.push32(0x0050418Du); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x10Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x0050419Cu); fn_0049f150(cpu);
  cpu.wr32((cpu.ebx + 0x1F8u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x1FCu), static_cast<uint32_t>(0x2580u));
  cpu.wr32((cpu.ebx + 0x200u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.ebx + 0x204u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x208u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x20Cu), static_cast<uint32_t>(cpu.esi));
  cpu.wr8((cpu.ebx + 0x210u), static_cast<uint8_t>(0x0u));
  cpu.wr8((cpu.ebx + 0x238u), static_cast<uint8_t>(0x0u));
  { uint32_t _v = 0x5D1BDCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x5B445Cu));
  cpu.push32(0x005041ECu); fn_004e0930(cpu);
  cpu.wr32((cpu.ebx + 0x100u), static_cast<uint32_t>(cpu.esi));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1774u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0050420e;
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x8Cu));
  { uint32_t _v = 0x6B1774u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1BECu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_00504220;
L_0050420e:;
  { uint32_t _v = 0x1B5u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x8Cu));
  cpu.push32(0x0050421Eu); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
L_00504220:;
  cpu.push32(0x00504225u); fn_00581e2a(cpu);
  cpu.edi = static_cast<uint32_t>(0x5D1BF0u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0xB4u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = 0x5D1BF8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x134u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00504261u); fn_00581e2a(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CFF98u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B4458u)));
  { uint32_t _v = 0x6Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x504A00u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0050428Cu); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x100u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x6Cu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x5D1C00u; cpu.push32(_v); }
  { uint32_t _v = 0x6Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005042E2u); fn_004e2340(cpu);
  cpu.wr32((cpu.ebx + 0x188u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.eax + 0x7Cu)))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x504A00u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0050430Au); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x5D1C08u; cpu.push32(_v); }
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00504357u); fn_004e2340(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = 0x66u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x504A00u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.ebx + 0x184u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00504376u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x66u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x5D1C14u; cpu.push32(_v); }
  { uint32_t _v = 0x66u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005043C3u); fn_004e2340(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = 0x67u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x504A00u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.ebx + 0x18Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x005043E2u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x67u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x5D1C20u; cpu.push32(_v); }
  { uint32_t _v = 0x67u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050442Fu); fn_004e2340(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = 0x68u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x504A00u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.ebx + 0x194u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0050444Eu); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x68u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x5D1C2Cu; cpu.push32(_v); }
  { uint32_t _v = 0x68u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050449Bu); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.wr32((cpu.ebx + 0x190u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x130u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x005044B3u); fn_0049f150(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.sub32(cpu.eax, 0x96u);
  if (cpu.cc_ge()) goto L_005044e8;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005044d1;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005044CEu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005044d1:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x005044E2u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
L_005044e8:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.edi = static_cast<uint32_t>(0x5D1C38u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00504533;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_0050452d;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050451e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050451Bu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050451e:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x00504527u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
L_0050452d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_00504533:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x5D1C38u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x130u));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  { uint32_t _v = 0x3E645A1Du; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = 0x3F273190u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.rep_movsb();
  { uint32_t _v = 0x5D1C68u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050456Eu); fn_004e1cb0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x505010u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050457Fu); fn_004c7a50(cpu);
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
  cpu.push32(0x005045A7u); fn_00581608(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = 0x37u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3E75C290u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x8Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1C80u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x005045D5u); fn_004e1700(cpu);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0x178u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005045E4u); fn_004e0b50(cpu);
  cpu.wr32((cpu.ebx + 0x1A0u), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.wr32((cpu.ebx + 0xDCu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32((cpu.ebx + 0xE0u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0xE4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050461Au); fn_004e0b20(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x12Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x5049D0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.push32(0x00504651u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3F400000u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1C8Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x69u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00504680u); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x198u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5049E0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.push32(0x005046B7u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  { uint32_t _v = 0x5D1C98u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x6Au; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005046E6u); fn_004e2340(cpu);
  { uint32_t _v = 0x1B6u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x19Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005046F6u); fn_00534790(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0x1A8u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x504AB0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.push32(0x0050472Cu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x16Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = 0x5D1CA0u; cpu.push32(_v); }
  cpu.push32(0x0050475Cu); fn_00505070(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x3E99999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3E99999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3F333333u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.push32(0x00504781u); fn_004e4cd0(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050478Bu); fn_004e13e0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebx + 0x174u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050479Eu); fn_004ea730(cpu);
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  cpu.push32(0x005047A8u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  if (cpu.cc_e()) goto L_005047bf;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005047BDu); fn_004ed200(cpu);
  goto L_005047c1;
L_005047bf:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_005047c1:;
  cpu.wr32((cpu.ebx + 0x180u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xE4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xD8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3EB26666u; cpu.push32(_v); }
  { uint32_t _v = 0x3F533333u; cpu.push32(_v); }
  { uint32_t _v = 0x3D800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x291u; cpu.push32(_v); }
  cpu.push32(0x005047F9u); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x180u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00504808u); fn_004ed2e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x180u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00504816u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x5D1CFCu; cpu.push32(_v); }
  { uint32_t _v = 0x6Bu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050484Fu); fn_004e0eb0(cpu);
  cpu.wr32((cpu.ebx + 0x17Cu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x50u)));
  cpu.wr32((cpu.ebx + 0x260u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x54u)));
  cpu.wr32((cpu.ebx + 0x264u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x0050486Bu; cpu.push32(0x0050486Eu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr32((cpu.ebx + 0x12Cu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x128u), static_cast<uint32_t>(0x0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x0050488Fu); fn_00577380(cpu);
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

void fn_005048b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD47Du; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B445Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x180u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005048ec;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x005048EAu; cpu.push32(0x005048ECu); call_indirect(cpu, _t); }
L_005048ec:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005048FCu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x104u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050490Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0050491Du); fn_004e0870(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00504930(Cpu& cpu) {
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x5D1BD8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_0050497e;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x00504948u); fn_00570320(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x1u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00504955u); fn_00504f30(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.ebx = static_cast<uint32_t>(cpu.and32(cpu.ebx, 0x2u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00504962u); fn_00504f70(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0050496Au); fn_00504f60(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.and32(cpu.esi, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00504975u); fn_00504fa0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr8(0x5D1BD8u, static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0050497e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x180u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00504986u; cpu.push32(0x00504989u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x264u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x260u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x24u)));
  cpu.push32(0x005049A5u); fn_004e65a0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005049b0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  cpu.push32(0x005049C1u); fn_004e65a0(cpu);
  cpu.esp += 4u; return;
}

void fn_005049d0(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x128u), static_cast<uint32_t>(0x1u));
  cpu.esp += 4u; return;
}

void fn_005049e0(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x128u), static_cast<uint32_t>(0x2u));
  cpu.esp += 4u; return;
}

void fn_005049f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x128u)));
  cpu.esp += 4u; return;
}

void fn_00504a00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xFFFFFF9Cu));
  cpu.sub32(cpu.eax, 0x8u);
  if (cpu.cc_a()) goto L_00504a4f;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x504A7Cu)); switch (_t) { case 0x00504A15u: goto L_00504a15; case 0x00504A4Fu: goto L_00504a4f; case 0x00504A2Du: goto L_00504a2d; case 0x00504A39u: goto L_00504a39; case 0x00504A45u: goto L_00504a45; case 0x00504A21u: goto L_00504a21; default: cpu.last_ip = 0x00504A0Eu; tail_indirect(cpu, _t); return; } }
L_00504a15:;
  cpu.wr32((cpu.ecx + 0x130u), static_cast<uint32_t>(0x0u));
  goto L_00504a4f;
L_00504a21:;
  cpu.wr32((cpu.ecx + 0x130u), static_cast<uint32_t>(0x1u));
  goto L_00504a4f;
L_00504a2d:;
  cpu.wr32((cpu.ecx + 0x130u), static_cast<uint32_t>(0x2u));
  goto L_00504a4f;
L_00504a39:;
  cpu.wr32((cpu.ecx + 0x130u), static_cast<uint32_t>(0x3u));
  goto L_00504a4f;
L_00504a45:;
  cpu.wr32((cpu.ecx + 0x130u), static_cast<uint32_t>(0x4u));
L_00504a4f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00504a6f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x180u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x60u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00504a6f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x00504A68u; cpu.push32(0x00504A6Bu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00504a6f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00504A74u; cpu.push32(0x00504A77u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00504aa0(Cpu& cpu) {
  cpu.esp += 8u; return;
}

void fn_00504ab0(Cpu& cpu) {
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xE8u));
  cpu.push32(0x00504ABDu); fn_004c7b50(cpu);
  cpu.esp += 4u; return;
}

void fn_00504ac0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_00504ad0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_00504ae0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1A0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00504AF1u); fn_00504df0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xDCu));
  cpu.push32(0x00504AFEu); fn_004c7b50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00504b00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5D1D08u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x8Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00504B1Cu); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x178u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00504B2Bu); fn_004e6b40(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00504b40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x134u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00504B53u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00504b60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00504B73u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00504b80(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x174u)));
  cpu.esp += 4u; return;
}

void fn_00504b90(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x16Cu)));
  cpu.esp += 4u; return;
}

void fn_00504ba0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.sub32(cpu.esi, 0x9u);
  if (cpu.cc_g()) goto L_00504bbd;
  cpu.push32(0x00504BB1u); fn_00504b80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00504BBDu); fn_004ead10(cpu);
L_00504bbd:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00504bd0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00504BD8u); fn_00504bf0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xDCu));
  cpu.push32(0x00504BE5u); fn_004c7b50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00504bf0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.wr32((cpu.esi + 0x1F8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x124u)));
  cpu.wr32((cpu.esi + 0x204u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x200u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  cpu.sub32(cpu.eax, 0x7u);
  cpu.wr32((cpu.esi + 0x208u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_a()) goto L_00504c89;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x504CC0u)); switch (_t) { case 0x00504C89u: goto L_00504c89; case 0x00504C35u: goto L_00504c35; case 0x00504C41u: goto L_00504c41; case 0x00504C4Du: goto L_00504c4d; case 0x00504C59u: goto L_00504c59; case 0x00504C65u: goto L_00504c65; case 0x00504C71u: goto L_00504c71; case 0x00504C7Du: goto L_00504c7d; default: cpu.last_ip = 0x00504C2Eu; tail_indirect(cpu, _t); return; } }
L_00504c35:;
  cpu.wr32((cpu.esi + 0x1FCu), static_cast<uint32_t>(0x3840u));
  goto L_00504c93;
L_00504c41:;
  cpu.wr32((cpu.esi + 0x1FCu), static_cast<uint32_t>(0x9600u));
  goto L_00504c93;
L_00504c4d:;
  cpu.wr32((cpu.esi + 0x1FCu), static_cast<uint32_t>(0xDAC0u));
  goto L_00504c93;
L_00504c59:;
  cpu.wr32((cpu.esi + 0x1FCu), static_cast<uint32_t>(0xE100u));
  goto L_00504c93;
L_00504c65:;
  cpu.wr32((cpu.esi + 0x1FCu), static_cast<uint32_t>(0x1C200u));
  goto L_00504c93;
L_00504c71:;
  cpu.wr32((cpu.esi + 0x1FCu), static_cast<uint32_t>(0x1F400u));
  goto L_00504c93;
L_00504c7d:;
  cpu.wr32((cpu.esi + 0x1FCu), static_cast<uint32_t>(0x3E800u));
  goto L_00504c93;
L_00504c89:;
  cpu.wr32((cpu.esi + 0x1FCu), static_cast<uint32_t>(0x2580u));
L_00504c93:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xB4u));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x210u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00504CA6u); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x134u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x238u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00504CB9u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00504ce0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1F8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x204u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x208u)));
  cpu.wr32((cpu.esi + 0x114u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x200u)));
  cpu.wr32((cpu.esi + 0x118u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x124u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1FCu)));
  cpu.sub32(cpu.eax, 0xE100u);
  cpu.wr32((cpu.esi + 0x120u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_g()) goto L_00504d70;
  if (cpu.cc_e()) goto L_00504d64;
  cpu.sub32(cpu.eax, 0x9600u);
  if (cpu.cc_g()) goto L_00504d51;
  if (cpu.cc_e()) goto L_00504d45;
  cpu.sub32(cpu.eax, 0x2580u);
  if (cpu.cc_e()) goto L_00504d85;
  cpu.sub32(cpu.eax, 0x3840u);
  if (cpu.cc_ne()) goto L_00504d85;
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(0x1u));
  goto L_00504db3;
L_00504d45:;
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(0x2u));
  goto L_00504db3;
L_00504d51:;
  cpu.sub32(cpu.eax, 0xDAC0u);
  if (cpu.cc_ne()) goto L_00504d85;
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(0x3u));
  goto L_00504db3;
L_00504d64:;
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(0x4u));
  goto L_00504db3;
L_00504d70:;
  cpu.sub32(cpu.eax, 0x1C200u);
  if (cpu.cc_e()) goto L_00504da9;
  cpu.sub32(cpu.eax, 0x1F400u);
  if (cpu.cc_e()) goto L_00504d9d;
  cpu.sub32(cpu.eax, 0x3E800u);
  if (cpu.cc_e()) goto L_00504d91;
L_00504d85:;
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(0x0u));
  goto L_00504db3;
L_00504d91:;
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(0x7u));
  goto L_00504db3;
L_00504d9d:;
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(0x6u));
  goto L_00504db3;
L_00504da9:;
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(0x5u));
L_00504db3:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x210u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00504DC1u); fn_00504b60(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x238u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00504DCFu); fn_00504b40(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00504df0(Cpu& cpu) {
  cpu.esp += 12u; return;
}

void fn_00504e10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_ne()) goto L_00504e80;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x10Cu));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00504e69;
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_le()) goto L_00504e64;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00504e56;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00504E53u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00504e56:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00504E5Fu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_00504e64:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_00504e69:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  goto L_00504e9d;
L_00504e80:;
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x10Cu));
  { uint32_t _v = 0x5D1D0Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00504E92u); fn_0049f3e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00504E9Du); fn_0049f3e0(cpu);
L_00504e9d:;
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_00504ed5;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x00504ED0u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
L_00504ed5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x170u)));
  cpu.push32(0x00504F0Au); fn_004e81a0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00504f20(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x100u), static_cast<uint32_t>(0x0u));
  fn_00504ae0(cpu); return;
}

void fn_00504f30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x184u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00504f49;
  cpu.push32(0x00504F45u); fn_004eed90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00504f49:;
  cpu.push32(0x00504F4Eu); fn_004eedb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00504f60(Cpu& cpu) {
  cpu.esp += 8u; return;
}

void fn_00504f70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00504f89;
  cpu.push32(0x00504F85u); fn_004eed90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00504f89:;
  cpu.push32(0x00504F8Eu); fn_004eedb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00504fa0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x190u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00504fb9;
  cpu.push32(0x00504FB5u); fn_004eed90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00504fb9:;
  cpu.push32(0x00504FBEu); fn_004eedb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00504fd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x194u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00504fe9;
  cpu.push32(0x00504FE5u); fn_004eed90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00504fe9:;
  cpu.push32(0x00504FEEu); fn_004eedb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00505000(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00505008u); fn_00504bf0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1F8u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00505010(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x8Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1D10u; cpu.push32(_v); }
  cpu.push32(0x00505024u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xF4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00505034u); fn_004c7b50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00505040(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x180u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00505059;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x00505052u; cpu.push32(0x00505055u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00505059:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x0050505Bu; cpu.push32(0x0050505Eu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00505070(Cpu& cpu) {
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
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x0u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_005050a8;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x005050A3u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_005050a8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005050e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x005050EBu); fn_005048b0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_005050fa;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005050F7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005050fa:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00505110(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD498u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0050513Au); fn_00506bd0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  { uint32_t _v = 0x5D1D20u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B44A4u));
  cpu.push32(0x00505151u); fn_004e0930(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xB8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x134u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x00505177u); fn_00506cc0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.ebx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1D34u; cpu.push32(_v); }
  { uint32_t _v = 0x270Fu; cpu.push32(_v); }
  cpu.push32(0x005051C2u); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005051e0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B44A4u));
  fn_00507d30(cpu); return;
}

void fn_00505280(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0xA8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00505291u); fn_005088c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005052a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0xB4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005052B1u); fn_00507eb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005052c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0xB8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005052D1u); fn_00507eb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005052e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005052F1u); fn_00507eb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00505300(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x18u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_005053cc;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x2u));
  if (cpu.cc_e()) goto L_0050538c;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_0050534c;
  cpu.edi = static_cast<uint32_t>(0x5D1D40u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6B0570u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(0x6B0570u);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0050534c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x9Cu));
  cpu.push32(0x00505365u); fn_004a0910(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6B0570u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  goto L_00505407;
L_0050538c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x94u));
  cpu.push32(0x005053A5u); fn_004a0910(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6B0570u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  goto L_00505407;
L_005053cc:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x74u));
  cpu.push32(0x005053E2u); fn_004a0910(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6B0570u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_00505407:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050540Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(0x6B0570u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00505420(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050542Bu); fn_005051e0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050543a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00505437u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050543a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00505450(Cpu& cpu) {
  cpu.esp += 8u; return;
}

void fn_00505460(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_00505470(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD4C6u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x18u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x0050549Cu); fn_004e0770(cpu);
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x8Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005054B0u); fn_0049f150(cpu);
  { uint32_t _v = 0x5D1D44u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x5B44F4u));
  cpu.push32(0x005054C6u); fn_004e0930(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(((cpu.edx * 4u) + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_005054fd;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005054ef;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005054ECu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005054ef:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x005054F8u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
L_005054fd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00505556;
L_00505511:;
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_0050551e;
  { uint32_t _v = 0x7Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050551Eu); fn_0049f4c0(cpu);
L_0050551e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0050552Au); fn_005245e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = 0x5D1D58u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050553Cu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050554Au); fn_0049f3e0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.rd32((cpu.edx + 0xCu)));
  if (cpu.cc_l()) goto L_00505511;
L_00505556:;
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
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1D60u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x005055A1u); fn_004e2340(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005055AAu); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005055c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD4D8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B44F4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005055F8u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00505609u); fn_004e0870(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00505620(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD4EAu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B16F4u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x8Cu));
  cpu.push32(0x00505654u); fn_004a0910(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x00505665u); fn_004e0980(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00505675u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00505690(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_005056a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x005056ABu); fn_005055c0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_005056ba;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005056B7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005056ba:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005056d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD508u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x005056F9u); fn_004f5470(cpu);
  { uint32_t _v = 0x5D1D68u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B453Cu));
  cpu.push32(0x00505712u); fn_004e0930(cpu);
  { uint32_t _v = 0x5D1D74u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050571Eu); fn_004f7340(cpu);
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E99999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3CCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050573Bu); fn_004f57c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1D84u; cpu.push32(_v); }
  { uint32_t _v = 0x270Fu; cpu.push32(_v); }
  cpu.push32(0x00505787u); fn_004e2340(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x174u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00505796u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005057b0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B453Cu));
  fn_004f68f0(cpu); return;
}

void fn_005057c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.al = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.wr32((cpu.ecx + 0x170u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005057D8u); fn_005057e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005057e0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x170u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x174u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005057f5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x005057F2u; tail_indirect(cpu, _t); return; }
L_005057f5:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x005057F7u; tail_indirect(cpu, _t); return; }
}

void fn_00505800(Cpu& cpu) {
  fn_004f6a00(cpu); return;
}

void fn_00505810(Cpu& cpu) {
  fn_004f6ad0(cpu); return;
}

void fn_00505820(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050582Bu); fn_005057b0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050583a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00505837u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050583a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00505850(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xCu));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = 0xF003Fu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  { uint32_t _v = 0x5D1D8Cu; cpu.push32(_v); }
  cpu.rep_movsb();
  { uint32_t _v = 0x80000002u; cpu.push32(_v); }
  cpu.last_ip = 0x00505895u; cpu.push32(0x0050589Bu); win32_RegOpenKeyExA(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005058be;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x005058AEu; cpu.push32(0x005058B4u); win32_RegQueryValueExA(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x005058B8u; cpu.push32(0x005058BEu); win32_RegCloseKey(cpu);
L_005058be:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005058d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD528u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x104u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x005058FFu); fn_004e0770(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = 0x5D1DC4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4584u));
  cpu.push32(0x0050591Cu); fn_004e0930(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x5D1DD4u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050595Cu); fn_004e0eb0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1DDCu; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050596Au); fn_004a3710(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00505982;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050597Fu); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00505982:;
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x50u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.push32(0x00505996u); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x54u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.push32(0x005059AAu); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x5Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.push32(0x005059BEu); fn_00581608(cpu);
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.wr32((cpu.esi + 0xA0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_005059e0;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0x4u)));
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0x6u)));
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(cpu.ecx));
L_005059e0:;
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
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D1DE4u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x00505A2Bu); fn_004e2340(cpu);
  { uint32_t _v = 0x145u; cpu.push32(_v); }
  cpu.push32(0x00505A35u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1DF0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF0u));
  { uint32_t _v = 0x100u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00505A4Cu); fn_00505850(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3D19999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3E200000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E8AAAABu; cpu.push32(_v); }
  { uint32_t _v = 0x3E500000u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1DF4u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x00505A75u); fn_004e1bb0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00505A83u); fn_004ed3a0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00505A8Cu); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00505ab0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B4584u));
  fn_004e0870(cpu); return;
}

void fn_00505ac0(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0xA4u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3C40u));
  cpu.wr32((cpu.ecx + 0xA8u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00505ae0(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6A3C40u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0xA8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64(0x5B45D8u)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00505b2e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6A3C40u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xA8u))));
  cpu.st(0) = cpu.st(0) + (cpu.rdf64(0x5B45D8u));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (cpu.rdf64(0x5B45D0u));
  cpu.st(0) = cpu.st(0) + (cpu.rdf64(0x5B0C00u));
  cpu.push32(0x00505B21u); fn_00581608(cpu);
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.rd32((cpu.esi + 0x9Cu)));
  cpu.wr32((cpu.esi + 0xA4u), static_cast<uint32_t>(cpu.edx));
L_00505b2e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00505b45;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00505B45u); fn_004a1680(cpu);
L_00505b45:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00505B4Cu); fn_004e0a80(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00505b50(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x9Cu)));
  cpu.edi = static_cast<uint32_t>((cpu.edx + cpu.ecx));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_00505bd0;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00505B98u); fn_004ab4c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.edi));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00505BCAu); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x40u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00505bd0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00505BF7u); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00505c00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00505C0Bu); fn_00505ab0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_00505c1a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00505C17u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00505c1a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00505c30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD56Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x18u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x00505C5Cu); fn_004e0770(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x90u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00505C6Cu); fn_004c7a40(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x9Cu));
  cpu.push32(0x00505C77u); fn_004c7a40(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xA8u));
  cpu.push32(0x00505C82u); fn_004c7a40(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xB8u));
  cpu.push32(0x00505C8Du); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xC0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x00505C9Cu); fn_0049f150(cpu);
  { uint32_t _v = 0x5D1E00u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x5B45E0u));
  cpu.push32(0x00505CB2u); fn_004e0930(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x506A80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0xC8u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00505CCAu); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1E0Cu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00505D1Du); fn_004e2340(cpu);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00505D26u); fn_004e0b50(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x506A80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00505D36u); fn_004c7aa0(cpu);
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
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1E14u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00505D89u); fn_004e2340(cpu);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x506A80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00505D99u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1E1Cu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x66u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00505DECu); fn_004e2340(cpu);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x506A80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00505DFCu); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1E24u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x67u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00505E4Fu); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00505E56u); fn_005060e0(cpu);
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x506A80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00505E66u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F0CCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1E30u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x6Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00505EB9u); fn_004e2340(cpu);
  cpu.wr32((cpu.ebx + 0x8Cu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00505EC3u; cpu.push32(0x00505EC6u); call_indirect(cpu, _t); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x506A80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00505ED6u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F333334u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1E3Cu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x6Du; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00505F29u); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.push32(0x00505F31u); fn_0049f150(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.sub32(cpu.eax, 0x64u);
  if (cpu.cc_ge()) goto L_00505f61;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_00505f4d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00505F4Au); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00505f4d:;
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x64u));
  cpu.push32(0x00505F5Bu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
L_00505f61:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edi = static_cast<uint32_t>(0x5D1E48u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00505fac;
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_le()) goto L_00505fa6;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00505f97;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00505F94u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00505f97:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00505FA0u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
L_00505fa6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_00505fac:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x5D1E48u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0xFCu));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3EF80347u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1E8Cu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x00505FE7u); fn_004e1cb0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00505FF9u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00506006u); fn_00577380(cpu);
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

void fn_00506020(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD59Au; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B45E0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050605c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0050605Au; cpu.push32(0x0050605Cu); call_indirect(cpu, _t); }
L_0050605c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050606Cu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB8u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050607Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0050608Du); fn_004e0870(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005060a0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005060ac;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x005060A9u; tail_indirect(cpu, _t); return; }
L_005060ac:;
  cpu.esp += 4u; return;
}

void fn_005060b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8Cu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.esi, cpu.esi);
  cpu.dl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x005060C7u; cpu.push32(0x005060CAu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005060d0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x44u)));
  cpu.esp += 4u; return;
}

void fn_005060e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD5AFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x48u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0xCCu));
  { uint32_t _v = 0x5D1E98u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00506111u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x9u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x506A80u; cpu.push32(_v); }
  cpu.push32(0x00506124u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D1E9Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x506960u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.push32(0x0050614Cu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x12u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0xC0u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050617Bu); fn_004e2d80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xB4u));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1EA8u; cpu.push32(_v); }
  { uint32_t _v = 0x68u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005061A5u); fn_004e0f90(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0xF4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5067D0u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005061DCu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1EB0u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050620Bu); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x506800u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.push32(0x0050623Du); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1EBCu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050626Cu); fn_004e2340(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x00506273u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0050628d;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050628Bu); fn_00532670(cpu);
  goto L_0050628f;
L_0050628d:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0050628f:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ebx + 0xC8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005062A4u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edi = static_cast<uint32_t>(0x5D1EC8u);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x50u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xE4u))));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.repne_scasb();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B462Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CFFA0u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0358u)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.wr32((cpu.ebp + 0xFFFFFFACu), static_cast<uint32_t>(0x3F800000u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB0u), static_cast<uint32_t>(0x3F800000u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB4u), static_cast<uint32_t>(0x0u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3EB00000u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x00506331u); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFACu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00506340u); fn_005329e0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
L_00506345:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B4628u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x00506367u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00506373u); fn_00532c70(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x1u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)))));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B4628u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x0050639Eu); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005063AAu); fn_00532c70(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.sub32(cpu.esi, 0xAu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_l()) goto L_00506345;
  { uint32_t _v = 0x27Bu; cpu.push32(_v); }
  cpu.push32(0x005063BFu); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x005063D0u); fn_00532d50(cpu);
  { uint32_t _v = 0x27Cu; cpu.push32(_v); }
  cpu.push32(0x005063DAu); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x005063EBu); fn_00532d50(cpu);
  { uint32_t _v = 0x27Du; cpu.push32(_v); }
  cpu.push32(0x005063F5u); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.push32(0x00506406u); fn_00532d50(cpu);
  { uint32_t _v = 0x27Eu; cpu.push32(_v); }
  cpu.push32(0x00506410u); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.push32(0x00506421u); fn_00532d50(cpu);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x506A80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.push32(0x00506431u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x9u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x5D1ECCu; cpu.push32(_v); }
  { uint32_t _v = 0x69u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00506484u); fn_004e2340(cpu);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x506A80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.push32(0x00506494u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x9u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x5D1ED4u; cpu.push32(_v); }
  { uint32_t _v = 0x6Au; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005064E7u); fn_004e2340(cpu);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x506A80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  cpu.push32(0x005064F7u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x9u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x5D1EDCu; cpu.push32(_v); }
  { uint32_t _v = 0x6Bu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050654Au); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00506560(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x48u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.ecx + 0xC0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00506584u); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_stosb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xF8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005066c2;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x1u));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_le()) goto L_005066c2;
L_005065d1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005065E0u); fn_004a0910(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB8u));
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050660Bu); fn_00577380(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB8u));
L_00506614:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_00506638;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_00506634;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_00506638;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_00506614;
L_00506634:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_0050663d;
L_00506638:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_0050663d:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005066a6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050665c;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ax = static_cast<uint16_t>(cpu.rd16(0x5D1EE4u));
  cpu.wr16((cpu.edi + 0xFFFFFFFFu), static_cast<uint16_t>(cpu.ax));
L_0050665c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050666Bu); fn_004a0910(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.rep_movsb();
  cpu.push32(0x0050669Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x1u));
L_005066a6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_l()) goto L_005065d1;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_005066c2:;
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00506704;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_005066ff;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005066ee;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005066EBu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005066ee:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x005066F7u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_005066ff:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_00506704:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.ebx = static_cast<uint32_t>(cpu.esp);
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_00506750;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x00506748u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_00506750:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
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
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF4u)));
  cpu.push32(0x00506782u); fn_004e81a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.esi + 0xF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ns()) goto L_005067a8;
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(0x0u));
L_005067a8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005067B1u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005067c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0xB4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005067d0(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xB4u)));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.wr32((cpu.ecx + 0xB4u), static_cast<uint32_t>(cpu.edx));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_005067f1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ecx + 0xB4u), static_cast<uint32_t>(cpu.eax));
L_005067f1:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x90u));
  cpu.push32(0x005067FEu); fn_004c7b50(cpu);
  cpu.esp += 4u; return;
}

void fn_00506800(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xB4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.wr32((cpu.ecx + 0xB4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_00506821;
  cpu.wr32((cpu.ecx + 0xB4u), static_cast<uint32_t>(0x0u));
L_00506821:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x90u));
  cpu.push32(0x0050682Eu); fn_004c7b50(cpu);
  cpu.esp += 4u; return;
}

void fn_00506830(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0xF8u), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_00506840(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00506875;
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0xC0u));
  { uint32_t _v = 0x5D1EE8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00506868u); fn_0049f3e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00506873u); fn_0049f3e0(cpu);
  goto L_005068d0;
L_00506875:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0xC0u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_005068bb;
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_le()) goto L_005068b6;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005068a8;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005068A5u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005068a8:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x005068B1u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_005068b6:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
L_005068bb:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_005068d0:;
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_00506908;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x00506903u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
L_00506908:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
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
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF4u)));
  cpu.push32(0x0050693Du); fn_004e81a0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF8u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.esi + 0xF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00506960(Cpu& cpu) {
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x90u));
  cpu.push32(0x0050696Du); fn_004c7b50(cpu);
  cpu.esp += 4u; return;
}

void fn_00506970(Cpu& cpu) {
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x9Cu));
  cpu.push32(0x0050697Du); fn_004c7b50(cpu);
  cpu.esp += 4u; return;
}

void fn_00506990(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_l()) goto L_005069d0;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = 0x5D1EECu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005069AFu); fn_00581e2a(cpu);
  { uint32_t _v = 0x280u; cpu.push32(_v); }
  cpu.push32(0x005069B9u); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.push32(0x005069CAu); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_005069e7;
L_005069d0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = 0x6B05B0u; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.push32(0x005069E2u); fn_00532d50(cpu);
  { uint32_t _v = 0x6B05B4u; cpu.push32(_v); }
L_005069e7:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = 0x9u; cpu.push32(_v); }
  cpu.push32(0x005069F4u); fn_00532d50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00506A05u); fn_00532d50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.push32(0x00506A16u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.push32(0x00506A27u); fn_00532d50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00506A32u); fn_00506a70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00506A3Du); fn_00506a50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_00506a50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xC8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.push32(0x00506A64u); fn_00532d50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00506a70(Cpu& cpu) {
  cpu.esp += 8u; return;
}

void fn_00506a80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x40u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00506aaa;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.eax + 0xFCu), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00506aa5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x00506A9Eu; cpu.push32(0x00506AA1u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00506aa5:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x00506AA7u; cpu.push32(0x00506AAAu); call_indirect(cpu, _t); }
L_00506aaa:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00506ab0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00506ABBu); fn_00506020(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_00506aca;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00506AC7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00506aca:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00506ae0(Cpu& cpu) {
  cpu.push32(0x00506AE5u); fn_00506af0(cpu);
  fn_00506b00(cpu); return;
}

void fn_00506af0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  fn_00529b80(cpu); return;
}

void fn_00506b00(Cpu& cpu) {
  { uint32_t _v = 0x506B10u; cpu.push32(_v); }
  cpu.push32(0x00506B0Au); fn_00582a57(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00506b10(Cpu& cpu) {
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6B05B8u));
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.and8(cpu.al, cpu.cl);
  if (cpu.cc_ne()) goto L_00506b2e;
  cpu.cl = static_cast<uint8_t>(cpu.or8(cpu.cl, cpu.al));
  cpu.wr8(0x6B05B8u, static_cast<uint8_t>(cpu.cl));
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  fn_00529b90(cpu); return;
L_00506b2e:;
  cpu.esp += 4u; return;
}

void fn_00506b30(Cpu& cpu) {
  cpu.push32(0x00506B35u); fn_00506b40(cpu);
  fn_00506b50(cpu); return;
}

void fn_00506b40(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  fn_00529b80(cpu); return;
}

void fn_00506b50(Cpu& cpu) {
  { uint32_t _v = 0x506B60u; cpu.push32(_v); }
  cpu.push32(0x00506B5Au); fn_00582a57(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00506b60(Cpu& cpu) {
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6B05B8u));
  cpu.al = static_cast<uint8_t>(0x2u);
  cpu.and8(cpu.al, cpu.cl);
  if (cpu.cc_ne()) goto L_00506b7e;
  cpu.cl = static_cast<uint8_t>(cpu.or8(cpu.cl, cpu.al));
  cpu.wr8(0x6B05B8u, static_cast<uint8_t>(cpu.cl));
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  fn_00529b90(cpu); return;
L_00506b7e:;
  cpu.esp += 4u; return;
}

void fn_00506b80(Cpu& cpu) {
  cpu.push32(0x00506B85u); fn_00506b90(cpu);
  fn_00506ba0(cpu); return;
}

void fn_00506b90(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  fn_00529b80(cpu); return;
}

void fn_00506ba0(Cpu& cpu) {
  { uint32_t _v = 0x506BB0u; cpu.push32(_v); }
  cpu.push32(0x00506BAAu); fn_00582a57(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00506bb0(Cpu& cpu) {
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6B05B8u));
  cpu.al = static_cast<uint8_t>(0x4u);
  cpu.and8(cpu.al, cpu.cl);
  if (cpu.cc_ne()) goto L_00506bce;
  cpu.cl = static_cast<uint8_t>(cpu.or8(cpu.cl, cpu.al));
  cpu.wr8(0x6B05B8u, static_cast<uint8_t>(cpu.cl));
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  fn_00529b90(cpu); return;
L_00506bce:;
  cpu.esp += 4u; return;
}

void fn_00506bd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD5C8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00506BFBu); fn_004e0770(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xC0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x00506C0Bu); fn_004c7a40(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4630u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x00506C1Cu); fn_00524320(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x54u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1EF0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00506C2Eu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1EF4u; cpu.push32(_v); }
  cpu.push32(0x00506C44u); fn_00529ba0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1F00u; cpu.push32(_v); }
  cpu.push32(0x00506C57u); fn_00529ba0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1F0Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  cpu.push32(0x00506C6Au); fn_00529ba0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0xE0u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x110u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x114u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x120u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xB0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xACu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xE4u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x108u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00506cc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD623u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x6Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_00506cf5;
  cpu.wr32((cpu.ebx + 0x8Cu), static_cast<uint32_t>(0x1u));
  goto L_00506cfb;
L_00506cf5:;
  cpu.wr32((cpu.ebx + 0x8Cu), static_cast<uint32_t>(cpu.esi));
L_00506cfb:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CFF90u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFFA4u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebx + 0x94u), static_cast<uint32_t>(cpu.esi));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0410u)));
  cpu.wr32((cpu.ebx + 0x9Cu), static_cast<uint32_t>(0x3u));
  cpu.wr32((cpu.ebx + 0x98u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0xE0u), static_cast<uint32_t>(cpu.esi));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00506D4Au); fn_00577360(cpu);
  cpu.wr32((cpu.ebx + 0xE4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x5D1F1Cu));
  if (cpu.cc_e()) goto L_00506d6b;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x5D1F24u));
L_00506d6b:;
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x507DF0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0x90u));
  cpu.push32(0x00506D81u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x508540u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.push32(0x00506DA8u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00506DD5u); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xE4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x5D1F30u));
  cpu.wr32((cpu.edx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ecx + 0x7Cu)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_e()) goto L_00506e0b;
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x5D1F38u));
L_00506e0b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0C1Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x507DF0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00506E27u); fn_004c7aa0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x508540u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00506E4Fu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00506E78u); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xE4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x5D1F40u));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00506e98;
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x5D1F44u));
L_00506e98:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x507DF0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00506EB1u); fn_004c7aa0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x508540u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00506ED9u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00506F02u); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xE4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x5D1F4Cu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00506f23;
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x5D1F54u));
L_00506f23:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x507DF0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00506F3Cu); fn_004c7aa0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x508540u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00506F64u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00506F8Du); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xE4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_00507015;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x507DF0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00506FBAu); fn_004c7aa0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x508540u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00506FE2u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5D1F5Cu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050700Cu); fn_004e2340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xE4u)));
  cpu.wr32((cpu.edx + 0x10u), static_cast<uint32_t>(cpu.eax));
L_00507015:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  cpu.push32(0x0050701Du); fn_0049f150(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFACu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0050702Au); fn_0049f150(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB8u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.sub32(cpu.eax, 0x96u);
  if (cpu.cc_ge()) goto L_0050705f;
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_00507048;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00507045u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00507048:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x00507059u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFB4u), static_cast<uint32_t>(cpu.eax));
L_0050705f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB4u)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.sub32(cpu.eax, 0x1u);
  cpu.wr32((cpu.ebx + 0x108u), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_ne()) goto L_005070c5;
  { uint32_t _v = 0x84u; cpu.push32(_v); }
  cpu.push32(0x00507080u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  if (cpu.cc_e()) goto L_00507097;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00507095u); fn_004ed880(cpu);
  goto L_00507099;
L_00507097:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00507099:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.ebx + 0x108u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005070ABu); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x108u)));
  { uint32_t _v = 0x3DFBBBBCu; cpu.push32(_v); }
  { uint32_t _v = 0x3ED5999Au; cpu.push32(_v); }
  { uint32_t _v = 0x5D1F64u; cpu.push32(_v); }
  cpu.push32(0x005070C5u); fn_004ed8e0(cpu);
L_005070c5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D1F70u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x5088C0u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005070F5u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x74u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00507127u); fn_004e2d80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x6B1614u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1F7Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050714Bu); fn_004e0f90(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0xCCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x508D20u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00507182u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5D1F88u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005071ADu); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0xE8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x508DD0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.push32(0x005071E5u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5D1F94u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00507210u); fn_004e2340(cpu);
  cpu.wr32((cpu.ebx + 0xECu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, 0x1u);
  cpu.wr32((cpu.ebx + 0x12Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebx + 0x130u), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_ne()) goto L_0050727e;
  { uint32_t _v = 0x84u; cpu.push32(_v); }
  cpu.push32(0x00507239u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  if (cpu.cc_e()) goto L_00507250;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050724Eu); fn_004ed880(cpu);
  goto L_00507252;
L_00507250:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00507252:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.ebx + 0x12Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00507264u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x12Cu)));
  { uint32_t _v = 0x3E488889u; cpu.push32(_v); }
  { uint32_t _v = 0x3ED5999Au; cpu.push32(_v); }
  { uint32_t _v = 0x5D1FA0u; cpu.push32(_v); }
  cpu.push32(0x0050727Eu); fn_004ed8e0(cpu);
L_0050727e:;
  cpu.sub32(cpu.rd32((cpu.ebx + 0x8Cu)), cpu.edi);
  if (cpu.cc_ne()) goto L_005072d5;
  { uint32_t _v = 0x84u; cpu.push32(_v); }
  cpu.push32(0x00507290u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  if (cpu.cc_e()) goto L_005072a7;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005072A5u); fn_004ed880(cpu);
  goto L_005072a9;
L_005072a7:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_005072a9:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.ebx + 0x130u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005072BBu); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x130u)));
  { uint32_t _v = 0x3E466666u; cpu.push32(_v); }
  { uint32_t _v = 0x3EE80000u; cpu.push32(_v); }
  { uint32_t _v = 0x5D1FACu; cpu.push32(_v); }
  cpu.push32(0x005072D5u); fn_004ed8e0(cpu);
L_005072d5:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5085C0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.push32(0x005072E3u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xD8u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x84u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050731Cu); fn_004e2d80(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x9Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1FB8u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050733Fu); fn_004e1270(cpu);
  cpu.wr32((cpu.ebx + 0xDCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebx + 0x128u), static_cast<uint32_t>(0x0u));
  if (cpu.cc_ne()) goto L_005073ee;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5085D0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.push32(0x0050736Bu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xD8u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x8Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005073A5u); fn_004e2d80(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xDCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x7Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0618u)));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0588u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x98u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D1FC0u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.push32(0x005073E8u); fn_004e1270(cpu);
  cpu.wr32((cpu.ebx + 0xE0u), static_cast<uint32_t>(cpu.eax));
L_005073ee:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CFF90u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0410u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x4Cu)); cpu.last_ip = 0x00507404u; cpu.push32(0x00507407u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  cpu.push32(0x0050740Fu); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  cpu.push32(0x00507420u); fn_005241f0(cpu);
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC0u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00507468;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_00507462;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00507450;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFBCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050744Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00507450:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050745Cu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.eax));
L_00507462:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFBCu)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_00507468:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFBCu)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.esi = static_cast<uint32_t>(0x1u);
  cpu.sub32(cpu.rd32((cpu.eax + 0x8u)), cpu.esi);
  if (cpu.cc_le()) goto L_005074bb;
L_0050748a:;
  { uint32_t _v = 0x5D1FCCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  cpu.push32(0x00507497u); fn_0049f3e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005074A3u); fn_005241f0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005074AFu); fn_0049f3e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.rd32((cpu.ecx + 0x8u)));
  if (cpu.cc_l()) goto L_0050748a;
L_005074bb:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D1FD0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x5084C0u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005074EBu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00507517u); fn_004e2d80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3EB33333u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0xCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D1FDCu; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00507540u); fn_004e0f90(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0xD0u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x508EB0u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.push32(0x00507579u); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x3EB33333u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5D1FE8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005075A4u); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0xF0u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x508E80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.push32(0x005075DCu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x3EB33333u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5D1FF4u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00507607u); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.wr32((cpu.ebx + 0xF4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00507615u); fn_0049f150(cpu);
  { uint32_t _v = 0x275u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x6u));
  cpu.push32(0x00507623u); fn_00534790(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_0050766d;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_00507667;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00507655;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00507652u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00507655:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00507661u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(cpu.eax));
L_00507667:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
L_0050766d:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D2000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.push32(0x0050768Du); fn_0049f3e0(cpu);
  { uint32_t _v = 0x276u; cpu.push32(_v); }
  cpu.push32(0x00507697u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005076A3u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D2004u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.push32(0x005076B0u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x277u; cpu.push32(_v); }
  cpu.push32(0x005076BAu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005076C6u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D2008u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.push32(0x005076D3u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x278u; cpu.push32(_v); }
  cpu.push32(0x005076DDu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005076E9u); fn_0049f3e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D200Cu; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00507730u); fn_004e2d80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3EB33333u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x6B1664u; cpu.push32(_v); }
  { uint32_t _v = 0x5D2024u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00507754u); fn_004e0f90(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0xD4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x508F00u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.push32(0x0050778Bu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5D2030u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005077B6u); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0xF8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x508ED0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.push32(0x005077EEu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5D203Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00507819u); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.ebx + 0xFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00507827u); fn_0049f150(cpu);
  { uint32_t _v = 0x271u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x7u));
  cpu.push32(0x00507835u); fn_00534790(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_0050787f;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_00507879;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00507867;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00507864u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00507867:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00507873u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.eax));
L_00507879:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
L_0050787f:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D2048u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.push32(0x0050789Fu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x272u; cpu.push32(_v); }
  cpu.push32(0x005078A9u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005078B5u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D204Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.push32(0x005078C2u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x273u; cpu.push32(_v); }
  cpu.push32(0x005078CCu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005078D8u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D2050u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.push32(0x005078E5u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x274u; cpu.push32(_v); }
  cpu.push32(0x005078EFu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005078FBu); fn_0049f3e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5D2054u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esp));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00507942u); fn_004e2d80(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x6B1668u; cpu.push32(_v); }
  { uint32_t _v = 0x5D206Cu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00507966u); fn_004e0f90(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0xD8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x508F60u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.push32(0x0050799Du); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D2074u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005079CCu); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x100u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x508F30u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF88u));
  cpu.push32(0x00507A04u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D2080u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00507A33u); fn_004e2340(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x104u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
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
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B161Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5D208Cu; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x00507A98u); fn_004e1940(cpu);
  cpu.wr32((cpu.ebx + 0x118u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00507b75;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3F333333u; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B1618u; cpu.push32(_v); }
  { uint32_t _v = 0x5D20A0u; cpu.push32(_v); }
  { uint32_t _v = 0x9u; cpu.push32(_v); }
  cpu.push32(0x00507B0Bu); fn_004e1940(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebx + 0x110u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CFFA0u));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x6B1620u; cpu.push32(_v); }
  { uint32_t _v = 0x5D20B0u; cpu.push32(_v); }
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x00507B6Fu); fn_004e1940(cpu);
  cpu.wr32((cpu.ebx + 0x114u), static_cast<uint32_t>(cpu.eax));
L_00507b75:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x00507B7Du); fn_0049f150(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC8u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x8u));
  cpu.sub32(cpu.eax, 0x64u);
  if (cpu.cc_ge()) goto L_00507bad;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00507b99;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00507B96u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00507b99:;
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(0x64u));
  cpu.push32(0x00507BA7u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.eax));
L_00507bad:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC4u)));
  cpu.edi = static_cast<uint32_t>(0x5D20BCu);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC8u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00507bf8;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x32u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_00507bf2;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00507be3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00507BE0u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00507be3:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x00507BECu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.eax));
L_00507bf2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC4u)));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_00507bf8:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x5D20BCu);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0xA0u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3EF80347u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D2120u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x00507C33u); fn_004e1cb0(cpu);
  { uint32_t _v = 0x3DE66666u; cpu.push32(_v); }
  { uint32_t _v = 0x3EE73333u; cpu.push32(_v); }
  { uint32_t _v = 0x5D2130u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00507C54u); fn_004e1dc0(cpu);
  cpu.wr32((cpu.ebx + 0x10Cu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00507C5Eu; cpu.push32(0x00507C61u); call_indirect(cpu, _t); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00507C6Au); fn_004e0b50(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0xA4u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x00507C7Du); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  cpu.push32(0x00507C87u); fn_00529eb0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00507c98;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.push32(0x00507C98u); fn_004eed90(cpu);
L_00507c98:;
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  cpu.push32(0x00507CA2u); fn_00529eb0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00507cb4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.push32(0x00507CB4u); fn_004eed90(cpu);
L_00507cb4:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00507CBBu); fn_00508620(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00507CC2u); fn_00508350(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC4u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x7u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00507CCFu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x6u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00507CDCu); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00507CE9u); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFBCu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00507CF6u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFACu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00507D03u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00507D13u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00507d30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD635u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4630u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00507d6c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00507D6Au; cpu.push32(0x00507D6Cu); call_indirect(cpu, _t); }
L_00507d6c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x12Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00507d7c;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x00507D7Au; cpu.push32(0x00507D7Cu); call_indirect(cpu, _t); }
L_00507d7c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00507d8f;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00507D8Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00507d8f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00507d9f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00507D9Du; cpu.push32(0x00507D9Fu); call_indirect(cpu, _t); }
L_00507d9f:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00507DADu); fn_004e0870(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00507dc0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00507DCCu); fn_00507df0(cpu);
  cpu.sub32(cpu.rd32(0x6B1610u), 0x6u);
  if (cpu.cc_ne()) goto L_00507ded;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(0x6B1610u, static_cast<uint32_t>(0x0u));
  cpu.push32(0x00507DE6u); fn_00508620(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00507DEDu); fn_00507eb0(cpu);
L_00507ded:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00507df0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x40u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00507e38;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8Cu)));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  if (cpu.cc_ne()) goto L_00507e1d;
  cpu.sub32(cpu.edx, 0x4u);
  if (cpu.cc_ne()) goto L_00507e1d;
  cpu.edx = static_cast<uint32_t>(0x3u);
  cpu.wr32((cpu.eax + 0x90u), static_cast<uint32_t>(0x0u));
L_00507e1d:;
  cpu.wr32((cpu.eax + 0xA0u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00507e33;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x00507E2Cu; cpu.push32(0x00507E2Fu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00507e33:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x00507E35u; cpu.push32(0x00507E38u); call_indirect(cpu, _t); }
L_00507e38:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00507e40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_00507e66;
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_00507e5f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x00507E5Au; cpu.push32(0x00507E5Du); call_indirect(cpu, _t); }
  goto L_00507e66;
L_00507e5f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00507E63u; cpu.push32(0x00507E66u); call_indirect(cpu, _t); }
L_00507e66:;
  cpu.sub32(cpu.edi, cpu.rd32((cpu.esi + 0xCCu)));
  if (cpu.cc_ne()) goto L_00507e9d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE8u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  if (cpu.cc_e()) goto L_00507e8f;
  { uint32_t _t = cpu.rd32((cpu.eax + 0x3Cu)); cpu.last_ip = 0x00507E7Au; cpu.push32(0x00507E7Du); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xECu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x00507E85u; cpu.push32(0x00507E88u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00507e8f:;
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x00507E8Fu; cpu.push32(0x00507E92u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xECu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00507E9Au; cpu.push32(0x00507E9Du); call_indirect(cpu, _t); }
L_00507e9d:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00507eb0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B171Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(0x1u);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x12Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.push32(0x00507ED4u); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00507EE3u); fn_00507e40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_0050818c;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5082A0u)); switch (_t) { case 0x00507EF9u: goto L_00507ef9; case 0x00507F7Eu: goto L_00507f7e; case 0x0050805Fu: goto L_0050805f; case 0x005080E2u: goto L_005080e2; case 0x0050813Au: goto L_0050813a; default: cpu.last_ip = 0x00507EF2u; tail_indirect(cpu, _t); return; } }
L_00507ef9:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x48u)); cpu.last_ip = 0x00507EFFu; cpu.push32(0x00507F02u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00507F12u); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00507F22u); fn_00507e40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00507F32u); fn_00507e40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00507F42u); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00507F52u); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.and32(cpu.eax, cpu.edx);
  if (cpu.cc_e()) goto L_00507f70;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  goto L_0050818c;
L_00507f70:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  goto L_0050818c;
L_00507f7e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x48u)); cpu.last_ip = 0x00507F84u; cpu.push32(0x00507F87u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00507F97u); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00507FA7u); fn_00507e40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00507FB7u); fn_00507e40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00507FC7u); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00507FD7u); fn_00507e40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x12Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00507FE7u); fn_00507e40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00507FF7u); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.and32(cpu.eax, cpu.edx);
  if (cpu.cc_ne()) goto L_0050803a;
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_ne()) goto L_0050803a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x0050801Cu; cpu.push32(0x0050801Fu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00508030;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x44u)); cpu.last_ip = 0x0050802Du; cpu.push32(0x00508030u); call_indirect(cpu, _t); }
L_00508030:;
  cpu.edi = static_cast<uint32_t>(0x1u);
  goto L_0050818c;
L_0050803a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x00508044u; cpu.push32(0x00508047u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00508058;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x44u)); cpu.last_ip = 0x00508055u; cpu.push32(0x00508058u); call_indirect(cpu, _t); }
L_00508058:;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  goto L_0050818c;
L_0050805f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x48u)); cpu.last_ip = 0x00508065u; cpu.push32(0x00508068u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00508078u); fn_00507e40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00508088u); fn_00507e40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00508098u); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005080A8u); fn_00507e40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x005080B8u); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(cpu.cl)));
  cpu.and32(cpu.rd32((cpu.esi + 0xB8u)), cpu.eax);
  if (cpu.cc_e()) goto L_005080d4;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  goto L_0050818c;
L_005080d4:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  goto L_0050818c;
L_005080e2:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x48u)); cpu.last_ip = 0x005080E8u; cpu.push32(0x005080EBu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005080FCu); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050810Bu); fn_00507e40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0050811Au); fn_00507e40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00508129u); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00508138u); fn_00507e40(cpu);
  goto L_0050818c;
L_0050813a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x48u)); cpu.last_ip = 0x00508140u; cpu.push32(0x00508143u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00508153u); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00508163u); fn_00507e40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00508173u); fn_00507e40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00508183u); fn_00507e40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x48u)); cpu.last_ip = 0x00508189u; cpu.push32(0x0050818Cu); call_indirect(cpu, _t); }
L_0050818c:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x8Cu)), 0x1u);
  if (cpu.cc_ne()) goto L_005081a7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x005081A5u); fn_00507e40(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_005081a7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005081f4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.bl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005081C7u); fn_00507e40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005081D6u); fn_00507e40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x100u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005081E5u); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x104u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005081F4u); fn_00507e40(cpu);
L_005081f4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_00508247;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050821c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0050820Fu); fn_004ecb50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0050821Cu); fn_004ecb50(cpu);
L_0050821c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD4u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x44u)); cpu.last_ip = 0x00508226u; cpu.push32(0x00508229u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x00508233u; cpu.push32(0x00508236u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00508243u); fn_004ecb50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00508247:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00508272;
  cpu.sub32(cpu.rd32((cpu.esi + 0x90u)), 0x1u);
  if (cpu.cc_e()) goto L_00508258;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  goto L_0050825a;
L_00508258:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
L_0050825a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  cpu.push32(0x00508265u); fn_004ecb50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00508272u); fn_004ecb50(cpu);
L_00508272:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x44u)); cpu.last_ip = 0x0050827Cu; cpu.push32(0x0050827Fu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x00508289u; cpu.push32(0x0050828Cu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00508299u); fn_004ecb50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005082d0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0x4u);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_a()) goto L_0050831e;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x508338u)); switch (_t) { case 0x00508308u: goto L_00508308; case 0x005082FCu: goto L_005082fc; case 0x00508314u: goto L_00508314; case 0x005082F0u: goto L_005082f0; case 0x005082E4u: goto L_005082e4; default: cpu.last_ip = 0x005082DDu; tail_indirect(cpu, _t); return; } }
L_005082e4:;
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(0x0u));
  goto L_0050831e;
L_005082f0:;
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(0x1u));
  goto L_0050831e;
L_005082fc:;
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(0x2u));
  goto L_0050831e;
L_00508308:;
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(0x3u));
  goto L_0050831e;
L_00508314:;
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(0x4u));
L_0050831e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050832f;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050832Fu); fn_005088c0(cpu);
L_0050832f:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00508336u); fn_00508620(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00508350(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x00508364u); fn_00524320(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D213Cu; cpu.push32(_v); }
  cpu.push32(0x00508372u); fn_004c9780(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.push32(0x00508380u); fn_00524320(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x54u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050838Du); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.push32(0x0050839Bu); fn_00524320(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x90u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005083c8;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D2148u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  cpu.push32(0x005083B8u); fn_00529ba0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.push32(0x005083C6u); fn_004eedb0(cpu);
  goto L_005083e9;
L_005083c8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.push32(0x005083D6u); fn_004eed90(cpu);
  cpu.sub32(cpu.rd32((cpu.esi + 0x90u)), 0x2u);
  if (cpu.cc_ne()) goto L_005083e9;
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(0x3u));
L_005083e9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x005083F4u); fn_00524320(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x94u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00508421;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D2154u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  cpu.push32(0x00508411u); fn_00529ba0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.push32(0x0050841Fu); fn_004eedb0(cpu);
  goto L_00508442;
L_00508421:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.push32(0x0050842Fu); fn_004eed90(cpu);
  cpu.sub32(cpu.rd32((cpu.esi + 0x90u)), 0x1u);
  if (cpu.cc_ne()) goto L_00508442;
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(0x3u));
L_00508442:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x0050844Du); fn_00524320(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00508479;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D2164u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  cpu.push32(0x0050846Au); fn_00529ba0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.push32(0x00508477u); fn_004eedb0(cpu);
  goto L_0050849a;
L_00508479:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.push32(0x00508486u); fn_004eed90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050849a;
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(0x3u));
L_0050849a:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xC0u));
  cpu.push32(0x005084A7u); fn_004c7b50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005084AEu); fn_00508540(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005084c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005084D0u); fn_004e48a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x005084DBu); fn_00524320(cpu);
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
  cpu.push32(0x00508509u); fn_00524320(cpu);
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
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00508533u); fn_00508350(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00508540(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_0050858d;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5085A4u)); switch (_t) { case 0x00508557u: goto L_00508557; case 0x00508563u: goto L_00508563; case 0x0050856Fu: goto L_0050856f; case 0x0050857Bu: goto L_0050857b; case 0x00508583u: goto L_00508583; default: cpu.last_ip = 0x00508550u; tail_indirect(cpu, _t); return; } }
L_00508557:;
  cpu.wr32(0x6B1610u, static_cast<uint32_t>(0x4u));
  goto L_0050858d;
L_00508563:;
  cpu.wr32(0x6B1610u, static_cast<uint32_t>(0x3u));
  goto L_0050858d;
L_0050856f:;
  cpu.wr32(0x6B1610u, static_cast<uint32_t>(0x1u));
  goto L_0050858d;
L_0050857b:;
  cpu.wr32(0x6B1610u, static_cast<uint32_t>(cpu.ecx));
  goto L_0050858d;
L_00508583:;
  cpu.wr32(0x6B1610u, static_cast<uint32_t>(0x2u));
L_0050858d:;
  cpu.wr32(0x6B1614u, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050859Au); fn_005088c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005085A1u); fn_00508620(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005085c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x9Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32(0x6B1658u, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_005085d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  cpu.push32(0x005085EEu); fn_00529f60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ge()) goto L_005085fd;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_00508603;
L_005085fd:;
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_g()) goto L_00508603;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
L_00508603:;
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.wrf32(0x6B1624u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00508620(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0x4u);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_a()) goto L_0050888a;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5088A4u)); switch (_t) { case 0x00508854u: goto L_00508854; case 0x005087C0u: goto L_005087c0; case 0x00508870u: goto L_00508870; case 0x005086F5u: goto L_005086f5; case 0x00508640u: goto L_00508640; default: cpu.last_ip = 0x00508639u; tail_indirect(cpu, _t); return; } }
L_00508640:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00508650u); fn_00507e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x9Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.esp));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_le()) goto L_0050869a;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x00508692u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
L_0050869a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.push32(0x005086CCu); fn_004e81a0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  cpu.wr32((cpu.ebx + 0x90u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x005086DEu); fn_00529eb0(cpu);
  cpu.sub32(cpu.rd32(0x6B1614u), cpu.eax);
  if (cpu.cc_l()) goto L_0050888a;
  cpu.wr32(0x6B1614u, static_cast<uint32_t>(cpu.esi));
  goto L_0050888a;
L_005086f5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00508705u); fn_00507e40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x94u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esp));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_le()) goto L_0050874f;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x00508747u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
L_0050874f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.push32(0x00508781u); fn_004e81a0(cpu);
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  cpu.wr32((cpu.ebx + 0x90u), static_cast<uint32_t>(0x1u));
  cpu.push32(0x00508795u); fn_00529eb0(cpu);
  cpu.sub32(cpu.rd32(0x6B1614u), cpu.eax);
  if (cpu.cc_l()) goto L_005087a7;
  cpu.wr32(0x6B1614u, static_cast<uint32_t>(0x0u));
L_005087a7:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005087AEu); fn_005085d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1658u));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x9Cu), static_cast<uint32_t>(cpu.ecx));
  goto L_0050888a;
L_005087c0:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x005087D0u); fn_00507e40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x74u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esp));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_le()) goto L_00508816;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x0050880Eu); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
L_00508816:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.push32(0x00508848u); fn_004e81a0(cpu);
  cpu.wr32((cpu.ebx + 0x90u), static_cast<uint32_t>(0x2u));
  goto L_0050888a;
L_00508854:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00508864u); fn_00507e40(cpu);
  cpu.wr32((cpu.ebx + 0x90u), static_cast<uint32_t>(0x3u));
  goto L_0050888a;
L_00508870:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00508880u); fn_00507e40(cpu);
  cpu.wr32((cpu.ebx + 0x90u), static_cast<uint32_t>(0x4u));
L_0050888a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x90u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050889Au); fn_00507df0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005088c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0x4u);
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_a()) goto L_00508c59;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x508C7Cu)); switch (_t) { case 0x00508C13u: goto L_00508c13; case 0x005088E3u: goto L_005088e3; case 0x00508C59u: goto L_00508c59; case 0x00508AF6u: goto L_00508af6; case 0x00508A14u: goto L_00508a14; default: cpu.last_ip = 0x005088DCu; tail_indirect(cpu, _t); return; } }
L_005088e3:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_l()) goto L_00508c66;
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  cpu.push32(0x005088F5u); fn_00529eb0(cpu);
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_ge()) goto L_00508c66;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050890Eu); fn_00529f60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  cpu.wrf32(0x6B1624u, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0050892Cu); fn_00529f90(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  cpu.wrf32(0x6B1620u, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0050894Au); fn_0052a020(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  cpu.wrf32(0x6B161Cu, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00508961u); fn_0052a050(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wrf32(0x6B1618u, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  cpu.push32(0x00508979u); fn_00529fc0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(0x6B1664u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00508990u); fn_00529ff0(cpu);
  cpu.wr32(0x6B1668u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  cpu.push32(0x005089A6u); fn_00529f30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wr32(0x6B1658u, static_cast<uint32_t>(0x1u));
  cpu.wrf32(0x6B17C4u, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0A78u);
  cpu.push32(0x005089C8u); fn_0052a080(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B171Cu));
  cpu.wrf32(0x6B170Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005089db;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  goto L_005089e4;
L_005089db:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xA8u)));
  cpu.edx = static_cast<uint32_t>((~cpu.edx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
L_005089e4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCCu)));
  cpu.push32(0x005089EFu); fn_004e8800(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00508A00u); fn_004e87d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00508A07u); fn_00507eb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00508A0Eu); fn_00508c90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00508a14:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_l()) goto L_00508c66;
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  cpu.push32(0x00508A26u); fn_00529eb0(cpu);
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_ge()) goto L_00508c66;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  cpu.push32(0x00508A40u); fn_00529f90(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  cpu.wrf32(0x6B1620u, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00508A5Eu); fn_0052a020(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  cpu.wrf32(0x6B161Cu, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00508A75u); fn_0052a050(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wrf32(0x6B1618u, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  cpu.push32(0x00508A8Du); fn_00529fc0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(0x6B1664u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00508AA4u); fn_00529ff0(cpu);
  cpu.wr32(0x6B1668u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  cpu.push32(0x00508ABAu); fn_00529f30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wrf32(0x6B17C4u, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0F30u);
  cpu.push32(0x00508AD2u); fn_0052a080(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B171Cu));
  cpu.wrf32(0x6B170Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00508ae8;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  goto L_00508c5b;
L_00508ae8:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xACu)));
  cpu.edx = static_cast<uint32_t>((~cpu.edx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  goto L_00508c5b;
L_00508af6:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_l()) goto L_00508c66;
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  cpu.push32(0x00508B08u); fn_00529eb0(cpu);
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_ge()) goto L_00508c66;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00508B21u); fn_00529f60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.edi + 0x98u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00508B2Eu); fn_005085d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  cpu.push32(0x00508B40u); fn_00529f90(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  cpu.wrf32(0x6B1620u, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00508B5Eu); fn_0052a020(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  cpu.wrf32(0x6B161Cu, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00508B75u); fn_0052a050(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wrf32(0x6B1618u, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  cpu.push32(0x00508B8Du); fn_00529fc0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(0x6B1664u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00508BA4u); fn_00529ff0(cpu);
  cpu.wr32(0x6B1668u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  cpu.push32(0x00508BBAu); fn_00529f00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.wr32(0x6B1658u, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  cpu.push32(0x00508BD1u); fn_00529f30(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B166Cu));
  cpu.ecx = static_cast<uint32_t>(0x6B05C0u);
  cpu.wrf32(0x6B17C4u, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00508BE9u); fn_0052a080(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1658u));
  cpu.wrf32(0x6B170Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.edi + 0x9Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B171Cu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00508c08;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  goto L_00508c5b;
L_00508c08:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xB0u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_00508c5b;
L_00508c13:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32(0x6B161Cu, static_cast<uint32_t>(0x3E800000u));
  cpu.wr32(0x6B1618u, static_cast<uint32_t>(0x3F000000u));
  cpu.wr32(0x6B1620u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x6B1668u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6B1664u, static_cast<uint32_t>(0x1u));
  cpu.push32(0x00508C4Cu); fn_00507eb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00508C53u); fn_00508c90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00508c59:;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
L_00508c5b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCCu)));
  cpu.push32(0x00508C66u); fn_004e8800(cpu);
L_00508c66:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00508C6Du); fn_00507eb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00508C74u); fn_00508c90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00508c90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(((cpu.ecx * 4u) + 0x5C56ACu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00508CB8u); fn_004c81d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.push32(0x00508CC6u); fn_00524320(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x54u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D2170u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00508CDEu); fn_004c81d0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5D217Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D2180u; cpu.push32(_v); }
  cpu.push32(0x00508CF1u); fn_004c59e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.and8(cpu.al, cpu.al);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  if (cpu.cc_e()) goto L_00508d17;
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x00508D00u; cpu.push32(0x00508D03u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00508D12u); fn_004ed920(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00508d17:;
  { uint32_t _t = cpu.rd32((cpu.edx + 0x40u)); cpu.last_ip = 0x00508D17u; cpu.push32(0x00508D1Au); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00508d20(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_00508d83;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x2u));
  if (cpu.cc_e()) goto L_00508d5e;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_00508da8;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xACu)));
  cpu.push32(0x00508D50u); fn_00524320(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8Cu)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ge()) goto L_00508d7d;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  goto L_00508da8;
L_00508d5e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB0u)));
  cpu.push32(0x00508D6Fu); fn_00524320(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x94u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ge()) goto L_00508d7d;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  goto L_00508da8;
L_00508d7d:;
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_le()) goto L_00508da8;
  goto L_00508da6;
L_00508d83:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xA8u)));
  cpu.push32(0x00508D94u); fn_00524320(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x90u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ge()) goto L_00508da2;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  goto L_00508da8;
L_00508da2:;
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_le()) goto L_00508da8;
L_00508da6:;
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_00508da8:;
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.and32(cpu.edi, cpu.edx);
  if (cpu.cc_e()) goto L_00508dc2;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32(0x6B1614u, static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00508DC2u); fn_005088c0(cpu);
L_00508dc2:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00508dd0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1614u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_00508e35;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x2u));
  if (cpu.cc_e()) goto L_00508e0f;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_00508e5b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xACu)));
  cpu.push32(0x00508E00u); fn_00524320(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ge()) goto L_00508e2f;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  goto L_00508e5b;
L_00508e0f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB0u)));
  cpu.push32(0x00508E20u); fn_00524320(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x94u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ge()) goto L_00508e2f;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  goto L_00508e5b;
L_00508e2f:;
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_le()) goto L_00508e5b;
  goto L_00508e59;
L_00508e35:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xA8u)));
  cpu.push32(0x00508E46u); fn_00524320(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x90u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ge()) goto L_00508e55;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  goto L_00508e5b;
L_00508e55:;
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_le()) goto L_00508e5b;
L_00508e59:;
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_00508e5b:;
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.and32(cpu.edi, cpu.edx);
  if (cpu.cc_e()) goto L_00508e75;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32(0x6B1614u, static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00508E75u); fn_005088c0(cpu);
L_00508e75:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00508e80(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_ge()) goto L_00508ea1;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00508E9Au); fn_005242f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00508EA1u); fn_005084c0(cpu);
L_00508ea1:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00508eb0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_s()) goto L_00508ecc;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00508EC5u); fn_005242f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00508ECCu); fn_005084c0(cpu);
L_00508ecc:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00508ed0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1664u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_00508ee5;
  cpu.wr32(0x6B1664u, static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
L_00508ee5:;
  cpu.sub32(cpu.eax, 0x3u);
  cpu.wr32(0x6B1664u, static_cast<uint32_t>(0x3u));
  if (cpu.cc_g()) goto L_00508ef9;
  cpu.wr32(0x6B1664u, static_cast<uint32_t>(cpu.eax));
L_00508ef9:;
  cpu.esp += 4u; return;
}

void fn_00508f00(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1664u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_00508f15;
  cpu.wr32(0x6B1664u, static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
L_00508f15:;
  cpu.sub32(cpu.eax, 0x3u);
  cpu.wr32(0x6B1664u, static_cast<uint32_t>(0x3u));
  if (cpu.cc_g()) goto L_00508f29;
  cpu.wr32(0x6B1664u, static_cast<uint32_t>(cpu.eax));
L_00508f29:;
  cpu.esp += 4u; return;
}

void fn_00508f30(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1668u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_00508f45;
  cpu.wr32(0x6B1668u, static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
L_00508f45:;
  cpu.sub32(cpu.eax, 0x3u);
  cpu.wr32(0x6B1668u, static_cast<uint32_t>(0x3u));
  if (cpu.cc_g()) goto L_00508f59;
  cpu.wr32(0x6B1668u, static_cast<uint32_t>(cpu.eax));
L_00508f59:;
  cpu.esp += 4u; return;
}

void fn_00508f60(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1668u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_00508f75;
  cpu.wr32(0x6B1668u, static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
L_00508f75:;
  cpu.sub32(cpu.eax, 0x3u);
  cpu.wr32(0x6B1668u, static_cast<uint32_t>(0x3u));
  if (cpu.cc_g()) goto L_00508f89;
  cpu.wr32(0x6B1668u, static_cast<uint32_t>(cpu.eax));
L_00508f89:;
  cpu.esp += 4u; return;
}

void fn_00508f90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00508F9Bu); fn_00507d30(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_00508faa;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00508FA7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00508faa:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00508fc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD648u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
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
  cpu.push32(0x00509000u); fn_0050cc90(cpu);
  { uint32_t _v = 0x1EBu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4680u));
  cpu.push32(0x00509017u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509022u); fn_004e0930(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.cl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.esi + 0xF0u), static_cast<uint8_t>(cpu.cl));
  if (cpu.cc_e()) goto L_00509067;
  { uint32_t _v = 0x28Du; cpu.push32(_v); }
  cpu.push32(0x0050903Eu); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509044u); fn_004c8180(cpu);
  { uint32_t _v = 0x1F0u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xDCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00509054u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050905Au); fn_004c8180(cpu);
  cpu.wr32((cpu.esi + 0xE8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x28Eu; cpu.push32(_v); }
  goto L_00509098;
L_00509067:;
  { uint32_t _v = 0x1ECu; cpu.push32(_v); }
  cpu.push32(0x00509071u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509077u); fn_004c8180(cpu);
  { uint32_t _v = 0x1F1u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xDCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00509087u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050908Du); fn_004c8180(cpu);
  cpu.wr32((cpu.esi + 0xE8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x1EDu; cpu.push32(_v); }
L_00509098:;
  cpu.push32(0x0050909Du); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005090A3u); fn_004c8180(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.wr32((cpu.esi + 0xE0u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x1EEu; cpu.push32(_v); }
  cpu.push32(0x005090B6u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005090BCu); fn_004c8180(cpu);
  { uint32_t _v = 0x1F2u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xE4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005090CCu); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005090D2u); fn_004c8180(cpu);
  cpu.wr32((cpu.esi + 0xECu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683128u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.sub32(cpu.eax, 0x280u);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  if (cpu.cc_ge()) goto L_005090f0;
  cpu.push32(0x005090EEu); fn_00509120(cpu);
  goto L_005090f5;
L_005090f0:;
  cpu.push32(0x005090F5u); fn_00509600(cpu);
L_005090f5:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0xCCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x00509108u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 36u; return;
}

void fn_00509120(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD67Eu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x38u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x00509147u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_00509161;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050915Fu); fn_00532670(cpu);
  goto L_00509163;
L_00509161:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00509163:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x3D947AE1u; cpu.push32(_v); }
  { uint32_t _v = 0x3EB1999Au; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  { uint32_t _v = 0x3F51EB85u; cpu.push32(_v); }
  { uint32_t _v = 0x3D666666u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050918Eu); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D2184u; cpu.push32(_v); }
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.push32(0x005091A6u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005091B2u); fn_00532c70(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x005091B9u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_005091d3;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005091D1u); fn_00532670(cpu);
  goto L_005091d5;
L_005091d3:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_005091d5:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x3D947AE1u; cpu.push32(_v); }
  { uint32_t _v = 0x3EB1999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3F647AE1u; cpu.push32(_v); }
  { uint32_t _v = 0x3D666666u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005091FDu); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D2190u; cpu.push32(_v); }
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.push32(0x00509215u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509221u); fn_00532c70(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x00509228u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_00509242;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00509240u); fn_00532670(cpu);
  goto L_00509244;
L_00509242:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00509244:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x3E147AE1u; cpu.push32(_v); }
  { uint32_t _v = 0x3F0D999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3F51EB85u; cpu.push32(_v); }
  { uint32_t _v = 0x3EE66666u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050926Cu); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x5D21A8u; cpu.push32(_v); }
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.push32(0x00509284u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509290u); fn_00532c70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050929Eu); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005092ACu); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005092BAu); fn_004a0e60(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x005092C1u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3u));
  if (cpu.cc_e()) goto L_005092db;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005092D9u); fn_00532670(cpu);
  goto L_005092dd;
L_005092db:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_005092dd:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005092EEu); fn_004a0e60(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0xF0u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1Eu; cpu.push32(_v); }
  { uint32_t _v = 0x3F27AE14u; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = 0x3F133333u; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_00509322;
  { uint32_t _v = 0x3E28F5C3u; cpu.push32(_v); }
  goto L_00509327;
L_00509322:;
  { uint32_t _v = 0x3DEB851Fu; cpu.push32(_v); }
L_00509327:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = 0x3D800000u; cpu.push32(_v); }
  cpu.push32(0x00509337u); fn_00532840(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x5D21E8u; cpu.push32(_v); }
  { uint32_t _v = 0xEu; cpu.push32(_v); }
  cpu.push32(0x00509351u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050935Du); fn_00532b10(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B46CCu)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B117Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
L_00509371:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = 0x5D21FCu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00509380u); fn_00581e2a(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xEu; cpu.push32(_v); }
  cpu.push32(0x0050939Cu); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005093A8u); fn_00532c70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0xEu; cpu.push32(_v); }
  cpu.push32(0x005093C0u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005093CCu); fn_00532c70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x3EE2B020u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xEu; cpu.push32(_v); }
  cpu.push32(0x005093E5u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005093F1u); fn_00532c70(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0574u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, 0xAu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_l()) goto L_00509371;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3EA00000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E28F5C3u; cpu.push32(_v); }
  { uint32_t _v = 0x3F280000u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00509459u); fn_004e1a90(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xD4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B46C8u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3EA00000u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3F280000u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005094BFu); fn_004e1a90(cpu);
  cpu.wr32((cpu.esi + 0xD0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B16FCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00509530;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3EA00000u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3F280000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050952Au); fn_004e1a90(cpu);
  cpu.wr32((cpu.esi + 0xCCu), static_cast<uint32_t>(cpu.eax));
L_00509530:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3EA00000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3F280000u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0xDu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050958Eu); fn_004e1a90(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xD8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA4u))));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3EB00000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xECu)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3F280000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xEu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005095ECu); fn_004e1a90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00509600(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD6B4u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x44u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x3D2AAAABu));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x00509635u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0050964f;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050964Du); fn_00532670(cpu);
  goto L_00509651;
L_0050964f:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00509651:;
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  { uint32_t _v = 0x5D2200u; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x00509677u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509683u); fn_00532b10(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3EB26666u; cpu.push32(_v); }
  { uint32_t _v = 0x3F533333u; cpu.push32(_v); }
  { uint32_t _v = 0x3D800000u; cpu.push32(_v); }
  cpu.push32(0x005096A5u); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D2208u; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.push32(0x005096BDu); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005096C9u); fn_00532c70(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x005096D0u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_005096ea;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005096E8u); fn_00532670(cpu);
  goto L_005096ec;
L_005096ea:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_005096ec:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B46D4u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3EB26666u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3D800000u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050971Bu); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D2214u; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.push32(0x00509733u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050973Fu); fn_00532c70(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x00509746u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_00509760;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050975Eu); fn_00532670(cpu);
  goto L_00509762;
L_00509760:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00509762:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x3E155555u; cpu.push32(_v); }
  { uint32_t _v = 0x3F04CCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F533333u; cpu.push32(_v); }
  { uint32_t _v = 0x3EE80000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050978Au); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x5D222Cu; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.push32(0x005097A2u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005097AEu); fn_00532c70(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005097BCu); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005097CAu); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005097D8u); fn_004a0e60(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x005097DFu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3u));
  if (cpu.cc_e()) goto L_005097f9;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005097F7u); fn_00532670(cpu);
  goto L_005097fb;
L_005097f9:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_005097fb:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050980Cu); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1Eu; cpu.push32(_v); }
  { uint32_t _v = 0x3F200000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F14CCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3E200000u; cpu.push32(_v); }
  { uint32_t _v = 0x3D800000u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0050983Du); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D226Cu; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.push32(0x00509857u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509863u); fn_00532b10(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B46CCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B04E8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B08D4u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
L_00509889:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5D2280u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00509898u); fn_00581e2a(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.push32(0x005098B4u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005098C0u); fn_00532c70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.push32(0x005098D8u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005098E4u); fn_00532c70(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.push32(0x00509902u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050990Eu); fn_00532c70(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, 0xAu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_l()) goto L_00509889;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xA4u))));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.st(0)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xDCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3E580000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E200000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F300000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050997Au); fn_004e1a90(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xD4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B46D0u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE0u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3E580000u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3F300000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005099D9u); fn_004e1a90(cpu);
  cpu.wr32((cpu.esi + 0xD0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B16FCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00509a44;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE4u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3E580000u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3F300000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00509A3Eu); fn_004e1a90(cpu);
  cpu.wr32((cpu.esi + 0xCCu), static_cast<uint32_t>(cpu.eax));
L_00509a44:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xE8u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3E580000u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3F300000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xDu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00509A9Au); fn_004e1a90(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xD8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xECu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3EA00000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3F300000u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xEu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00509AF3u); fn_004e1a90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00509b10(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B4680u));
  fn_0050ce70(cpu); return;
}

void fn_00509b20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.push32(0x00509B37u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00509B48u); fn_00532d50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00509b50(Cpu& cpu) {
  fn_00509e70(cpu); return;
}

void fn_00509b60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00509b76;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x00509B73u; cpu.push32(0x00509B76u); call_indirect(cpu, _t); }
L_00509b76:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00509b80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x00509B8Fu; cpu.push32(0x00509B92u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00509ba0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x44u)));
  cpu.esp += 4u; return;
}

void fn_00509bb0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x44u)));
  cpu.esp += 4u; return;
}

void fn_00509bc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00509bd6;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x00509BD3u; cpu.push32(0x00509BD6u); call_indirect(cpu, _t); }
L_00509bd6:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00509be0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_00509c4a;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_le()) goto L_00509c4a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = 0x5D2284u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509C10u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  cpu.edx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFDu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00509C27u); fn_00532d50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFEu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.push32(0x00509C3Bu); fn_00532d50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00509C44u); fn_00534600(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_00509c79;
L_00509c4a:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFDu));
  { uint32_t _v = 0x6B13E4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.push32(0x00509C5Fu); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFEu));
  { uint32_t _v = 0x6B13E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00509C74u); fn_00532d50(cpu);
  { uint32_t _v = 0x6B13ECu; cpu.push32(_v); }
L_00509c79:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFFu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509C89u); fn_00532d50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00509ca0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_00509ced;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_le()) goto L_00509ced;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFDu));
  { uint32_t _v = 0x6B13FCu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509CD3u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFEu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00509CE7u); fn_00532d50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_00509d1c;
L_00509ced:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFDu));
  { uint32_t _v = 0x6B13F0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00509D02u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFEu));
  { uint32_t _v = 0x6B13F4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509D17u); fn_00532d50(cpu);
  { uint32_t _v = 0x6B13F8u; cpu.push32(_v); }
L_00509d1c:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFFu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.push32(0x00509D2Cu); fn_00532d50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00509d40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_l()) goto L_00509dba;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00509dba;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5D2288u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509D74u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  cpu.edx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFDu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00509D8Bu); fn_00532d50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFEu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.push32(0x00509D9Fu); fn_00532d50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D228Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509DB1u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_00509dec;
L_00509dba:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  { uint32_t _v = 0x6B1400u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFDu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509DD2u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFEu));
  { uint32_t _v = 0x6B1404u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.push32(0x00509DE7u); fn_00532d50(cpu);
  { uint32_t _v = 0x6B1408u; cpu.push32(_v); }
L_00509dec:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFFu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00509DFCu); fn_00532d50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00509e10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFDu));
  { uint32_t _v = 0x6B140Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509E2Fu); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFEu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00509E43u); fn_00532d50(cpu);
  { uint32_t _v = 0x1F3u; cpu.push32(_v); }
  cpu.push32(0x00509E4Du); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u) + 0xFFFFFFFFu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509E61u); fn_00532d50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00509e70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x34u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = 0x5D2290u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00509E88u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(0x2u);
L_00509e90:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFEu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00509EA3u); fn_00532d50(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFFu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  cpu.push32(0x00509EB6u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00509EC6u); fn_00532d50(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x3u));
  cpu.sub32(cpu.esi, 0x20u);
  if (cpu.cc_l()) goto L_00509e90;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00509ee0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD0u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x00509EEAu; cpu.push32(0x00509EEDu); call_indirect(cpu, _t); }
  cpu.esp += 4u; return;
}

void fn_00509ef0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD0u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x00509EFAu; cpu.push32(0x00509EFDu); call_indirect(cpu, _t); }
  cpu.esp += 4u; return;
}

void fn_00509f00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xC8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00509F14u); fn_00532d50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00509f20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00509F2Bu); fn_00509b10(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_00509f3a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00509F37u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00509f3a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00509f50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B1410u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x6B1998u))); cpu.fpu_pop();
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00509f7e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B1410u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.push32(0x00509F7Bu); fn_00581608(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_00509f7e:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B1410u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x6B1998u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_00509f9f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B1410u)));
  cpu.push32(0x00509F9Cu); fn_00581608(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_00509f9f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B1410u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x6B1998u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_00509ffa;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_00509fcc;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_00509fe1;
L_00509fcc:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B04E8u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00509fe1;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B04E8u)));
L_00509fe1:;
  cpu.wrf32(0x6B1998u, static_cast<float>(cpu.st(0)));
  cpu.wrf32(0x6B1410u, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xC8u));
  cpu.push32(0x00509FFAu); fn_004c7b50(cpu);
L_00509ffa:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050a000(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD6D8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0050A042u); fn_0050cc90(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xBCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x0050A050u); fn_004c7a40(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xC8u));
  cpu.push32(0x0050A05Bu); fn_004c7a40(cpu);
  { uint32_t _v = 0x1CCu; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B46D8u));
  cpu.push32(0x0050A06Bu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050A076u); fn_004e0930(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050A07Fu); fn_0050cf90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x50A500u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050A0ADu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050A0C9u); fn_0050d050(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x50A450u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x0050A0F5u); fn_004c7ac0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x5Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050A127u); fn_004e2d80(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B19A0u; cpu.push32(_v); }
  { uint32_t _v = 0x288u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.bl));
  cpu.push32(0x0050A14Cu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050A159u); fn_004e0f90(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32(0x6B1414u, static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA8u))));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x50A530u; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0618u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x0050A19Du); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x447A0000u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0x42C80000u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B1990u; cpu.push32(_v); }
  { uint32_t _v = 0x1CDu; cpu.push32(_v); }
  cpu.push32(0x0050A1EAu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050A1F7u); fn_004e1940(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA8u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0618u)));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x509F50u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x0050A236u); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x40400000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B1410u; cpu.push32(_v); }
  { uint32_t _v = 0x284u; cpu.push32(_v); }
  cpu.push32(0x0050A285u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050A292u); fn_004e1940(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x50A480u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x0050A2BEu); fn_004c7ac0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(cpu.esp));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x6Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050A2F0u); fn_004e2d80(cpu);
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x3F0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B19A8u; cpu.push32(_v); }
  { uint32_t _v = 0x293u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.bl));
  cpu.push32(0x0050A312u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050A31Fu); fn_004e0f90(cpu);
  cpu.wr32(0x6B141Cu, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.ebx = static_cast<uint32_t>(0x12Cu);
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_ge()) goto L_0050a339;
  cpu.edi = static_cast<uint32_t>(0xEu);
  goto L_0050a344;
L_0050a339:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xD8u)));
L_0050a344:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA8u))));
  { uint32_t _v = 0x50A470u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0618u)));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0050A363u); fn_004c7ac0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3F0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B19A4u; cpu.push32(_v); }
  { uint32_t _v = 0x287u; cpu.push32(_v); }
  cpu.push32(0x0050A39Fu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050A3ACu); fn_004e2100(cpu);
  cpu.sub32(cpu.rd32(0x683100u), cpu.ebx);
  if (cpu.cc_ge()) goto L_0050a3bb;
  cpu.edi = static_cast<uint32_t>(0xEu);
  goto L_0050a3c6;
L_0050a3bb:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xD8u)));
L_0050a3c6:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA8u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x50A580u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0618u)));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0050A3E6u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3F0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B1994u; cpu.push32(_v); }
  { uint32_t _v = 0x285u; cpu.push32(_v); }
  cpu.push32(0x0050A422u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050A42Fu); fn_004e2100(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_0050a450(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x655D9Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B19A0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x0050A45Fu; cpu.push32(0x0050A462u); call_indirect(cpu, _t); }
  cpu.esp += 4u; return;
}

void fn_0050a470(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B19A4u));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.al = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.wr8(0x5C5723u, static_cast<uint8_t>(cpu.al));
  cpu.esp += 4u; return;
}

void fn_0050a480(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B19A8u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(((cpu.eax * 4u) + 0x5D2294u)));
  cpu.wr32(0x661928u, static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_0050a4a0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B46D8u));
  fn_0050ce70(cpu); return;
}

void fn_0050a4b0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6830FCu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1998u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B19A8u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x130u))));
  cpu.wr32(0x6B1410u, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B141Cu));
  cpu.wrf32(0x6B1990u, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050A4DFu); fn_004e87d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B19A0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1414u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050A4F0u); fn_004e87d0(cpu);
  cpu.esp += 4u; return;
}

void fn_0050a500(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0050a510(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(0x6B1990u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050A520u); fn_0050a530(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050a530(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6830FCu));
  cpu.and8(cpu.rd8((cpu.ecx + 0x128u)), 0x1u);
  if (cpu.cc_ne()) goto L_0050a566;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B1990u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x12Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x178u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x174u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050A566u); fn_004b1640(cpu);
L_0050a566:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xBCu));
  cpu.push32(0x0050A573u); fn_004c7b50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050a580(Cpu& cpu) {
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xC8u));
  cpu.push32(0x0050A58Du); fn_004c7b50(cpu);
  cpu.esp += 4u; return;
}

void fn_0050a590(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050A59Bu); fn_0050a4a0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050a5aa;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050A5A7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050a5aa:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050a5c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD6F8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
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
  cpu.push32(0x0050A600u); fn_0050cc90(cpu);
  { uint32_t _v = 0x1CFu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4720u));
  cpu.push32(0x0050A617u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050A622u); fn_004e0930(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050A62Bu); fn_0050cf90(cpu);
  { uint32_t _v = 0x3D99999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3EB33334u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050A642u); fn_0050d0f0(cpu);
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  cpu.sub32(cpu.eax, 0x6u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_ne()) goto L_0050a65f;
  { uint32_t _v = 0x28Fu; cpu.push32(_v); }
  goto L_0050a664;
L_0050a65f:;
  { uint32_t _v = 0x1D0u; cpu.push32(_v); }
L_0050a664:;
  cpu.push32(0x0050A669u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E000000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050A6B3u); fn_004e1a90(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1D2u; cpu.push32(_v); }
  cpu.push32(0x0050A70Au); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  cpu.push32(0x0050A717u); fn_004e1a90(cpu);
  cpu.sub32(cpu.rd32(0x6B1610u), 0x6u);
  if (cpu.cc_ne()) goto L_0050a727;
  { uint32_t _v = 0x290u; cpu.push32(_v); }
  goto L_0050a72c;
L_0050a727:;
  { uint32_t _v = 0x1D4u; cpu.push32(_v); }
L_0050a72c:;
  cpu.push32(0x0050A731u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3EC00000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xDu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050A77Bu); fn_004e1a90(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1D5u; cpu.push32(_v); }
  cpu.push32(0x0050A7C8u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xEu; cpu.push32(_v); }
  cpu.push32(0x0050A7D5u); fn_004e1a90(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050A7DEu); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_0050a800(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B4720u));
  fn_0050ce70(cpu); return;
}

void fn_0050a810(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xBCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050a826;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x0050A823u; cpu.push32(0x0050A826u); call_indirect(cpu, _t); }
L_0050a826:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050a830(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xC0u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050a846;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x0050A843u; cpu.push32(0x0050A846u); call_indirect(cpu, _t); }
L_0050a846:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050a850(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xC4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050a866;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x0050A863u; cpu.push32(0x0050A866u); call_indirect(cpu, _t); }
L_0050a866:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050a870(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xC4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x44u)));
  cpu.esp += 4u; return;
}

void fn_0050a880(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050A88Bu); fn_0050a800(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050a89a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050A897u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050a89a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050a8b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD718u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x38u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x0050A8F2u); fn_0050cc90(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x2E8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0050A900u); fn_004c7a40(cpu);
  { uint32_t _v = 0x1F4u; cpu.push32(_v); }
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x5B4768u));
  cpu.push32(0x0050A910u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050A91Bu); fn_004e0930(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050A923u); fn_0050cf90(cpu);
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.push32(0x0050A92Du); fn_00577360(cpu);
  cpu.wr32((cpu.ebx + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0xC0u));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x2C0u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
L_0050a94b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D22A0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050A95Du); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edi = static_cast<uint32_t>(0x6B1420u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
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
  { uint32_t _v = 0x50AA80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x0050A99Bu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x18u)))));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0410u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xA4u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050A9E4u); fn_004e1a90(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xBCu)));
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
  if (cpu.cc_l()) goto L_0050a94b;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0x2E0u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0050AA22u); fn_004e0b20(cpu);
  { uint32_t _v = 0x3D99999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3EB33334u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3F266666u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050AA3Au); fn_0050d0f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_0050aa60(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B4768u));
  fn_0050ce70(cpu); return;
}

void fn_0050aa70(Cpu& cpu) {
  fn_0050aea0(cpu); return;
}

void fn_0050aa80(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050AA88u); fn_004e0b90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.eax * 4u) + 0x2C0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050AA97u); fn_004e0b90(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D22A4u; cpu.push32(_v); }
  cpu.push32(0x0050AAA2u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050AAACu); fn_004e0b90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.eax * 4u) + 0x2C0u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050aad1;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050AABEu); fn_004e0b90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.eax * 4u) + 0x2C0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x2E8u));
  cpu.push32(0x0050AAD1u); fn_004c7b50(cpu);
L_0050aad1:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050AAD8u); fn_004e0ad0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050aae0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.wr32((cpu.edi + 0x2E4u), static_cast<uint32_t>(cpu.eax));
L_0050aaf2:;
  cpu.sub32(cpu.esi, cpu.rd32((cpu.edi + 0x2E0u)));
  if (cpu.cc_ge()) goto L_0050ab16;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2E4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050ab16;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xBCu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.push32(0x0050AB14u); fn_004ed140(cpu);
  goto L_0050ab36;
L_0050ab16:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xBCu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.esi * 4u))));
  cpu.push32(0x0050AB26u); fn_004ed140(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xBCu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x44u)); cpu.last_ip = 0x0050AB33u; cpu.push32(0x0050AB36u); call_indirect(cpu, _t); }
L_0050ab36:;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, 0x8u);
  if (cpu.cc_l()) goto L_0050aaf2;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050ab50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x40u));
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
  if (cpu.cc_e()) goto L_0050ac23;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E0u)));
  cpu.sub32(cpu.eax, 0x8u);
  if (cpu.cc_ge()) goto L_0050ac23;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ebx + (cpu.eax * 4u) + 0x2C0u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050abaf;
  { uint32_t _v = 0x1F5u; cpu.push32(_v); }
  cpu.push32(0x0050AB9Au); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = 0x5D22D4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050ABAAu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  goto L_0050abd1;
L_0050abaf:;
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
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
L_0050abd1:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xBCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.push32(0x0050ABE9u); fn_004ecfc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xBCu)));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.push32(0x0050ABFFu); fn_004ed140(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E0u)));
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x3u));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x6u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x2E0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050AC20u); fn_005823b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_0050ac23:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0050ac30(Cpu& cpu) {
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
  if (cpu.cc_e()) goto L_0050ad67;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E0u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0050ad67;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050AC63u); fn_0050afe0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_l()) goto L_0050ad67;
  cpu.ecx = static_cast<uint32_t>((cpu.edx + 0x3u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.ebx));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_0050aca4;
  cpu.edi = static_cast<uint32_t>(0x6B1424u);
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
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_0050aca4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E0u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.edx, cpu.ecx);
  if (cpu.cc_ge()) goto L_0050ad01;
  cpu.edx = static_cast<uint32_t>((cpu.ebx + (cpu.edx * 4u) + 0x2C0u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
L_0050acbe:;
  cpu.edi = static_cast<uint32_t>((cpu.edx + 0x40u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x40u));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.eax + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_l()) goto L_0050acbe;
L_0050ad01:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(0x6B1428u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = 0x6B142Cu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x3u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ebx));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xBCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edx * 4u))));
  cpu.push32(0x0050AD44u); fn_004ecfc0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + (cpu.eax * 4u) + 0x2C0u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E0u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebx + 0x2E0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050AD66u); fn_0050af20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_0050ad67:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0050ad70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E0u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0050ae94;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050AD8Eu); fn_0050afe0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_l()) goto L_0050ae94;
  cpu.ecx = static_cast<uint32_t>((cpu.edx + 0x3u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.ebx));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_0050add0;
  cpu.edi = static_cast<uint32_t>(0x6B1430u);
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
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_0050add0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E0u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.edx, cpu.ecx);
  if (cpu.cc_ge()) goto L_0050ae2d;
  cpu.edx = static_cast<uint32_t>((cpu.ebx + (cpu.edx * 4u) + 0x2C0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
L_0050adea:;
  cpu.edi = static_cast<uint32_t>((cpu.edx + 0x40u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x40u));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.eax + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_l()) goto L_0050adea;
L_0050ae2d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(0x6B1434u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = 0x6B1438u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x3u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ebx));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xBCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edx * 4u))));
  cpu.push32(0x0050AE70u); fn_004ecfc0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + (cpu.eax * 4u) + 0x2C0u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2E0u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebx + 0x2E0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050AE92u); fn_0050af20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_0050ae94:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050aea0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x38u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D22E0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0050AEBCu); fn_00581e2a(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.edi + 0x2E0u), static_cast<uint32_t>(cpu.esi));
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x2C0u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0xC0u));
L_0050aed3:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xBCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.esi)));
  cpu.push32(0x0050AEE8u); fn_004ecfc0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D22E4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0050AEF7u); fn_00581e2a(cpu);
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x0u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x40u));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x4u));
  cpu.sub32(cpu.esi, 0x20u);
  if (cpu.cc_l()) goto L_0050aed3;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050af20(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0xC0u));
L_0050af2d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xBCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + cpu.eax)));
  cpu.push32(0x0050AF3Cu); fn_004ecfc0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x40u));
  cpu.sub32(cpu.esi, 0x20u);
  if (cpu.cc_l()) goto L_0050af2d;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050af50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2E8u));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0050af70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2E0u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.edx, cpu.edx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_le()) goto L_0050afc9;
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0xC0u));
L_0050af8c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
L_0050af91:;
  cpu.bl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.dl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_0050afb5;
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_0050afb1;
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x1u)));
  cpu.dl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_0050afb5;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_ne()) goto L_0050af91;
L_0050afb1:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  goto L_0050afba;
L_0050afb5:;
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, 0xFFFFFFFFu));
L_0050afba:;
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050afcc;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x40u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_0050af8c;
L_0050afc9:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
L_0050afcc:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050afe0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2E0u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_0050b005;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2C0u));
L_0050aff9:;
  cpu.sub32(cpu.rd32(cpu.ecx), cpu.esi);
  if (cpu.cc_e()) goto L_0050b008;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_l()) goto L_0050aff9;
L_0050b005:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
L_0050b008:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050b010(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050B01Bu); fn_0050aa60(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050b02a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050B027u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050b02a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050b040(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD738u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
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
  cpu.push32(0x0050B080u); fn_0050cc90(cpu);
  { uint32_t _v = 0x1DEu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B47B0u));
  cpu.push32(0x0050B097u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050B0A2u); fn_004e0930(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xA4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B117Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0360u))) - cpu.st(0);
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xA4u))));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.st(0)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1DFu; cpu.push32(_v); }
  cpu.push32(0x0050B106u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.push32(0x0050B113u); fn_004e1a90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D22E8u; cpu.push32(_v); }
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050B164u); fn_004e1a90(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1E2u; cpu.push32(_v); }
  cpu.push32(0x0050B1B5u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xDu; cpu.push32(_v); }
  cpu.push32(0x0050B1C2u); fn_004e1a90(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050B1CBu); fn_0050b200(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050B1D4u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_0050b1f0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B47B0u));
  fn_0050ce70(cpu); return;
}

void fn_0050b200(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.al, cpu.al);
  cpu.wr8((cpu.esi + 0xC0u), static_cast<uint8_t>(cpu.al));
  if (cpu.cc_e()) goto L_0050b21a;
  { uint32_t _v = 0x281u; cpu.push32(_v); }
  goto L_0050b21f;
L_0050b21a:;
  { uint32_t _v = 0x1E1u; cpu.push32(_v); }
L_0050b21f:;
  cpu.push32(0x0050B224u); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050B233u); fn_004ecfc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050b240(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050B24Bu); fn_0050b1f0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050b25a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050B257u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050b25a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050b270(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD758u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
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
  cpu.push32(0x0050B2B0u); fn_0050cc90(cpu);
  { uint32_t _v = 0x1E3u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B47F8u));
  cpu.push32(0x0050B2C7u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050B2D2u); fn_004e0930(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1E4u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050B31Eu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.push32(0x0050B32Bu); fn_004e1a90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3E12F1AAu; cpu.push32(_v); }
  { uint32_t _v = 0x1E5u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050B36Eu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  cpu.push32(0x0050B37Bu); fn_004e1a90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3E92F1AAu; cpu.push32(_v); }
  { uint32_t _v = 0x1E6u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050B3BEu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.push32(0x0050B3CBu); fn_004e1a90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3EDC6A7Fu; cpu.push32(_v); }
  { uint32_t _v = 0x1E7u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050B40Eu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xDu; cpu.push32(_v); }
  cpu.push32(0x0050B41Bu); fn_004e1a90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3F12F1AAu; cpu.push32(_v); }
  { uint32_t _v = 0x1E8u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050B45Eu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x0050B46Bu); fn_004e1a90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3F37AE15u; cpu.push32(_v); }
  { uint32_t _v = 0x1E9u; cpu.push32(_v); }
  cpu.push32(0x0050B4AEu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.push32(0x0050B4BBu); fn_004e1a90(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3F5C6A7Fu; cpu.push32(_v); }
  { uint32_t _v = 0x1EAu; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050B504u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xEu; cpu.push32(_v); }
  cpu.push32(0x0050B511u); fn_004e1a90(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050B51Au); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_0050b530(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B47F8u));
  fn_0050ce70(cpu); return;
}

void fn_0050b540(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xBCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x0050B54Fu; cpu.push32(0x0050B552u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050b560(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xBCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x44u)));
  cpu.esp += 4u; return;
}

void fn_0050b570(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050B57Bu); fn_0050b530(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050b58a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050B587u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050b58a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050b5a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD778u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0050B5DEu); fn_0050cc90(cpu);
  { uint32_t _v = 0x1CEu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4840u));
  cpu.push32(0x0050B5F5u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050B600u); fn_004e0930(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050B609u); fn_0050cf90(cpu);
  cpu.wrf32((cpu.esi + 0xC4u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3D99999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3EB33334u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3F266666u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050B627u); fn_0050d0f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_0050b640(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B4840u));
  fn_0050ce70(cpu); return;
}

void fn_0050b650(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD78Du; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x74u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0x200u);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x3D4CCCCDu));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3D99999Au));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x3F666666u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x3F666666u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(0x3CF5C28Fu));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x3D4CCCCDu));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x3E800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(0x3F333333u));
  if (cpu.cc_ge()) goto L_0050b6ec;
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x3E8F5C29u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(0x3F47AE14u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3D4CCCCDu));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x3F733333u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(0x3D4CCCCDu));
L_0050b6ec:;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.ebx));
L_0050b6f6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.sub32(cpu.rd32((cpu.edx + cpu.eax + 0x14u)), cpu.ebx);
  if (cpu.cc_e()) goto L_0050b70b;
  { uint32_t _ea = (cpu.esi + 0xC0u); cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
L_0050b70b:;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1Cu));
  cpu.sub32(cpu.eax, 0x3B8u);
  if (cpu.cc_l()) goto L_0050b6f6;
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x0050B71Cu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_0050b732;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050B730u); fn_00532670(cpu);
  goto L_0050b734;
L_0050b732:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0050b734:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050B749u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x1u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.push32(0x0050B76Fu); fn_00532840(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.edi, 0x1Fu);
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ebx));
  cpu.al = static_cast<uint8_t>((cpu.cc_le() ? 1u : 0u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x21u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3D4CCCCDu));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_le()) goto L_0050b8f3;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
L_0050b798:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050b8e3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x80000001u));
  if (cpu.cc_ns()) goto L_0050b7be;
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFEu));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
L_0050b7be:;
  if (cpu.cc_ne()) goto L_0050b84e;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D22F0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050B7D5u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x0050B7F0u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050B7FCu); fn_00532c70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.ebx));
  cpu.push32(0x0050B810u); fn_0052f0c0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D22F8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050B822u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x0050B83Du); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050B849u); fn_00532c70(cpu);
  goto L_0050b8e0;
L_0050b84e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D2300u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050B85Fu); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x0050B87Bu); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050B887u); fn_00532c70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.ebx));
  cpu.push32(0x0050B89Bu); fn_0052f0c0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D2308u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050B8ADu); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x0050B8C8u); fn_004e4cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050B8D4u); fn_00532c70(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
L_0050b8e0:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFECu); cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
L_0050b8e3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x1Cu));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0050b798;
L_0050b8f3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050b910(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x0050B91Bu; cpu.push32(0x0050B91Eu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050b94a;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050B930u); fn_004a0fd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050b940;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x0050B93Eu; cpu.push32(0x0050B940u); call_indirect(cpu, _t); }
L_0050b940:;
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(0x0u));
L_0050b94a:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050b950(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050B95Bu); fn_0050b640(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050b96a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050B967u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050b96a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050b980(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD7A8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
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
  cpu.push32(0x0050B9C0u); fn_0050cc90(cpu);
  { uint32_t _v = 0x1F6u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4888u));
  cpu.push32(0x0050B9D7u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050B9E2u); fn_004e0930(cpu);
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1F7u; cpu.push32(_v); }
  cpu.push32(0x0050BA01u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050BA0Eu); fn_004e1bb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F333333u; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x1F8u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x0050BA56u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.push32(0x0050BA63u); fn_004e1a90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F333333u; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  { uint32_t _v = 0x1F9u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x0050BAABu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  cpu.push32(0x0050BAB8u); fn_004e1a90(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050BAC1u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_0050bae0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B4888u));
  fn_0050ce70(cpu); return;
}

void fn_0050baf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050BAFBu); fn_0050bae0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050bb0a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050BB07u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050bb0a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050bb20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD7C8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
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
  cpu.push32(0x0050BB62u); fn_0050cc90(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x110u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0050BB74u); fn_004c7a40(cpu);
  { uint32_t _v = 0x1BEu; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B48D0u));
  cpu.push32(0x0050BB84u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050BB8Fu); fn_004e0930(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x50BC70u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x0050BB9Du); fn_004c7a50(cpu);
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
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xBCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x503u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x28u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1BFu; cpu.push32(_v); }
  cpu.push32(0x0050BBE9u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050BBF6u); fn_004e1700(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x10Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050BC05u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_0050bc20(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B48D0u));
  fn_0050ce70(cpu); return;
}

void fn_0050bc30(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(0x6B143Cu);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ebx = static_cast<uint32_t>((cpu.edx + 0xBCu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x10Cu)));
  cpu.push32(0x0050BC69u); fn_004e6b40(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050bc70(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x19Du)));
  cpu.sub8(cpu.al, 0x1Cu);
  if (cpu.cc_ne()) goto L_0050bca7;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(0x14u);
L_0050bc89:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661788u));
  cpu.push32(0x0050BC94u); fn_004a1790(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  if (cpu.cc_ne()) goto L_0050bc89;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x110u));
  cpu.push32(0x0050BCA4u); fn_004c7b50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0050bca7:;
  cpu.sub8(cpu.al, 0x1u);
  if (cpu.cc_ne()) goto L_0050bcbf;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050BCB2u); fn_0050bc30(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x110u));
  cpu.push32(0x0050BCBFu); fn_004c7b50(cpu);
L_0050bcbf:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050bcd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050BCDBu); fn_0050bc20(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050bcea;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050BCE7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050bcea:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050bd00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD7FEu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0050BD42u); fn_0050cc90(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xBCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0050BD56u); fn_0050d4c0(cpu);
  { uint32_t _v = 0x1C0u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4918u));
  cpu.push32(0x0050BD6Au); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050BD75u); fn_004e0930(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050BD7Eu); fn_0050cf90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x50C110u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050BDACu); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050BDC8u); fn_0050d050(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0584u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x50C1F0u; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050BE05u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x40000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1C1u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050BE4Au); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050BE57u); fn_004e1940(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x40000000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1ACu));
  { uint32_t _v = 0x3F0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x1C3u; cpu.push32(_v); }
  cpu.push32(0x0050BEC3u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050BED0u); fn_004e1940(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.ebx = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0584u)));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ebx = static_cast<uint32_t>(cpu.esp);
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x3EA8F5C3u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x1B4u));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x1C2u; cpu.push32(_v); }
  cpu.push32(0x0050BF46u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050BF53u); fn_004e1940(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0xCCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x40000000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1B0u));
  { uint32_t _v = 0x3F0CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x1C4u; cpu.push32(_v); }
  cpu.push32(0x0050BFBFu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050BFCCu); fn_004e1940(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050BFD9u); fn_0050d4e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x50C1C0u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050C006u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0xFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(cpu.esp));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x4Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050C038u); fn_004e2d80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B16F8u; cpu.push32(_v); }
  { uint32_t _v = 0x1C5u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x0050C05Eu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050C06Bu); fn_004e0f90(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050C074u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_0050c090(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD810u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4918u));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.esi, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_0050c0c4;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xBCu));
L_0050c0c4:;
  cpu.push32(0x0050C0C9u); fn_0050d4d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0050C0D7u); fn_0050ce70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050c0f0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050C0F8u); fn_0050c130(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1458u));
  cpu.push32(0x0050C103u); fn_00526120(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xBCu));
  cpu.push32(0x0050C10Eu); fn_0050d4e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050c110(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1458u));
  cpu.push32(0x0050C11Eu); fn_00525e20(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xBCu));
  cpu.push32(0x0050C129u); fn_0050d4e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050c130(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x34u)); cpu.last_ip = 0x0050C13Bu; cpu.push32(0x0050C13Eu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x0050C146u; cpu.push32(0x0050C149u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x34u)); cpu.last_ip = 0x0050C151u; cpu.push32(0x0050C154u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x0050C15Cu; cpu.push32(0x0050C15Fu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B16F8u));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_e()) goto L_0050c17f;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_e()) goto L_0050c17f;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050c1ba;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x38u)); cpu.last_ip = 0x0050C17Au; cpu.push32(0x0050C17Du); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0050c17f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.push32(0x0050C18Au); fn_0052e1a0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050c1a4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x38u)); cpu.last_ip = 0x0050C196u; cpu.push32(0x0050C199u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x38u)); cpu.last_ip = 0x0050C1A1u; cpu.push32(0x0050C1A4u); call_indirect(cpu, _t); }
L_0050c1a4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x38u)); cpu.last_ip = 0x0050C1ACu; cpu.push32(0x0050C1AFu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x38u)); cpu.last_ip = 0x0050C1B7u; cpu.push32(0x0050C1BAu); call_indirect(cpu, _t); }
L_0050c1ba:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050c1c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B16F8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.push32(0x0050C1D4u); fn_0052c380(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xBCu));
  cpu.push32(0x0050C1DFu); fn_0050d4e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050C1E6u); fn_0050c130(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050c1f0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xBCu));
  fn_0050d540(cpu); return;
}

void fn_0050c200(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050C20Bu); fn_0050c090(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050c21a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050C217u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050c21a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050c230(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD828u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x0050C272u); fn_0050cc90(cpu);
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0xBCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050C286u); fn_004c7a40(cpu);
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x5B4960u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = 0x1C6u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x0050C2AFu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050C2BAu); fn_004e0930(cpu);
  cpu.edi = static_cast<uint32_t>(0x5D2310u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0xC8u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050C2EBu); fn_0050cf90(cpu);
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3D99999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3EB33334u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3F266666u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050C306u); fn_0050cfd0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xA0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xA4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1Eu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0xC8u));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D2314u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050C35Fu); fn_004e1700(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0xA4u))));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x50C400u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0358u)));
  cpu.wr32((cpu.ebx + 0x118u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0050C387u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xA4u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xA0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x1C7u; cpu.push32(_v); }
  cpu.push32(0x0050C3C4u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050C3D1u); fn_004e1a90(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050C3DAu); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_0050c3f0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B4960u));
  fn_0050ce70(cpu); return;
}

void fn_0050c400(Cpu& cpu) {
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xBCu));
  cpu.push32(0x0050C40Du); fn_004c7b50(cpu);
  cpu.esp += 4u; return;
}

void fn_0050c410(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050C41Bu); fn_0050c3f0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050c42a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050C427u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050c42a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050c440(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD848u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0050C47Eu); fn_0050cc90(cpu);
  { uint32_t _v = 0x1DAu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B49A8u));
  cpu.push32(0x0050C495u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050C4A0u); fn_004e0930(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050C4A9u); fn_0050cf90(cpu);
  { uint32_t _v = 0x3D99999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3EB33334u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3F266666u; cpu.push32(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050C4C3u); fn_0050cfd0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1DBu; cpu.push32(_v); }
  cpu.push32(0x0050C50Au); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.push32(0x0050C517u); fn_004e1a90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1DCu; cpu.push32(_v); }
  cpu.push32(0x0050C55Eu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x66u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050C56Bu); fn_004e1a90(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1DDu; cpu.push32(_v); }
  cpu.push32(0x0050C5B1u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x67u; cpu.push32(_v); }
  cpu.push32(0x0050C5BEu); fn_004e1a90(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050C5C7u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_0050c5e0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B49A8u));
  fn_0050ce70(cpu); return;
}

void fn_0050c5f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050C5FBu); fn_0050c5e0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050c60a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050C607u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050c60a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050c620(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD873u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0050C660u); fn_0050cc90(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B49FCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0x40u));
  { uint32_t _v = 0x1BAu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6B1444u, static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0050C686u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050C691u); fn_004e0930(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050C69Au); fn_0050cf90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x50C990u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x0050C6CAu); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050C6E6u); fn_0050d050(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CFFA4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x50C8F0u; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B3ED8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0050C723u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B17D0u; cpu.push32(_v); }
  { uint32_t _v = 0x1BBu; cpu.push32(_v); }
  cpu.push32(0x0050C76Eu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050C77Bu); fn_004e1940(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x50C910u; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x0050C7B1u); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B17D8u; cpu.push32(_v); }
  { uint32_t _v = 0x1BCu; cpu.push32(_v); }
  cpu.push32(0x0050C7FCu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050C809u); fn_004e1940(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x50C940u; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x0050C83Fu); fn_004c7a50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6B17D4u; cpu.push32(_v); }
  { uint32_t _v = 0x1BDu; cpu.push32(_v); }
  cpu.push32(0x0050C88Du); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050C89Au); fn_004e1940(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050C8A3u); fn_004e0b20(cpu);
  { uint32_t _v = 0x7178u; cpu.push32(_v); }
  cpu.push32(0x0050C8ADu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_0050c8c4;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050C8C2u); fn_005254b0(cpu);
  goto L_0050c8c6;
L_0050c8c4:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0050c8c6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(0x6B1458u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_0050c8e0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B49FCu));
  fn_0050ce70(cpu); return;
}

void fn_0050c8f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B17D0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050C901u); fn_005197d0(cpu);
  cpu.esp += 4u; return;
}

void fn_0050c910(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050c925;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B17D8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050C925u); fn_005174f0(cpu);
L_0050c925:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B17D8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x0050C937u); fn_00519a30(cpu);
  cpu.esp += 4u; return;
}

void fn_0050c940(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B17D4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050C951u); fn_00519610(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B17D4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x0050C963u); fn_00519880(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050c979;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B17D4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050C979u); fn_00517540(cpu);
L_0050c979:;
  cpu.esp += 4u; return;
}

void fn_0050c980(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1458u));
  fn_005260b0(cpu); return;
}

void fn_0050c990(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1458u));
  fn_00525d20(cpu); return;
}

void fn_0050c9a0(Cpu& cpu) {
  goto L_0050c9b0;
L_0050c9b0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B49F0u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B1440u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0050c9d0(Cpu& cpu) {
  goto L_0050c9e0;
L_0050c9e0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B1440u)));
  cpu.wrf32(0x6B144Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0050ca00(Cpu& cpu) {
  goto L_0050ca10;
L_0050ca10:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B49F0u)));
  cpu.wrf32(0x6B1460u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0050ca30(Cpu& cpu) {
  goto L_0050ca40;
L_0050ca40:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B49F0u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B145Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0050ca60(Cpu& cpu) {
  goto L_0050ca70;
L_0050ca70:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B49F4u)));
  cpu.wrf32(0x6B1454u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

} // namespace mm2
