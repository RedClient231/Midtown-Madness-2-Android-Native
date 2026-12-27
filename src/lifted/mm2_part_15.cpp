#include "lifted/mm2_decls.hpp"
namespace mm2 {
void fn_0050ca90(Cpu& cpu) {
  goto L_0050caa0;
L_0050caa0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B49F8u)));
  cpu.wrf32(0x6B1450u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0050cac0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050CACBu); fn_0050c8e0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050cada;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050CAD7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050cada:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050caf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD888u; cpu.push32(_v); }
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
  cpu.push32(0x0050CB30u); fn_0050cc90(cpu);
  { uint32_t _v = 0x1C8u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4A44u));
  cpu.push32(0x0050CB47u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050CB52u); fn_004e0930(cpu);
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1C9u; cpu.push32(_v); }
  cpu.push32(0x0050CB71u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050CB7Eu); fn_004e1bb0(cpu);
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
  { uint32_t _v = 0x1CAu; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x0050CBC6u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  cpu.push32(0x0050CBD3u); fn_004e1a90(cpu);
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
  { uint32_t _v = 0x1CBu; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x0050CC1Bu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xBu; cpu.push32(_v); }
  cpu.push32(0x0050CC28u); fn_004e1a90(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050CC31u); fn_004e0b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_0050cc50(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B4A44u));
  fn_0050ce70(cpu); return;
}

void fn_0050cc60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050CC6Bu); fn_0050cc50(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050cc7a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050CC77u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050cc7a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050cc90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD8A8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0050CCB9u); fn_004e0770(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.ecx, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4A8Cu));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_0050cd7c;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CD38Cu); cpu.last_ip = 0x0050CCD8u; cpu.push32(0x0050CCDEu); call_indirect(cpu, _t); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x20u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0050ccff;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0050CCFFu); fn_004aedc0(cpu);
L_0050ccff:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0050CD06u); fn_004ae480(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.edi + 0x14u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0050cd28;
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0050cd28;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0050CD1Fu); fn_004ae8c0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0050CD25u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050cd28:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050cd3c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050CD39u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050cd3c:;
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_ne()) goto L_0050cd49;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050CD47u); fn_0050cef0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
L_0050cd49:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.ebx));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.ebp + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0x6u)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x20u)))));
  cpu.wr32((cpu.ebp + 0x20u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x20u)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
L_0050cd7c:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0050cdcc;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0050cdcc;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.esi + 0x48u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.esi + 0x4Cu), static_cast<float>(cpu.fpu_pop()));
L_0050cdcc:;
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050cdf8;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x48u))));
  cpu.push32(0x0050CDDEu); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4Cu))));
  cpu.push32(0x0050CDF2u); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(cpu.eax));
L_0050cdf8:;
  cpu.ecx = static_cast<uint32_t>(0x3DCCCCCDu);
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(0x3D99999Au));
  cpu.wr32((cpu.esi + 0xA4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(0x1u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xE0u)));
  cpu.wr32((cpu.esi + 0xB8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFCu));
  cpu.wr32((cpu.esi + 0xB0u), static_cast<uint32_t>(0x3F666666u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x18u));
  cpu.wr32((cpu.esi + 0xA0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0x3F000000u);
  cpu.wr32((cpu.esi + 0xACu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 32u; return;
}

void fn_0050ce70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD8BAu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x5B4A8Cu));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x90u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0050cec4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0050cec4;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0050cec4;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050CEBBu); fn_004ae3e0(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050CEC1u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050cec4:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0050CED2u); fn_004e0870(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050cef0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = 0x5D2318u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050CF05u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6857B8u);
  cpu.push32(0x0050CF21u); fn_004c6d10(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0050cf3a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050cf81;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0050cf3a:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0410u)));
  cpu.push32(0x0050CF4Du); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0618u)));
  cpu.push32(0x0050CF5Fu); fn_00581608(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050CF65u); fn_004ae4d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050cf81;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6857B8u);
  cpu.push32(0x0050CF7Eu); fn_004c69f0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_0050cf81:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050cf90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050cfb7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x68u; cpu.push32(_v); }
  cpu.push32(0x0050CFB7u); fn_004e1bb0(cpu);
L_0050cfb7:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4AD4u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050cfd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1D6u; cpu.push32(_v); }
  cpu.push32(0x0050D026u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.push32(0x0050D033u); fn_004e1a90(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0358u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_0050d050(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1D7u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x0050D092u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x66u; cpu.push32(_v); }
  cpu.push32(0x0050D09Fu); fn_004e1a90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  { uint32_t _v = 0x1D8u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x0050D0DEu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x67u; cpu.push32(_v); }
  cpu.push32(0x0050D0EBu); fn_004e1a90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_0050d0f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1D9u; cpu.push32(_v); }
  cpu.push32(0x0050D146u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.push32(0x0050D153u); fn_004e1a90(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0358u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_0050d170(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050d18a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050D18Au); fn_004a1680(cpu);
L_0050d18a:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050D191u); fn_004e0a80(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050d1a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x90u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x6u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x9Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x98u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050D1CEu); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.esp += 4u; return;
}

void fn_0050d1e0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x94u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x34u)); cpu.last_ip = 0x0050D1E8u; tail_indirect(cpu, _t); return; }
}

void fn_0050d1f0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x94u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x38u)); cpu.last_ip = 0x0050D1F8u; tail_indirect(cpu, _t); return; }
}

void fn_0050d200(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050D20Bu); fn_0050ce70(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050d21a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050D217u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050d21a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050d230(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD8E6u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0050D25Bu); fn_004e0770(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x90u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0050D26Du); fn_005254b0(cpu);
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4AD8u));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0050D285u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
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
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x3EB33333u; cpu.push32(_v); }
  { uint32_t _v = 0x5D2324u; cpu.push32(_v); }
  { uint32_t _v = 0x1F6u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0050D2D6u); fn_004e2340(cpu);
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
  { uint32_t _v = 0x50D490u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x0050D308u); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CFF90u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D232Cu; cpu.push32(_v); }
  { uint32_t _v = 0x1F4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050D33Cu); fn_004e2340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x50D4A0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.push32(0x0050D36Du); fn_004c7a50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x3F666666u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x5D2334u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = 0x1F5u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050D39Fu); fn_004e2340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050d3c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3D99999Au; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3BA3D70Au; cpu.push32(_v); }
  { uint32_t _v = 0x3E99999Au; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050D3E6u); fn_004e1bb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050d3f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD906u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4AD8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050d42c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050D429u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050d42c:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x90u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x0050D43Bu); fn_00525560(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0050D449u); fn_004e0870(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050d460(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050D46Bu); fn_0050d3f0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050d47a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050D477u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050d47a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050d490(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x48u)); cpu.last_ip = 0x0050D492u; tail_indirect(cpu, _t); return; }
}

void fn_0050d4a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4Cu)); cpu.last_ip = 0x0050D4A2u; tail_indirect(cpu, _t); return; }
}

void fn_0050d4b0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0050d4c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x3F800000u));
  cpu.esp += 4u; return;
}

void fn_0050d4d0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0050d4e0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x38u)); cpu.last_ip = 0x0050D4E8u; cpu.push32(0x0050D4EBu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x38u)); cpu.last_ip = 0x0050D4F0u; cpu.push32(0x0050D4F3u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B16F8u));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_0050d529;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x50D52Cu)); switch (_t) { case 0x0050D516u: goto L_0050d516; case 0x0050D504u: goto L_0050d504; default: cpu.last_ip = 0x0050D4FDu; tail_indirect(cpu, _t); return; } }
L_0050d504:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x34u)); cpu.last_ip = 0x0050D509u; cpu.push32(0x0050D50Cu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x0050D511u; cpu.push32(0x0050D514u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0050d516:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.eax + 0x1C4u))));
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
L_0050d529:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050d540(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B16F8u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x0u));
  if (cpu.cc_e()) goto L_0050d554;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x2u));
  if (cpu.cc_e()) goto L_0050d554;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x2u));
  if (cpu.cc_ne()) goto L_0050d567;
L_0050d554:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.wrf32((cpu.eax + 0x1C4u), static_cast<float>(cpu.fpu_pop()));
L_0050d567:;
  cpu.esp += 4u; return;
}

void fn_0050d570(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(0x6B1464u, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050d580(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050D588u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4B48u));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050d5b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD918u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0050D5D6u); fn_004a0ce0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4B48u));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1464u));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_ne()) goto L_0050d5fb;
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.ecx));
  goto L_0050d6ad;
L_0050d5fb:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.push32(0x0050D605u); fn_0059ffa0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050D612u); fn_0050e310(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>((cpu.edi * 4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050D621u); fn_00577360(cpu);
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_0050d63d;
L_0050d62d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  if (cpu.cc_l()) goto L_0050d62d;
L_0050d63d:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0050D647u); fn_0050e2d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050D651u); fn_0050dc70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050D65Du); fn_0059ffd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0050D668u); fn_005a0180(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050D66Fu); fn_005a12e0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.wr8((cpu.esi + 0x34u), static_cast<uint8_t>(0x0u));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_0050d6ad;
L_0050d679:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0050D682u); fn_0050da00(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050d6a8;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050D691u); fn_005a0060(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.wr32((cpu.edx + (cpu.ebx * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.sub32(cpu.rd32((cpu.eax + (cpu.ebx * 4u))), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0050d6a8;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050D6A8u); fn_0050dfa0(cpu);
L_0050d6a8:;
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.sub32(cpu.ebx, cpu.edi);
  if (cpu.cc_l()) goto L_0050d679;
L_0050d6ad:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050d6d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD92Au; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0050D6F5u); fn_004a0ce0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4B48u));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1464u));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_ne()) goto L_0050d72f;
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0050d72f:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.push32(0x0050D73Au); fn_0059ffa0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.edi * 4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050D74Du); fn_00577360(cpu);
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_le()) goto L_0050d769;
L_0050d759:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  if (cpu.cc_l()) goto L_0050d759;
L_0050d769:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0050D77Cu); fn_0059ffd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0050D787u); fn_005a0180(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050D78Eu); fn_005a12e0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr8((cpu.esi + 0x34u), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0050d7b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD93Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4B48u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050d86f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050d7f7;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050D7F4u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050d7f7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050d807;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050D804u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050d807:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.sub32(cpu.eax, 0x1u);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  if (cpu.cc_le()) goto L_0050d818;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050d825;
  goto L_0050d81c;
L_0050d818:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050d825;
L_0050d81c:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050D822u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050d825:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050d835;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050D832u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050d835:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050d86f;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0050D844u); fn_005a0180(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050D84Bu); fn_005a1380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0050D856u); fn_005a0180(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050D85Du); fn_005a1f20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050D867u); fn_005a08d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.push32(0x0050D86Fu); fn_005a0b60(cpu);
L_0050d86f:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0050D87Du); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050d890(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1468u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_0050d8a5;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050D8A2u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050d8a5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B146Cu));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_0050d8b7;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050D8B4u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050d8b7:;
  cpu.wr32(0x6B1468u, static_cast<uint32_t>(cpu.esi));
  cpu.wr32(0x6B146Cu, static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050d8d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050d8ec;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050D8E6u); fn_004c8180(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
L_0050d8ec:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050d900(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050d91c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050D916u); fn_004c8180(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
L_0050d91c:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050d930(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x18u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_0050d944;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x6B1468u));
L_0050d944:;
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
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x1Cu)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_0050d993;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x6B146Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0050d993:;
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
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0050d9c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050D9CCu); fn_004c8180(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(0x6B1468u, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050d9e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050D9ECu); fn_004c8180(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(0x6B146Cu, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050da00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_0050da17;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0050da17:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050DA20u); fn_005a0300(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050DA28u); fn_005a26b0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050da30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050da81;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_0050da81;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050DA54u); fn_005a0510(cpu);
  cpu.sub32(cpu.rd32((cpu.esi + 0x3Cu)), 0x1u);
  if (cpu.cc_ne()) goto L_0050da81;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050da81;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x0050DA6Cu); fn_0050f1c0(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0050DA81u); fn_005a37c0(cpu);
L_0050da81:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050da90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050daa5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050DAA5u); fn_005a0510(cpu);
L_0050daa5:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050dab0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050db08;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_0050db08;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050DAD4u); fn_005a0650(cpu);
  cpu.sub32(cpu.rd32((cpu.esi + 0x3Cu)), 0x1u);
  if (cpu.cc_ne()) goto L_0050db08;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050db08;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050DAF3u); fn_005a0300(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x90u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050DB08u); fn_005a3810(cpu);
L_0050db08:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050db10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050db23;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050DB23u); fn_005a0c50(cpu);
L_0050db23:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050db30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050db77;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_l()) goto L_0050db77;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_0050db4e;
  cpu.eax = static_cast<uint32_t>(cpu.edx);
L_0050db4e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0050DB5Eu); fn_005a05b0(cpu);
  cpu.sub32(cpu.rd32((cpu.esi + 0x3Cu)), 0x1u);
  if (cpu.cc_ne()) goto L_0050db77;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050db77;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.push32(0x0050DB77u); fn_005a3730(cpu);
L_0050db77:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0050db80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050dbce;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_0050dbce;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_0050db9f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0050DBAFu); fn_005a05b0(cpu);
  cpu.sub32(cpu.rd32((cpu.esi + 0x3Cu)), 0x1u);
  if (cpu.cc_ne()) goto L_0050dbc5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050dbc5;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0050DBC5u); fn_005a3730(cpu);
L_0050dbc5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_0050db9f;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0050dbce:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050dbe0(Cpu& cpu) {
  cpu.sub32(cpu.rd32((cpu.ecx + 0x3Cu)), 0x1u);
  if (cpu.cc_ne()) goto L_0050dbeb;
  goto L_0050dbf0;
L_0050dbeb:;
  cpu.esp += 4u; return;
L_0050dbf0:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050dc15;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x30u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_0050dc15;
L_0050dc05:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x38u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.push32(0x0050DC10u); fn_005a3280(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_l()) goto L_0050dc05;
L_0050dc15:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050dc20(Cpu& cpu) {
  cpu.sub32(cpu.rd32((cpu.ecx + 0x3Cu)), 0x1u);
  if (cpu.cc_ne()) goto L_0050dc43;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_0050dc43;
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050dc43;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  fn_005a3120(cpu); return;
L_0050dc43:;
  cpu.esp += 4u; return;
}

void fn_0050dc50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.sub32(cpu.rd32((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_ne()) goto L_0050dc5e;
  cpu.push32(0x0050DC5Eu); fn_0050dca0(cpu);
L_0050dc5e:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050dc70(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x3Cu)));
  cpu.esp += 4u; return;
}

void fn_0050dc80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.sub32(cpu.rd32((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_ne()) goto L_0050dc8e;
  cpu.push32(0x0050DC8Eu); fn_0050dc20(cpu);
L_0050dc8e:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050dca0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050dd09;
  cpu.sub32(cpu.rd32((cpu.ebx + 0x2Cu)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0050dd09;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x38u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x30u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0050dcea;
  cpu.esi = static_cast<uint32_t>((cpu.eax * 4u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050DCD0u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.wr32((cpu.ebx + 0x38u), static_cast<uint32_t>(cpu.edi));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_stosb();
L_0050dcea:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_0050dd00;
L_0050dcf3:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050DCFBu); fn_0050dd10(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_l()) goto L_0050dcf3;
L_0050dd00:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebx + 0x3Cu), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_0050dd09:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050dd10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.sub32(cpu.rd32((cpu.ecx + (cpu.eax * 4u))), 0x0u);
  if (cpu.cc_ne()) goto L_0050dd61;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0050dd61;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050DD38u); fn_005a0300(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0050DD41u); fn_005a2780(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050DD4Au); fn_005a2f60(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0050DD56u); fn_005a38c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ecx + (cpu.edx * 4u)), static_cast<uint32_t>(cpu.eax));
L_0050dd61:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050dd70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_0050dd9f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050dd9f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_0050dd9f;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
L_0050dd8c:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.eax * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_l()) goto L_0050dd8c;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_0050dd9f:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050ddb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_0050dde3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050dde3;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x30u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_0050dde3;
L_0050ddcf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x38u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.push32(0x0050DDDEu); fn_005a3150(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_0050ddcf;
L_0050dde3:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050de00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32((cpu.edi + 0x3Cu)), 0x1u);
  if (cpu.cc_ne()) goto L_0050de39;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_0050de39;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050de39;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x30u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_0050de39;
L_0050de25:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x38u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.push32(0x0050DE34u); fn_005a3660(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_0050de25;
L_0050de39:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0050de40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050de7d;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_l()) goto L_0050de7d;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050DE7Cu); fn_005a09b0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_0050de7d:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050de90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x1D0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050deae;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0050deae:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050DEC0u); fn_0050d930(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub8(cpu.rd8((cpu.ecx + cpu.edx + 0xFFFFFFFCu)), 0x2Eu);
  if (cpu.cc_e()) goto L_0050def8;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE30u));
  { uint32_t _v = 0x5D2340u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050DEF3u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  goto L_0050df14;
L_0050def8:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE30u));
  { uint32_t _v = 0x5D234Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050DF11u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
L_0050df14:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE30u));
  { uint32_t _v = 0x6A3B8Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050DF2Cu); fn_005a0180(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.push32(0x0050DF36u); fn_005a2500(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050df58;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE30u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5D2358u; cpu.push32(_v); }
  cpu.push32(0x0050DF4Bu); fn_004c97b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0050df58:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ge()) goto L_0050df69;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0050df69:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050DF74u); fn_005a0060(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0050DF85u); fn_0050dfa0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0050dfa0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050DFB6u); fn_005a0300(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050DFC3u); fn_005a2cc0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050DFCEu); fn_005a2cc0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050DFD9u); fn_005a2cc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050dff0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0050dffc;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_0050dffc:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ge()) goto L_0050e006;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_0050e006:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050E012u); fn_005a03c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_0050e030(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0xC2u);
  cpu.esp += 4u; return;
}

void fn_0050e040(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0xC8u);
  cpu.esp += 4u; return;
}

void fn_0050e050(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0xE2u);
  cpu.esp += 4u; return;
}

void fn_0050e090(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050e146;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_0050e146;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050E0B9u); fn_005a0300(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0050e146;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0408u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0050e0e9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.push32(0x0050E0E9u); fn_005a0510(cpu);
L_0050e0e9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0408u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0050e10f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050E10Fu); fn_005a0650(cpu);
L_0050e10f:;
  { uint32_t _v = 0xFFFFFFBFu; cpu.push32(_v); }
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0050E11Au); fn_005a2cc0(cpu);
  cpu.sub32(cpu.rd32((cpu.esi + 0x3Cu)), 0x1u);
  if (cpu.cc_ne()) goto L_0050e134;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050e134;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.push32(0x0050E134u); fn_005a35c0(cpu);
L_0050e134:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.push32(0x0050E146u); fn_005a0810(cpu);
L_0050e146:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0050e150(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050e1e8;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_0050e1e8;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050E175u); fn_005a0300(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0050e1e8;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0408u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0050e196;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0050E196u); fn_005a44e0(cpu);
L_0050e196:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0408u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0050e1b1;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050E1B1u); fn_005a4530(cpu);
L_0050e1b1:;
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0050E1BCu); fn_005a2cc0(cpu);
  cpu.sub32(cpu.rd32((cpu.esi + 0x3Cu)), 0x1u);
  if (cpu.cc_ne()) goto L_0050e1d6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050e1d6;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.push32(0x0050E1D6u); fn_005a35c0(cpu);
L_0050e1d6:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.push32(0x0050E1E8u); fn_005a0810(cpu);
L_0050e1e8:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0050e1f0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050e225;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_0050e225;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050E20Du); fn_005a08d0(cpu);
  cpu.sub32(cpu.rd32((cpu.esi + 0x3Cu)), 0x1u);
  if (cpu.cc_ne()) goto L_0050e225;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050e225;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.push32(0x0050E225u); fn_005a3620(cpu);
L_0050e225:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050e230(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050e245;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050E245u); fn_005a0940(cpu);
L_0050e245:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050e250(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050e2b2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050e2b2;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_0050e2b2;
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_l()) goto L_0050e2b2;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050E276u); fn_005a0300(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0050e2b2;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0050E283u); fn_005a2990(cpu);
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_e()) goto L_0050e2b2;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050e2b2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050E29Eu); fn_005a03c0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050e2ad;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0050E2ADu); fn_005a0190(cpu);
L_0050e2ad:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0050e2b2:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050e2c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050e2d0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.esp += 4u; return;
}

void fn_0050e2e0(Cpu& cpu) {
  cpu.esp += 8u; return;
}

void fn_0050e310(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050e31a;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_0050e31a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.esp += 4u; return;
}

void fn_0050e320(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD94Eu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0050E353u); fn_0050d6d0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.edi * 4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4B7Cu));
  cpu.wr8((cpu.esi + 0x34u), static_cast<uint8_t>(0x1u));
  cpu.push32(0x0050E371u); fn_00577360(cpu);
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_0050e38d;
L_0050e37d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  if (cpu.cc_l()) goto L_0050e37d;
L_0050e38d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(0x3F800000u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0050e3c0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B4B7Cu));
  fn_0050d7b0(cpu); return;
}

void fn_0050e3d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ecx + 0x40u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050E3E1u); fn_0050da30(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050e3f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x158u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050e4d5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_0050e4d5;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050E422u); fn_0050d930(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.sub8(cpu.rd8((cpu.ecx + cpu.edx + 0xFFFFFFFCu)), 0x2Eu);
  if (cpu.cc_e()) goto L_0050e458;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEA8u));
  { uint32_t _v = 0x5D237Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050E453u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  goto L_0050e471;
L_0050e458:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEA8u));
  { uint32_t _v = 0x5D2388u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050E46Eu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
L_0050e471:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEA8u));
  { uint32_t _v = 0x6A3B8Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x40998u; cpu.push32(_v); }
  cpu.push32(0x0050E48Au); fn_005a0180(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.push32(0x0050E494u); fn_005a2610(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050e4d5;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050E4A3u); fn_005a0060(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr32((cpu.edx + (cpu.ecx * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050E4BAu); fn_005a0510(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050E4CCu); fn_005a0810(cpu);
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0050e4d5:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050e4e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD960u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0050E504u); fn_004a0ce0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4BB0u));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0050E527u); fn_0050f300(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050E535u); fn_0059ffa0(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050E541u); fn_0059ffd0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.push32(0x0050E54Fu); fn_005a12e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.push32(0x0050E55Du); fn_005a2270(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_0050e578;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050E56Fu); fn_005a0060(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.wr32((cpu.edx + 0x2Cu), static_cast<uint32_t>(cpu.esi));
L_0050e578:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050e590(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD972u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4BB0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050e5c8;
  cpu.push32(0x0050E5C8u); fn_005a4a40(cpu);
L_0050e5c8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050e5e6;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050e5de;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.push32(0x0050E5DEu); fn_005a1380(cpu);
L_0050e5de:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.push32(0x0050E5E6u); fn_005a0b60(cpu);
L_0050e5e6:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0050E5F4u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050e610(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_0050e620(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x1FCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF04u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  { uint32_t _v = 0x2Eu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF04u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050E662u); fn_005832a0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050e6b0;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF04u));
  { uint32_t _v = 0x2Eu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050E677u); fn_005832a0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = 0x2Eu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF04u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050E6A8u); fn_005832a0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  goto L_0050e6d5;
L_0050e6b0:;
  cpu.edi = static_cast<uint32_t>(0x5D2394u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x8u));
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
L_0050e6d5:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF04u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D2398u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE04u));
  { uint32_t _v = 0x100u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050E6F6u); fn_004c56f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE04u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x20u)));
  cpu.push32(0x0050E70Cu); fn_005a46f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0050e720(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0050e735;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0050e735:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0050E73Bu); fn_005a4870(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050E74Eu); fn_005a48e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.push32(0x0050E75Au); fn_005a49f0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0050e780(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050e793;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050E793u); fn_005a49f0(cpu);
L_0050e793:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050e7a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050e7b3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050E7B3u); fn_005a48e0(cpu);
L_0050e7b3:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050e7c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050e7d3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050E7D3u); fn_005a4990(cpu);
L_0050e7d3:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050e7f0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050e80b;
  cpu.push32(0x0050E7FFu); fn_005a47e0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050e80b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.push32(0x0050E80Bu); fn_005a4870(cpu);
L_0050e80b:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050e810(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050E819u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x54u));
  cpu.ecx = static_cast<uint32_t>(0xAu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4BE4u));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.rep_stosd();
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050e850(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD984u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4BE4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0050E881u); fn_0050e8a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0050E88Fu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050e8a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x28u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0050e8ea;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x2Cu));
L_0050e8ba:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0050e8d8;
L_0050e8c2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050E8CEu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_0050e8c2;
L_0050e8d8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_0050e8ba;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_0050e8ea:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.ecx, cpu.esi);
  if (cpu.cc_e()) goto L_0050e8f8;
  cpu.push32(0x0050E8F8u); fn_005a0bf0(cpu);
L_0050e8f8:;
  cpu.wr32((cpu.ebx + 0x28u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x1Cu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x18u), static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050e910(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D23A4u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D23A8u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0050E937u); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_0050e98e;
L_0050e943:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF4u));
  { uint32_t _v = 0x100u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050E955u); fn_004c9f80(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFEF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.sub8(cpu.al, 0x2Au);
  if (cpu.cc_e()) goto L_0050e943;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050E96Eu); fn_00581743(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.sub32(cpu.eax, 0xAu);
  cpu.wr32((cpu.edi + 0x28u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_0050e980;
  cpu.wr32((cpu.edi + 0x28u), static_cast<uint32_t>(0xAu));
L_0050e980:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x28u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050e998;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050E98Eu); fn_004c9dc0(cpu);
L_0050e98e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0050e998:;
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  if (cpu.cc_le()) goto L_0050eb2c;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x2Cu));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ebx));
  goto L_0050e9b3;
L_0050e9b0:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_0050e9b3:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF4u));
  { uint32_t _v = 0x100u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050E9C5u); fn_004c9f80(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFEF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.sub8(cpu.al, 0x2Au);
  if (cpu.cc_e()) goto L_0050e9b3;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050E9DEu); fn_00581743(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.eax * 4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0050E9EDu); fn_00577360(cpu);
  cpu.wr32((cpu.ebx + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.rd32(cpu.eax), 0x0u);
  if (cpu.cc_le()) goto L_0050eb10;
  goto L_0050ea06;
L_0050ea03:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_0050ea06:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF4u));
  { uint32_t _v = 0x100u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050EA18u); fn_004c9f80(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFEF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.sub8(cpu.al, 0x2Au);
  if (cpu.cc_e()) goto L_0050ea06;
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF4u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_0050ea94;
L_0050ea3b:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + cpu.edx + 0xFFFFFEF4u)));
  cpu.sub8(cpu.al, 0x20u);
  if (cpu.cc_l()) goto L_0050ea8c;
  cpu.sub8(cpu.al, 0x61u);
  if (cpu.cc_l()) goto L_0050ea59;
  cpu.sub8(cpu.al, 0x7Au);
  if (cpu.cc_g()) goto L_0050ea59;
  cpu.al = static_cast<uint8_t>(cpu.sub8(cpu.al, 0x20u));
  cpu.wr8((cpu.ebp + cpu.edx + 0xFFFFFEF4u), static_cast<uint8_t>(cpu.al));
  goto L_0050ea75;
L_0050ea59:;
  cpu.sub8(cpu.al, 0x5Fu);
  if (cpu.cc_e()) goto L_0050ea75;
  cpu.sub8(cpu.al, 0x5Cu);
  if (cpu.cc_e()) goto L_0050ea75;
  cpu.sub8(cpu.al, 0x2Fu);
  if (cpu.cc_e()) goto L_0050ea75;
  cpu.sub8(cpu.al, 0x30u);
  if (cpu.cc_l()) goto L_0050ea6d;
  cpu.sub8(cpu.al, 0x39u);
  if (cpu.cc_le()) goto L_0050ea75;
L_0050ea6d:;
  cpu.sub8(cpu.al, 0x41u);
  if (cpu.cc_l()) goto L_0050ea8c;
  cpu.sub8(cpu.al, 0x5Au);
  if (cpu.cc_g()) goto L_0050ea8c;
L_0050ea75:;
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF4u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.edx, cpu.ecx);
  if (cpu.cc_l()) goto L_0050ea3b;
  goto L_0050ea94;
L_0050ea8c:;
  cpu.wr8((cpu.ebp + cpu.edx + 0xFFFFFEF4u), static_cast<uint8_t>(0x0u));
L_0050ea94:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF4u));
  { uint32_t _v = 0x5D23B8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D23BCu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDF4u));
  { uint32_t _v = 0x100u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050EAB6u); fn_004c56f0(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDF4u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050EACBu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDF4u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.wr32((cpu.edx + (cpu.ebx * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ebx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.ebx, cpu.rd32(cpu.ecx));
  if (cpu.cc_l()) goto L_0050ea03;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_0050eb10:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_l()) goto L_0050e9b0;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0050eb2c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050EB33u); fn_004c9dc0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x28u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050eb40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050eb8b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x0050EB5Au); fn_0050f300(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.push32(0x0050EB64u); fn_0059ffa0(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0050EB77u); fn_0059ffd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0050EB82u); fn_005a0180(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050EB89u); fn_005a12e0(cpu);
  goto L_0050ebb2;
L_0050eb8b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050ebb2;
  cpu.push32(0x0050EB97u); fn_005a4490(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.push32(0x0050EB9Fu); fn_005a2770(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050ebb2;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.push32(0x0050EBABu); fn_005a2770(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050EBB2u); fn_005a4cd0(cpu);
L_0050ebb2:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  { uint32_t _v = 0x6B1470u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.edi * 4u) + 0x54u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ebx * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xBB80u; cpu.push32(_v); }
  cpu.push32(0x0050EBD5u); fn_0050f300(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0050EBE0u); fn_005a2610(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050ec04;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.edi * 4u) + 0x54u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.ebx * 4u))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5D23C8u; cpu.push32(_v); }
  cpu.push32(0x0050EBF8u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0050ec04:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050EC12u); fn_005a0060(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.and8(cpu.bl, cpu.bl);
  if (cpu.cc_e()) goto L_0050ec25;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.push32(0x0050EC25u); fn_005a2cc0(cpu);
L_0050ec25:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0050EC2Eu); fn_005a2770(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050EC35u); fn_005a4ec0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x0050EC3Fu); fn_005a0810(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0050ec60(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0050ec70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050EC81u); fn_005a0510(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050ec90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050EC9Bu); fn_0050d7b0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050ecaa;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050ECA7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050ecaa:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050ecc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050ECCBu); fn_0050e3c0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050ecda;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050ECD7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050ecda:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050ecf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050ECFBu); fn_0050e590(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050ed0a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050ED07u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050ed0a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050ed20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050ED2Bu); fn_0050e850(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050ed3a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050ED37u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050ed3a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050ed50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050ED5Eu); fn_004c99c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050ed70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050ed7f;
  cpu.push32(0x0050ED7Fu); fn_004c9dc0(cpu);
L_0050ed7f:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050ed90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.push32(0x0050ED9Bu); fn_004c9db0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050eda0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050EDAFu); fn_004c9d60(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050edc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050EDD0u); fn_004c9db0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050EDD9u); fn_004c9e00(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050EDE3u); fn_004c9d60(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050edf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.push32(0x0050EE03u); fn_004c9aa0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050ee10(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050EE18u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4C18u));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr16((cpu.esi + 0x1Eu), static_cast<uint16_t>(cpu.ax));
  cpu.wr8((cpu.esi + 0x1Cu), static_cast<uint8_t>(cpu.al));
  cpu.wr32(0x6B1474u, static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050ee40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD998u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x5B4C18u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050ee79;
  cpu.push32(0x0050EE79u); fn_0050f000(cpu);
L_0050ee79:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0050ee93;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050EE8Au); fn_005a4f30(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050EE90u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050ee93:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32(0x6B4C2Cu, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6B1474u, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0050EEB5u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050eed0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr16((cpu.esi + 0x1Eu), static_cast<uint16_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.esi + 0x1Cu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_ne()) goto L_0050ef57;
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
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050EF07u); fn_005a0d60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_0050ef57;
  cpu.sub16(cpu.rd16((cpu.ebp + 0xCu)), 0x0u);
  if (cpu.cc_e()) goto L_0050ef26;
  { uint32_t _v = 0x20000000u; cpu.push32(_v); }
  { uint32_t _v = 0x20000000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050EF26u); fn_005a1b10(cpu);
L_0050ef26:;
  cpu.sub16(cpu.rd16((cpu.ebp + 0x10u)), 0x0u);
  if (cpu.cc_e()) goto L_0050ef3f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x40000000u; cpu.push32(_v); }
  { uint32_t _v = 0x40000000u; cpu.push32(_v); }
  cpu.push32(0x0050EF3Fu); fn_005a1b10(cpu);
L_0050ef3f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0050EF4Bu); fn_005a1b60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050EF54u); fn_0050d570(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050ef57:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x5622u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0050EF75u); fn_005a5080(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_0050ef80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD9ADu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x7Cu; cpu.push32(_v); }
  cpu.push32(0x0050EFA3u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0050efbe;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050EFBCu); fn_0050e810(cpu);
  goto L_0050efc0;
L_0050efbe:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0050efc0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(0x6B1478u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0050EFE0u); fn_005a0f80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0050f000(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f051;
  cpu.push32(0x0050F00Fu); fn_005a0f90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f02f;
  cpu.push32(0x0050F01Bu); fn_0050e610(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f028;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0050F026u; cpu.push32(0x0050F028u); call_indirect(cpu, _t); }
L_0050f028:;
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(0x0u));
L_0050f02f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1478u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f049;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x0050F03Du; cpu.push32(0x0050F03Fu); call_indirect(cpu, _t); }
  cpu.wr32(0x6B1478u, static_cast<uint32_t>(0x0u));
L_0050f049:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.push32(0x0050F051u); fn_005a1810(cpu);
L_0050f051:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050f090(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f0b3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f0b3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x5u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xFFFFFFFDu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x0050F0B3u); fn_005a1b10(cpu);
L_0050f0b3:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050f0c0(Cpu& cpu) {
  cpu.esp += 12u; return;
}

void fn_0050f0d0(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f0e8;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f0e8;
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x0050F0E2u); fn_005a1b40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.esp += 4u; return;
L_0050f0e8:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_0050f0f0(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f0ff;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050f0ff;
  cpu.wr8((cpu.ecx + 0x1Cu), static_cast<uint8_t>(0x1u));
L_0050f0ff:;
  cpu.esp += 4u; return;
}

void fn_0050f100(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0050f107;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp += 4u; return;
L_0050f107:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050f111;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp += 4u; return;
L_0050f111:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x1Cu)));
  cpu.esp += 4u; return;
}

void fn_0050f120(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f12f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050f12f;
  cpu.wr8((cpu.ecx + 0x1Cu), static_cast<uint8_t>(0x0u));
L_0050f12f:;
  cpu.esp += 4u; return;
}

void fn_0050f130(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0050f197;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050f197;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x1Cu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0050f173;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f158;
  { uint32_t _v = 0x411Bu; cpu.push32(_v); }
  cpu.push32(0x0050F158u); fn_005a10b0(cpu);
L_0050f158:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f164;
  cpu.push32(0x0050F164u); fn_0050e7f0(cpu);
L_0050f164:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1478u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f173;
  cpu.push32(0x0050F173u); fn_0050ec60(cpu);
L_0050f173:;
  cpu.ecx = static_cast<uint32_t>(0x661738u);
  cpu.push32(0x0050F17Du); fn_004a0c60(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0050f18a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x14u)); cpu.last_ip = 0x0050F185u; cpu.push32(0x0050F188u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0050f18a:;
  cpu.sub16(cpu.rd16((cpu.esi + 0x1Eu)), 0x0u);
  if (cpu.cc_le()) goto L_0050f197;
  cpu.wr16((cpu.esi + 0x1Eu), static_cast<uint16_t>(0x0u));
L_0050f197:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050f1a0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0050f1be;
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.esi + 0x1Eu)))));
  cpu.sub32(cpu.eax, cpu.rd32(0x5D23E8u));
  if (cpu.cc_g()) goto L_0050f1be;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050F1BAu); fn_0050f1e0(cpu);
  { uint32_t _ea = (cpu.esi + 0x1Eu); cpu.wr16(_ea, cpu.inc16(cpu.rd16(_ea))); }
L_0050f1be:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050f1c0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0050f1ce;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.esp += 4u; return;
L_0050f1ce:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0050F1D5u); fn_005a1ab0(cpu);
  cpu.esp += 4u; return;
}

void fn_0050f1e0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0050f224;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x1Cu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0050f224;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f224;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0050F1FCu); fn_005a1730(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.push32(0x0050F206u); fn_005a1730(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x0050F210u); fn_005a1730(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.push32(0x0050F21Au); fn_005a1730(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.push32(0x0050F224u); fn_005a1730(cpu);
L_0050f224:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050f230(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xE4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0050f249;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0050f249:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0050F250u); fn_005827ed(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF1Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050F25Fu); fn_004a37d0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF1Cu));
  cpu.push32(0x0050F26Au); fn_004a3880(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0358u)));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0F24u)));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050f290(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xE4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0050f2a9;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0050f2a9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0358u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0050F2BCu); fn_005827ed(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF1Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050F2CBu); fn_004a37d0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF1Cu));
  cpu.push32(0x0050F2D6u); fn_004a3880(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0358u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0F24u)));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0050f300(Cpu& cpu) {
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f308;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.esp += 4u; return;
L_0050f308:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_0050f310(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0050F322u); fn_0050f0c0(cpu);
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050f330(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0050F33Bu); fn_0050ee40(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0050f34a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050F347u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050f34a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050f360(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD9C8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0050F385u); fn_004a0ce0(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4C58u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_ne()) goto L_0050f42a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(0x6B1494u, static_cast<uint32_t>(cpu.esi));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr8((cpu.esi + 0x24u), static_cast<uint8_t>(cpu.bl));
  cpu.wr8((cpu.esi + 0x25u), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.esi + 0xA0u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xACu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xB0u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_0050f42a;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.eax * 4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x0050F3E0u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_stosb();
  cpu.ecx = static_cast<uint32_t>(0x19u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x3Cu));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xA4u), static_cast<uint32_t>(0xC47A0000u));
  cpu.rep_stosd();
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0050f42a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050f440(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD9DAu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4C58u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_0050f50d;
  cpu.wr32(0x6B1494u, static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_0050f50d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_le()) goto L_0050f4bf;
L_0050f491:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ebx * 4u))));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0050f4ab;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0050F4A2u); fn_00513bb0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0050F4A8u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050f4ab:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_l()) goto L_0050f491;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050F4BCu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050f4bf:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050f4cf;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050F4CCu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050f4cf:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0050f4e6;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0050F4DDu); fn_00513720(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0050F4E3u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050f4e6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050f4fa;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050F4F7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050f4fa:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050f50d;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050F50Au); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050f50d:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0050F51Bu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0050f530(Cpu& cpu) {
  goto L_0050f540;
L_0050f540:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4C4Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B147Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0050f560(Cpu& cpu) {
  goto L_0050f570;
L_0050f570:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B147Cu)));
  cpu.wrf32(0x6B1480u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0050f590(Cpu& cpu) {
  goto L_0050f5a0;
L_0050f5a0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4C4Cu)));
  cpu.wrf32(0x6B1490u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0050f5c0(Cpu& cpu) {
  goto L_0050f5d0;
L_0050f5d0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4C4Cu)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B148Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0050f5f0(Cpu& cpu) {
  goto L_0050f600;
L_0050f600:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4C50u)));
  cpu.wrf32(0x6B1488u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0050f620(Cpu& cpu) {
  goto L_0050f630;
L_0050f630:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4C54u)));
  cpu.wrf32(0x6B1484u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0050f650(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AD9EFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.push32(0x0050F673u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0050f68d;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050F68Bu); fn_00513710(cpu);
  goto L_0050f68f;
L_0050f68d:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0050f68f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.edi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0050F6A4u); fn_005137c0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0050f6c8;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x20u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0050f6c0;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050F6B7u); fn_00513720(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050F6BDu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0050f6c0:;
  cpu.wr32((cpu.edi + 0x20u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_0050f6c8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050f6e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ne()) goto L_0050f6f8;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0050f6f8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050f708;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0050f708:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x2Cu)), cpu.eax);
  if (cpu.cc_ne()) goto L_0050f738;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0050F718u); fn_0050f790(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_0050f725;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0050f725:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ecx + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0050f738:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050F73Fu); fn_0050f8a0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.edx + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050f760(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050f780;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.eax + (cpu.edx * 4u)), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ecx + 0x2Cu), static_cast<uint32_t>(cpu.eax));
L_0050f780:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0050f790(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ne()) goto L_0050f7af;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0050f7af:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(0x1u);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_le()) goto L_0050f82b;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
L_0050f7c8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebx * 4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.edi)));
  cpu.push32(0x0050F7DAu); fn_00512200(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + cpu.edx)));
  cpu.push32(0x0050F7EBu); fn_00512200(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0050f81d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.ecx)));
  cpu.push32(0x0050F803u); fn_00512380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + cpu.edi)));
  cpu.push32(0x0050F810u); fn_00512380(cpu);
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  if (cpu.cc_g()) goto L_0050f81d;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
L_0050f81d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.sub32(cpu.ebx, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_l()) goto L_0050f7c8;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
L_0050f82b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x0050F836u); fn_00512380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050F840u); fn_00512380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0050f85c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.push32(0x0050F852u); fn_00512250(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0050f85c:;
  if (cpu.cc_ne()) goto L_0050f893;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.push32(0x0050F866u); fn_00512200(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.push32(0x0050F874u); fn_00512200(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0050f893;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x0050F889u); fn_00512250(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0050f893:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050f8a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050f8ac;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_0050f8ac:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_0050f8c5;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
L_0050f8b8:;
  cpu.sub32(cpu.rd32(cpu.ecx), 0x0u);
  if (cpu.cc_e()) goto L_0050f8c8;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_l()) goto L_0050f8b8;
L_0050f8c5:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
L_0050f8c8:;
  cpu.esp += 4u; return;
}

void fn_0050f8d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.al, cpu.al);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x28u)));
  cpu.wr8((cpu.edi + 0x25u), static_cast<uint8_t>(cpu.al));
  if (cpu.cc_ne()) goto L_0050f8ff;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_0050f8ff;
L_0050f8eb:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f8fa;
  cpu.push32(0x0050F8FAu); fn_00512250(cpu);
L_0050f8fa:;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_0050f8eb;
L_0050f8ff:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050f910(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_0050f9ae;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f938;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050F938u); fn_00513970(cpu);
L_0050f938:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x25u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0050f95d;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_0050f95d;
L_0050f945:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050f958;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0050f958;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x0050F955u; cpu.push32(0x0050F958u); call_indirect(cpu, _t); }
L_0050f958:;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_l()) goto L_0050f945;
L_0050f95d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.edi = static_cast<uint32_t>(0xC47A0000u);
  cpu.sub32(cpu.eax, cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_0050f9ae;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.esi + 0xA4u)))) - cpu.st(0);
  cpu.wrf32((cpu.esi + 0xA4u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_0050f9ae;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_0050f9ae;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050F9A8u); fn_0050ffc0(cpu);
  cpu.wr32((cpu.esi + 0xA4u), static_cast<uint32_t>(cpu.edi));
L_0050f9ae:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050f9c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050f9d9;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr8((cpu.ecx + 0x24u), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.ecx + 0xA0u), static_cast<uint32_t>(cpu.eax));
L_0050f9d9:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050f9e0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050f9ed;
  cpu.wr8((cpu.ecx + 0x24u), static_cast<uint8_t>(0x0u));
L_0050f9ed:;
  cpu.esp += 4u; return;
}

void fn_0050f9f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050fa02;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0050fa02:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edx * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050FA14u); fn_00513ca0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0050fa20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_0050faa2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebx + 0x38u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0050fa54;
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.push32(0x0050FA40u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0xACu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0050fa54:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.eax * 4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0050FA63u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.wr32((cpu.ebx + 0xACu), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_stosb();
  cpu.push32(0x0050FA83u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.wr32((cpu.ebx + 0xB0u), static_cast<uint32_t>(cpu.edi));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_stosb();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_0050faa2:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050fab0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_ne()) goto L_0050face;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0050face:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.push32(0x0050FAD7u); fn_00577360(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0xB4u));
  cpu.push32(0x0050FAE7u); fn_005827ed(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050FAF2u); fn_004a37d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0050FAF9u); fn_004a3880(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xCu)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0358u)));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B4C8Cu)));
  cpu.push32(0x0050FB0Fu); fn_00581608(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ebx = static_cast<uint32_t>(cpu.sub32(cpu.ebx, cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5D23ECu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050FB24u); fn_00581e2a(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFDu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0050fb3c;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x30u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFDu), static_cast<uint8_t>(cpu.cl));
  cpu.wr8((cpu.ebp + 0xFFFFFFFEu), static_cast<uint8_t>(0x0u));
L_0050fb3c:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.sub32(cpu.eax, 0x1u);
  cpu.rep_movsb();
  if (cpu.cc_le()) goto L_0050fc5f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x3Cu));
L_0050fba2:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.al = static_cast<uint8_t>(cpu.cl);
  cpu.sub8(cpu.cl, cpu.rd8(cpu.edi));
  if (cpu.cc_ne()) goto L_0050fbc6;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0050fbc2;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x1u)));
  cpu.al = static_cast<uint8_t>(cpu.cl);
  cpu.sub8(cpu.cl, cpu.rd8((cpu.edi + 0x1u)));
  if (cpu.cc_ne()) goto L_0050fbc6;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x2u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0050fba2;
L_0050fbc2:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_0050fbcb;
L_0050fbc6:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_0050fbcb:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050fc5f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, cpu.edx));
  cpu.sub32(cpu.ebx, cpu.ecx);
  if (cpu.cc_le()) goto L_0050fbeb;
  cpu.ebx = static_cast<uint32_t>(0x1u);
L_0050fbeb:;
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5D23F0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050FBFCu); fn_00581e2a(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFDu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0050fc14;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x30u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFDu), static_cast<uint8_t>(cpu.cl));
  cpu.wr8((cpu.ebp + 0xFFFFFFFEu), static_cast<uint8_t>(0x0u));
L_0050fc14:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_0050fc5f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ebx = static_cast<uint32_t>((cpu.ecx + 0x3Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5D23F4u));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ecx));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x5D23F8u));
  cpu.wr8((cpu.edi + 0x4u), static_cast<uint8_t>(cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0050fcb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADA04u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x90u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ne()) goto L_0050fcf1;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0050fcf1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D23FCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050FD03u); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF64u));
  { uint32_t _v = 0x5D2400u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050FD1Cu); fn_00581e2a(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_0050fd4e;
L_0050fd28:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF64u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050FD3Eu); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050fdcd;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_l()) goto L_0050fd28;
L_0050fd4e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050FD5Eu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_0050fd96;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_0050fd83;
L_0050fd70:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_0050fd70;
L_0050fd83:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050FD8Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x0u));
L_0050fd96:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0050FDA7u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0050fde2;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050FDCBu); fn_005139a0(cpu);
  goto L_0050fde4;
L_0050fdcd:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0050fde2:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0050fde4:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.edx + (cpu.ebx * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF64u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.ebx * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050FE03u); fn_00513c20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0050fe20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADA19u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ne()) goto L_0050fe61;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0050fe61:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D2408u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050FE73u); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF68u));
  { uint32_t _v = 0x5D240Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050FE8Cu); fn_00581e2a(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_0050febe;
L_0050fe98:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF68u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0050FEAEu); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0050ff3d;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_l()) goto L_0050fe98;
L_0050febe:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050FECEu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_0050ff06;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_0050fef3;
L_0050fee0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_0050fee0;
L_0050fef3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050FEFCu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x0u));
L_0050ff06:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0050FF17u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0050ff52;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0050FF3Bu); fn_00513ae0(cpu);
  goto L_0050ff54;
L_0050ff3d:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0050ff52:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0050ff54:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.edx + (cpu.ebx * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF68u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.ebx * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0050FF73u); fn_00513c20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0050ff90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050ffa2;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0050ffa2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0050ffb0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 8u; return;
}

void fn_0050ffc0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_0050ffe0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0050ffec;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_0050ffec:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xACu)));
  cpu.esp += 4u; return;
}

void fn_00510000(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051000c;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
L_0051000c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xB0u)));
  cpu.esp += 4u; return;
}

void fn_00510020(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051003b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xACu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.eax + (cpu.ecx * 4u)), static_cast<uint32_t>(cpu.edx));
L_0051003b:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00510040(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051005b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xB0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.eax + (cpu.ecx * 4u)), static_cast<uint32_t>(cpu.edx));
L_0051005b:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00510060(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0051006Bu); fn_0050f440(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0051007a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00510077u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0051007a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00510090(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADA3Bu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub8(cpu.al, cpu.bl);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_005100fd;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x44u; cpu.push32(_v); }
  cpu.push32(0x005100CFu); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.edi, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_005100f0;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x005100E6u); fn_0050e030(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005100EEu); fn_0050e320(cpu);
  goto L_005100f2;
L_005100f0:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_005100f2:;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_005100fd:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.esi + 0x19u), static_cast<uint8_t>(cpu.al));
  cpu.push32(0x0051010Au); fn_00510350(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00510120(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.ecx, cpu.ebx);
  if (cpu.cc_e()) goto L_00510134;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00510132u; cpu.push32(0x00510134u); call_indirect(cpu, _t); }
L_00510134:;
  cpu.sub32(cpu.rd32(cpu.esi), cpu.ebx);
  if (cpu.cc_e()) goto L_0051017e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_le()) goto L_0051016e;
L_00510141:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_0051015a;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00510151u); fn_00513db0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00510157u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0051015a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.wr32((cpu.edx + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00510141;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_0051016e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00510176u); fn_00577380(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ebx));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ebx));
L_0051017e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_005101c1;
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_005101c1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_le()) goto L_005101af;
L_00510192:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051019Eu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.eax + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00510192;
L_005101af:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005101B8u); fn_00577380(cpu);
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.ebx));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.ebx));
L_005101c1:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005101d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ebx = static_cast<uint32_t>((cpu.edx + 0x1Au));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0x19u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0051020f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0051020f;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0051020Fu); fn_0050d8d0(cpu);
L_0051020f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00510220(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ebx = static_cast<uint32_t>((cpu.edx + 0x6Au));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0x19u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0051025f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0051025f;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0051025Fu); fn_0050d900(cpu);
L_0051025f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00510270(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADA50u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051029Du); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_005102d2;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_005102c1;
L_005102af:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_005102af;
L_005102c1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005102C9u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_005102d2:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = 0x1Cu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x005102E6u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0051032d;
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x6Au));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1Au));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x19u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00510316u); fn_00513cf0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051032d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00510350(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00510364u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_0051039c;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_00510389;
L_00510376:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_00510376;
L_00510389:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00510392u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(0x0u));
L_0051039c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x005103B1u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_005103f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.esi, cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_le()) goto L_0051043f;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.edi);
L_00510404:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.sub32(cpu.rd32(cpu.ebx), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0051041a;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_l()) goto L_00510404;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051041a:;
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0051043f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + (cpu.eax * 4u))));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
L_0051043f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00510450(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x19u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and8(cpu.al, cpu.al);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_0051046b;
  cpu.push32(0x00510467u); fn_00510510(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0051046b:;
  cpu.push32(0x00510470u); fn_00510570(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00510480(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x19u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00510497;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00510493u); fn_005104b0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00510497:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005104A0u); fn_005104d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005104b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005104c3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005104C3u); fn_0050e3d0(cpu);
L_005104c3:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005104d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32(cpu.edi), 0x0u);
  if (cpu.cc_e()) goto L_005104fd;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_005104fd;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_005104e9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.push32(0x005104F4u); fn_00513f70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_005104e9;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_005104fd:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00510510(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0051056a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_00510559;
  cpu.push32(0x00510532u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0051053e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.push32(0x0051053Eu); fn_0050e1f0(cpu);
L_0051053e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.push32(0x0051054Bu); fn_00514010(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00510554u); fn_0050e3f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00510559:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051056Au); fn_005103f0(cpu);
L_0051056a:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00510570(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_005105c4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0051059e;
  cpu.push32(0x00510592u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0051059e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x0051059Eu); fn_0050e1f0(cpu);
L_0051059e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.push32(0x005105ABu); fn_005140b0(cpu);
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005105BFu); fn_0050e090(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005105c4:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005105D5u); fn_005103f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00510600(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x19u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0051061f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051061Bu); fn_00510640(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051061f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00510630u); fn_005106b0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00510640(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005106a0;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_0051068d;
  cpu.push32(0x00510662u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0051066e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.push32(0x0051066Eu); fn_0050e1f0(cpu);
L_0051066e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edx * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051067Fu); fn_00513fb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00510688u); fn_0050e3f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051068d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005106A0u); fn_005103f0(cpu);
L_005106a0:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_005106b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ebx * 4u))));
  cpu.push32(0x005106C9u); fn_00513ff0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_00510708;
  cpu.push32(0x005106E3u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005106ef;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x005106EFu); fn_0050e1f0(cpu);
L_005106ef:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x00510701u); fn_0050e090(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00510708:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00510715u); fn_005103f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00510720(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005107dd;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_005107dd;
L_0051073d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x19u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00510764;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.push32(0x0051075Eu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00510794;
  goto L_00510774;
L_00510764:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00510774;
  cpu.push32(0x00510770u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00510794;
L_00510774:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.sub32(cpu.ecx, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00510794;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0051079d;
L_00510794:;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_l()) goto L_0051073d;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0051079d:;
  cpu.sub32(cpu.edx, 0xFFFFFFFFu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  if (cpu.cc_ne()) goto L_005107ae;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005107ACu); fn_00510450(cpu);
  goto L_005107b7;
L_005107ae:;
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005107B7u); fn_00510600(cpu);
L_005107b7:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(0x0u));
L_005107dd:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005107f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00510830;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_00510830;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
L_00510801:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(0x0u));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0xFFFFFFFFu));
  if (cpu.cc_l()) goto L_00510801;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_00510830:;
  cpu.esp += 4u; return;
}

void fn_00510840(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00510848u); fn_005107f0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x19u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00510869;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00510881;
  cpu.push32(0x0051085Bu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00510881;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.push32(0x00510867u); fn_0050e1f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00510869:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00510881;
  cpu.push32(0x00510875u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00510881;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x00510881u); fn_0050e1f0(cpu);
L_00510881:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00510890(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.push32(0x005108A3u); fn_00581608(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005108b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.push32(0x005108C3u); fn_00581608(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005108d0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x005108D8u); fn_00511ab0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4C9Cu));
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.esi + 0x71u), static_cast<uint8_t>(cpu.al));
  cpu.wr32((cpu.esi + 0x68u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.esi + 0x70u), static_cast<uint8_t>(cpu.al));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00510900(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B4C9Cu));
  fn_00511b20(cpu); return;
}

void fn_00510920(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051092Fu); fn_00511b80(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x70u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0051094a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x5D2414u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00510946u); fn_00510d20(cpu);
  cpu.wr8((cpu.esi + 0x70u), static_cast<uint8_t>(0x1u));
L_0051094a:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00510950(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  cpu.sub32(cpu.rd32((cpu.esi + 0x64u)), cpu.eax);
  if (cpu.cc_e()) goto L_00510973;
  cpu.sub32(cpu.rd32((cpu.esi + 0x44u)), cpu.eax);
  if (cpu.cc_e()) goto L_00510973;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.push32(0x00510968u); fn_00512940(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00510973;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00510973u); fn_00512250(cpu);
L_00510973:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00510980(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00510988u); fn_00511bb0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x68u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005109a0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B14B0u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005109d3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_005109d3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x005109CAu); fn_005128c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005109D3u); fn_00512d90(cpu);
L_005109d3:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005109e0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x71u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005109ef;
  cpu.push32(0x005109EFu); fn_00510c90(cpu);
L_005109ef:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B14B0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00510a17;
  cpu.sub32(cpu.rd32((cpu.esi + 0x64u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00510a17;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.push32(0x00510A06u); fn_00512dd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00510A10u); fn_005128c0(cpu);
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(0x0u));
L_00510a17:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00510a20(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x24u)));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x71u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00510a43;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_00510a3f;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00510A3Du); fn_00510c60(cpu);
  goto L_00510a4e;
L_00510a3f:;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00510a4e;
L_00510a43:;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_00510a4e;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00510A4Eu); fn_00510c90(cpu);
L_00510a4e:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x71u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00510a5c;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00510A5Cu); fn_00510cb0(cpu);
L_00510a5c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B14ACu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00510A6Au); fn_00510a80(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_00510a76;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00510A76u); fn_00512250(cpu);
L_00510a76:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00510a80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00510A8Eu); fn_00512090(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00510a9c;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00510a9c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00510AA3u); fn_00512280(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00510AB8u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00510ac6;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00510AC3u); fn_005122c0(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
L_00510ac6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B149Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00510AD3u); fn_00512000(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.and32(cpu.eax, cpu.eax);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_00510af7;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00510AE3u); fn_00512200(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00510AF7u); fn_005129b0(cpu);
L_00510af7:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00510b30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B14B0u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_00510be6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B14B4u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_le()) goto L_00510bca;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
L_00510b54:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B14B0u));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ebx * 4u))));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_e()) goto L_00510bb2;
  cpu.sub32(cpu.rd32(cpu.esi), cpu.edi);
  if (cpu.cc_e()) goto L_00510ba9;
  cpu.sub32(cpu.rd32((cpu.esi + 0x4u)), cpu.edi);
  if (cpu.cc_le()) goto L_00510b99;
L_00510b69:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_00510b82;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00510B79u); fn_00512840(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00510B7Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00510b82:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.wr32((cpu.edx + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00510b69;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_00510b99:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00510BA1u); fn_00577380(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
L_00510ba9:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00510BAFu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00510bb2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B14B0u));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ecx + (cpu.ebx * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B14B4u));
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_l()) goto L_00510b54;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_00510bca:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B14B0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00510BD6u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(0x6B14B0u, static_cast<uint32_t>(cpu.edi));
  cpu.wr32(0x6B14B4u, static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_00510be6:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00510bf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00510BF9u); fn_005135d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B14B4u));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00510c1d;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_00510c08:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00510C0Fu); fn_00510c20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B14B4u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00510c08;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_00510c1d:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00510c20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_00510c54;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_00510c37:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B14B0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.push32(0x00510C4Eu); fn_00512e90(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_l()) goto L_00510c37;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_00510c54:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00510c60(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00510c7e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xA0u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00510C7Eu); fn_00512e10(cpu);
L_00510c7e:;
  cpu.wr8((cpu.esi + 0x71u), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00510c90(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00510c9f;
  cpu.push32(0x00510C9Fu); fn_00512e50(cpu);
L_00510c9f:;
  cpu.wr8((cpu.esi + 0x71u), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00510cb0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x60u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00510cbc;
  fn_00512ed0(cpu); return;
L_00510cbc:;
  cpu.esp += 4u; return;
}

void fn_00510cc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32((cpu.esi + 0x64u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00510ce3;
  cpu.push32(0x00510CD1u); fn_00512390(cpu);
  cpu.sub32(cpu.rd32((cpu.esi + 0x44u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00510ce3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00510CE3u); fn_00512990(cpu);
L_00510ce3:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00510cf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32((cpu.esi + 0x64u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00510d13;
  cpu.push32(0x00510D01u); fn_00512390(cpu);
  cpu.sub32(cpu.rd32((cpu.esi + 0x44u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00510d13;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00510D13u); fn_00512900(cpu);
L_00510d13:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00510d20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADA76u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x64u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x00510D5Bu); fn_00512a60(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00510d75;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00510d75:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_00510d8d;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00510d8d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B14B4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  cpu.edx = static_cast<uint32_t>(((cpu.ecx * 4u) + 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00510DAAu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B14B4u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_00510dec;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_00510dd8;
L_00510dbf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B14B0u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B14B4u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_00510dbf;
L_00510dd8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B14B0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00510DE3u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B14B4u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00510dec:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32(0x6B14B0u, static_cast<uint32_t>(cpu.esi));
  cpu.wr32(0x6B14B4u, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x00510E03u); fn_00577360(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.esi, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_00510f0f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00510E32u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_00510e67;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_00510e56;
L_00510e44:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_00510e44;
L_00510e56:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00510E5Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_00510e67:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.ebx, 0x1u);
  cpu.wr32((cpu.edi + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_le()) goto L_00510f0a;
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
L_00510e84:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00510E94u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_00510ec9;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_00510eb8;
L_00510ea6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_00510ea6;
L_00510eb8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00510EC0u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_00510ec9:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x00510EDDu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_00510ef8;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00510EF6u); fn_00512710(cpu);
  goto L_00510efa;
L_00510ef8:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00510efa:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_00510e84;
L_00510f0a:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  goto L_00510f11;
L_00510f0f:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_00510f11:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B14B0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ecx + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00510F2Fu); fn_00512b00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00510f50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3E8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D2428u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D242Cu; cpu.push32(_v); }
  cpu.push32(0x00510F71u); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00511008;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00510F90u); fn_004c9f80(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5D2440u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00510FA1u); fn_005825f1(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00510FB3u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5D2444u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00510FC4u); fn_005825f1(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5D2448u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00510FD5u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00510FDBu); fn_005825a4(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0584u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x30u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.push32(0x00510FF7u); fn_0050f290(cpu);
  cpu.push32(0x00510FFCu); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00511008u); fn_004c9dc0(cpu);
L_00511008:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00511010(Cpu& cpu) {
  goto L_00511020;
L_00511020:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4C90u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B1498u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00511040(Cpu& cpu) {
  goto L_00511050;
L_00511050:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B1498u)));
  cpu.wrf32(0x6B149Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00511070(Cpu& cpu) {
  goto L_00511080;
L_00511080:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4C90u)));
  cpu.wrf32(0x6B14ACu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_005110a0(Cpu& cpu) {
  goto L_005110b0;
L_005110b0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4C90u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B14A8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_005110d0(Cpu& cpu) {
  goto L_005110e0;
L_005110e0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4C94u)));
  cpu.wrf32(0x6B14A4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00511100(Cpu& cpu) {
  goto L_00511110;
L_00511110:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4C98u)));
  cpu.wrf32(0x6B14A0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00511130(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(0x6B14C4u, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr8((cpu.eax + 0x4u), static_cast<uint8_t>(0x1u));
  cpu.esp += 4u; return;
}

void fn_00511160(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADA8Bu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_le()) goto L_00511232;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
L_00511199:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005111A9u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.sub32(cpu.ecx, cpu.ebx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_005111dd;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.ecx, cpu.ebx);
  if (cpu.cc_le()) goto L_005111ce;
L_005111bb:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_005111bb;
L_005111ce:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005111D7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.ebx));
L_005111dd:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x005111F2u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_00511212;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00511210u); fn_00514130(cpu);
  goto L_00511214;
L_00511212:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00511214:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_00511199;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_00511232:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edx));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr8((cpu.esi + 0x4u), static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00511270(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005112cc;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005112cc;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_005112b7;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
L_00511289:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_005112a3;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0051129Au); fn_00514180(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005112A0u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005112a3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00511289;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_005112b7:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005112C0u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_005112cc:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005112d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(0x6B14C4u, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005112f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ne()) goto L_00511300;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00511300:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_00511309;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00511309:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.sub32(cpu.eax, cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_l()) goto L_00511314;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00511314:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00511320(Cpu& cpu) {
  cpu.push32(0x00511325u); fn_00511330(cpu);
  fn_00511350(cpu); return;
}

void fn_00511330(Cpu& cpu) {
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B14D8u);
  cpu.push32(0x00511340u); fn_004c6630(cpu);
  cpu.esp += 4u; return;
}

void fn_00511350(Cpu& cpu) {
  { uint32_t _v = 0x511360u; cpu.push32(_v); }
  cpu.push32(0x0051135Au); fn_00582a57(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00511360(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(0x6B14D8u);
  fn_004c6680(cpu); return;
}

void fn_00511370(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5D244Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051138Au); fn_00581e2a(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_005113fa;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B14D8u);
  cpu.push32(0x005113ACu); fn_004c6d10(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005113c0;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.ecx, 0xFFFFFFFFu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005113c0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5D2458u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005113D6u); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_00511424;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B14D8u);
  cpu.push32(0x005113EFu); fn_004c69f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005113fa:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5D245Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00511410u); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_00511424;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00511424:;
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.push32(0x0051142Bu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051143b;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00511439u); fn_00511130(cpu);
  goto L_0051143d;
L_0051143b:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0051143d:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00511447u); fn_005114a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051144Eu); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x2u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00511460(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D2460u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00511478u); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.ecx = static_cast<uint32_t>(0x6B14D8u);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051148Du); fn_004c69f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005114a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADAA0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3ECu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC08u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005114D8u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00511643;
L_005114e3:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC08u));
  { uint32_t _v = 0x5D246Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005114F4u); fn_005825f1(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC08u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00511506u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005116a2;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC08u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00511523u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00511701;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC08u));
  { uint32_t _v = 0x5D2470u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051153Fu); fn_005825f1(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC08u));
  { uint32_t _v = 0x5D2474u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00511550u); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(0x5D2478u);
  cpu.ecx = static_cast<uint32_t>(0xAu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repe_cmpsb();
  if (cpu.cc_e()) goto L_00511759;
  { uint32_t _v = 0x5D2484u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00511574u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051157Au); fn_00581743(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(((cpu.ecx * 4u) + 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051158Cu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_005115c4;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_005115b1;
L_0051159e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_0051159e;
L_005115b1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005115BAu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x14u), static_cast<uint32_t>(0x0u));
L_005115c4:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebx + 0x14u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  cpu.push32(0x005115D9u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_005115f3;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005115F1u); fn_00514120(cpu);
  goto L_005115f5;
L_005115f3:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_005115f5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.ecx + (cpu.esi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.esi * 4u))));
  if (cpu.cc_le()) goto L_00511620;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00511618u); fn_005141a0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00511771;
L_00511620:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC08u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00511635u); fn_004c9f80(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005114e3;
L_00511643:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00511755;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00511687;
L_00511657:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_00511671;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00511668u); fn_00514180(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0051166Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00511671:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.wr32((cpu.ecx + (cpu.esi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00511657;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_00511687:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00511690u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  goto L_005117c5;
L_005116a2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00511755;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_005116e6;
L_005116b6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_005116d0;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005116C7u); fn_00514180(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005116CDu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005116d0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.wr32((cpu.ecx + (cpu.esi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_005116b6;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_005116e6:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005116EFu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  goto L_005117c5;
L_00511701:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00511755;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00511741;
L_00511711:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0051172b;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00511722u); fn_00514180(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00511728u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0051172b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.wr32((cpu.ecx + (cpu.esi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00511711;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_00511741:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051174Au); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.eax));
L_00511755:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  goto L_005117c5;
L_00511759:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x2u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00511771:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005117c2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_005117ae;
L_00511781:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0051179b;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00511792u); fn_00514180(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00511798u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0051179b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.wr32((cpu.ecx + (cpu.esi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00511781;
L_005117ae:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005117B7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.eax));
L_005117c2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_005117c5:;
  cpu.push32(0x005117CAu); fn_004c9dc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005117f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_00511815;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
L_00511805:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0051180Du); fn_005143a0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  if (cpu.cc_ne()) goto L_00511805;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_00511815:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00511820(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0051183f;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
L_00511830:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x00511837u); fn_00514410(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  if (cpu.cc_ne()) goto L_00511830;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_0051183f:;
  cpu.esp += 4u; return;
}

void fn_00511840(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B14C4u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.wrf32(0x6B14C4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00511860(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00511875;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00511875u); fn_00511880(cpu);
L_00511875:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00511880(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00511890u); fn_005112f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005118bf;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x4u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_005118ae;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005118A8u); fn_005144c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005118ae:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005118BFu); fn_005145a0(cpu);
L_005118bf:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005118d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.and8(cpu.al, cpu.al);
  cpu.wr8((cpu.ecx + 0x4u), static_cast<uint8_t>(cpu.al));
  if (cpu.cc_ne()) goto L_005118e6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005118E6u); fn_005118f0(cpu);
L_005118e6:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005118f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x00511901u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00511942;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x4u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00511942;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x0051191Du); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00511942;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00511942;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
L_00511932:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0051193Au); fn_005146b0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  if (cpu.cc_ne()) goto L_00511932;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_00511942:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00511950(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_00511984;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00511971u); fn_005112f0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00511984;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00511984u); fn_00514430(cpu);
L_00511984:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00511990(Cpu& cpu) {
  goto L_005119a0;
L_005119a0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4CB4u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B14C0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_005119c0(Cpu& cpu) {
  goto L_005119d0;
L_005119d0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B14C0u)));
  cpu.wrf32(0x6B14C8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_005119f0(Cpu& cpu) {
  goto L_00511a00;
L_00511a00:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4CB4u)));
  cpu.wrf32(0x6B14F4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00511a20(Cpu& cpu) {
  goto L_00511a30;
L_00511a30:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4CB4u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B14F0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00511a50(Cpu& cpu) {
  goto L_00511a60;
L_00511a60:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4CB8u)));
  cpu.wrf32(0x6B14D0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00511a80(Cpu& cpu) {
  goto L_00511a90;
L_00511a90:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4CBCu)));
  cpu.wrf32(0x6B14CCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00511ab0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(0x3F800000u);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(0x49742400u);
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x5B4CCCu));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x30u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(0xBF800000u);
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x50u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x54u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x5Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x38u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x3Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x20u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x28u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x40u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x44u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x34u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr8((cpu.eax + 0x48u), static_cast<uint8_t>(0x1u));
  cpu.wr8((cpu.eax + 0x49u), static_cast<uint8_t>(cpu.cl));
  cpu.wr32((cpu.eax + 0x58u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_00511b20(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B4CCCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00511b7a;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00511b7a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00511b5f;
L_00511b3e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00511B4Au); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00511b3e;
L_00511b5f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00511B68u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_00511b7a:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00511b80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x38u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_00511b9c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x50u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00511b9c:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x50u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ecx + 0x4Cu), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00511bb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(0x3F800000u);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x48u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.sub8(cpu.al, cpu.bl);
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_00511bf4;
  cpu.eax = static_cast<uint32_t>(0x49742400u);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.rd32((cpu.esi + 0x44u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00511bff;
  cpu.push32(0x00511BE4u); fn_00512250(cpu);
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(0xBF800000u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00511bf4:;
  cpu.eax = static_cast<uint32_t>(0x3C23D70Au);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
L_00511bff:;
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(0xBF800000u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00511c10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.push32(0x00511C29u); fn_0050ffe0(cpu);
  cpu.and32(cpu.edi, cpu.edi);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_00511c67;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.push32(0x00511C3Au); fn_00510000(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00511C4Au); fn_00511e10(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wrf32((cpu.esi + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00511C5Du); fn_00511e10(cpu);
  cpu.wrf32((cpu.esi + 0x30u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00511c67:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.sub32(cpu.rd32((cpu.esi + 0x28u)), 0xBF800000u);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = std::fabs(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = std::fabs(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  if (cpu.cc_ne()) goto L_00511cc9;
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wrf32((cpu.esi + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00511cc9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.wrf32((cpu.esi + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00511cf0(Cpu& cpu) {
  goto L_00511d00;
L_00511d00:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4CC0u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B14F8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00511d20(Cpu& cpu) {
  goto L_00511d30;
L_00511d30:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B14F8u)));
  cpu.wrf32(0x6B14FCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00511d50(Cpu& cpu) {
  goto L_00511d60;
L_00511d60:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4CC0u)));
  cpu.wrf32(0x6B150Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00511d80(Cpu& cpu) {
  goto L_00511d90;
L_00511d90:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4CC0u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B1508u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00511db0(Cpu& cpu) {
  goto L_00511dc0;
L_00511dc0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4CC4u)));
  cpu.wrf32(0x6B1504u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00511de0(Cpu& cpu) {
  goto L_00511df0;
L_00511df0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4CC8u)));
  cpu.wrf32(0x6B1500u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00511e10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00511e2e;
L_00511e21:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4CE4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_00511e2e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00511E3Au); fn_00511e90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.esi = static_cast<uint32_t>(0x1u);
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_le()) goto L_00511e7a;
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
L_00511e4c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00511e21;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00511E5Eu); fn_00511e90(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_00511e6d;
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  goto L_00511e6f;
L_00511e6d:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_00511e6f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00511e4c;
L_00511e7a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00511e90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(3) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00511ed0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x38u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_g()) goto L_00511ee9;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x49u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00511f01;
L_00511ee9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_ne()) goto L_00511f03;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00511f01:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_00511f03:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00511f1c;
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u)))) - cpu.st(0);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x34u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00511f1c:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00511f30(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x38u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00511f40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x40u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x14u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_00511f62;
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00511f62:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00511F73u); fn_0050ffe0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.push32(0x00511F7Eu); fn_004be8e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0618u)));
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00511fe7;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B4248u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) - cpu.st(0);
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00511fe7:;
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00512000(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x38u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_00512019;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00512019:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.wrf32((cpu.ecx + 0x10u), static_cast<float>(cpu.st(0)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00512060(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x14u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wrf32((cpu.ecx + 0x18u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x34u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00512090(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005120A4u); fn_00511c10(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x38u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.ax = cpu.fpu_get_sw();
  if (cpu.cc_le()) goto L_00512104;
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_005120e1;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_005120e1;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x49u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and8(cpu.al, cpu.al);
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005120e1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005120ECu); fn_00511ed0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wrf32((cpu.esi + 0x38u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005120FAu); fn_00511ed0(cpu);
  cpu.wrf32((cpu.esi + 0x3Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00512104:;
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_00512116;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x49u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and8(cpu.al, cpu.al);
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00512116:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00512121u); fn_00511ed0(cpu);
  cpu.wrf32((cpu.esi + 0x38u), static_cast<float>(cpu.fpu_pop()));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00512130(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00512144u); fn_00511c10(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.ax = cpu.fpu_get_sw();
  if (cpu.cc_le()) goto L_00512191;
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_0051216e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005121ab;
L_0051216e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00512179u); fn_00511ed0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32((cpu.esi + 0x38u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00512187u); fn_00511ed0(cpu);
  cpu.wrf32((cpu.esi + 0x3Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00512191:;
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005121ab;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005121A1u); fn_00511ed0(cpu);
  cpu.wrf32((cpu.esi + 0x38u), static_cast<float>(cpu.fpu_pop()));
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005121ab:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005121c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u)))); cpu.fpu_pop();
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x38u)));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.ax = cpu.fpu_get_sw();
  if (cpu.cc_le()) goto L_005121e4;
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_005121e9;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
L_005121e4:;
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005121ef;
L_005121e9:;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005121ef:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00512200(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x38u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ne()) goto L_00512210;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.esp += 4u; return;
L_00512210:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_00512221;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.esp += 4u; return;
L_00512221:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u))));
  cpu.esp += 4u; return;
}

void fn_00512230(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0051223Fu); fn_0050f6e0(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_0051224d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0051224Bu; cpu.push32(0x0051224Du); call_indirect(cpu, _t); }
L_0051224d:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00512250(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00512264u); fn_0050f760(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4u)); cpu.last_ip = 0x00512270u; cpu.push32(0x00512273u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00512280(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x38u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_005122a9;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u)))); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_005122af;
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.wrf32((cpu.ecx + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.esp += 4u; return;
L_005122a9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
L_005122af:;
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x38u))));
  cpu.wrf32((cpu.ecx + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.esp += 4u; return;
}

void fn_005122c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x38u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  if (cpu.cc_ne()) goto L_005122db;
  cpu.push32(0x005122D6u); fn_00511f40(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005122db:;
  cpu.push32(0x005122E0u); fn_00511f30(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005122f0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_00512300(Cpu& cpu) {
  cpu.esp += 8u; return;
}

void fn_00512310(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_00512320(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.al, cpu.al);
  cpu.wr8((cpu.esi + 0x48u), static_cast<uint8_t>(cpu.al));
  if (cpu.cc_ne()) goto L_00512352;
  cpu.eax = static_cast<uint32_t>(0x3C23D70Au);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.rd32((cpu.esi + 0x44u)), 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_00512346;
  cpu.push32(0x00512346u); fn_00512230(cpu);
L_00512346:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x10u)); cpu.last_ip = 0x0051234Au; cpu.push32(0x0051234Du); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00512352:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x14u)); cpu.last_ip = 0x00512356u; cpu.push32(0x00512359u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00512360(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_00512370(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_00512380(Cpu& cpu) {
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x48u)));
  cpu.and8(cpu.al, cpu.al);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  if (cpu.cc_ne()) goto L_0051238f;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xF4240u));
L_0051238f:;
  cpu.esp += 4u; return;
}

void fn_00512390(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x25u)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_005123cb;
  cpu.sub32(cpu.rd32((cpu.esi + 0x44u)), 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_005123cb;
  cpu.sub32(cpu.rd32((cpu.esi + 0x58u)), 0x1u);
  if (cpu.cc_ne()) goto L_005123b2;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005123B2u); fn_00512550(cpu);
L_005123b2:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005123c6;
  cpu.push32(0x005123C0u); fn_00512130(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005123cb;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
L_005123c6:;
  cpu.push32(0x005123CBu); fn_00512230(cpu);
L_005123cb:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005123d0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32((cpu.esi + 0x44u)), 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_005123fd;
  cpu.sub32(cpu.rd32((cpu.esi + 0x58u)), 0x1u);
  if (cpu.cc_ne()) goto L_005123e4;
  cpu.push32(0x005123E4u); fn_00512550(cpu);
L_005123e4:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005123f8;
  cpu.push32(0x005123F2u); fn_00512130(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005123fd;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
L_005123f8:;
  cpu.push32(0x005123FDu); fn_00512230(cpu);
L_005123fd:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00512400(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3F4u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC0Cu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00512422u); fn_004c9f80(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC0Cu));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00512434u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00512533;
L_0051243f:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC0Cu));
  { uint32_t _v = 0x5D2488u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00512450u); fn_005825f1(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC0Cu));
  { uint32_t _v = 0x5D248Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00512461u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00512467u); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D2490u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00512476u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051247Cu); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5D2494u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0051248Bu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00512491u); fn_005825a4(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(((cpu.ecx * 4u) + 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005124A4u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x30u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_005124dc;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_005124c9;
L_005124b6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_005124b6;
L_005124c9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005124D2u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(0x0u));
L_005124dc:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x005124F1u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051250b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  goto L_0051250d;
L_0051250b:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0051250d:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC0Cu));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00512528u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051243f;
L_00512533:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00512550(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0051255Fu); fn_0050ffe0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00512571u); fn_005125a0(cpu);
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_0051258f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.push32(0x00512583u); fn_00510000(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0051258Cu); fn_005125a0(cpu);
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.eax));
L_0051258f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005125a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005125C6u); fn_00512620(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edi = static_cast<uint32_t>(0x1u);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_le()) goto L_0051260a;
L_005125d5:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005125EBu); fn_00512620(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_00512600;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  goto L_00512602;
L_00512600:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_00512602:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_005125d5;
L_0051260a:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00512620(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051263c;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4CE4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0051263c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00512648u); fn_005126a0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_le()) goto L_0051268c;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.ebx = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFFu));
L_0051265a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00512668;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4CE4u)));
  goto L_00512674;
L_00512668:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00512674u); fn_005126a0(cpu);
L_00512674:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_00512683;
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  goto L_00512685;
L_00512683:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_00512685:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_0051265a;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0051268c:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_005126a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.fpu_push(cpu.st(2));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005126cf;
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(2); cpu.st(2) = _t; }
  cpu.st(0) = -cpu.st(0);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(2); cpu.st(2) = _t; }
L_005126cf:;
  cpu.fpu_push(cpu.st(1));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005126e4;
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = -cpu.st(0);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
L_005126e4:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005126f3;
  cpu.st(0) = -cpu.st(0);
L_005126f3:;
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.st(2) = cpu.st(2) + cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00512700(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_00512710(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADAC6u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_le()) goto L_005127e1;
L_00512748:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00512758u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_0051278d;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_0051277c;
L_0051276a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_0051276a;
L_0051277c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00512784u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_0051278d:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0x3Cu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x005127A1u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_005127c4;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.ebx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005127C2u); fn_00514850(cpu);
  goto L_005127c6;
L_005127c4:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_005127c6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_l()) goto L_00512748;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_005127e1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00512817;
  { uint32_t _v = 0x24u; cpu.push32(_v); }
  cpu.push32(0x005127EFu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_00512810;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051280Bu); fn_00512f40(cpu);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  goto L_0051281e;
L_00512810:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  goto L_0051281e;
L_00512817:;
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
L_0051281e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00512840(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_00512898;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0051287f;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
L_00512853:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_0051286c;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00512863u); fn_00514960(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00512869u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0051286c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00512853;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0051287f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00512887u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_00512898:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005128af;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005128A6u); fn_00513030(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005128ACu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005128af:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005128c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_005128ec;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_005128ec;
L_005128d9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x005128E4u); fn_00514ca0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_005128d9;
L_005128ec:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005128f9;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005128F9u); fn_00513090(cpu);
L_005128f9:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00512900(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32(cpu.edi), 0x0u);
  if (cpu.cc_e()) goto L_00512932;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00512932;
L_00512912:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.push32(0x0051291Cu); fn_00514f50(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0051292a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.push32(0x0051292Au); fn_00514cb0(cpu);
L_0051292a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00512912;
L_00512932:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00512940(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_00512968;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00512968;
L_00512952:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x0051295Cu); fn_00514d10(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00512978;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00512952;
L_00512968:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0051297d;
  cpu.push32(0x00512974u); fn_005130a0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0051297d;
L_00512978:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0051297d:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00512990(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005129a3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005129A3u); fn_00513350(cpu);
L_005129a3:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005129b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32(cpu.edi), 0x0u);
  if (cpu.cc_e()) goto L_005129ff;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_005129eb;
L_005129c9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.push32(0x005129D8u); fn_00514da0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.esi * 4u))));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_005129c9;
L_005129eb:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_005129ff;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005129FFu); fn_00513460(cpu);
L_005129ff:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00512a10(Cpu& cpu) {
  cpu.push32(0x00512A15u); fn_00512a20(cpu);
  fn_00512a40(cpu); return;
}

void fn_00512a20(Cpu& cpu) {
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B1510u);
  cpu.push32(0x00512A30u); fn_004c6630(cpu);
  cpu.esp += 4u; return;
}

void fn_00512a40(Cpu& cpu) {
  { uint32_t _v = 0x512A50u; cpu.push32(_v); }
  cpu.push32(0x00512A4Au); fn_00582a57(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00512a50(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(0x6B1510u);
  fn_004c6680(cpu); return;
}

void fn_00512a60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B1510u);
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x0u));
  cpu.push32(0x00512A81u); fn_004c6d10(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00512a99;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_00512a99;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00512a99:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D2498u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00512AACu); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_00512acc;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B1510u);
  cpu.push32(0x00512AC2u); fn_004c69f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00512acc:;
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.push32(0x00512AD3u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00512ae3;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00512AE1u); fn_00512700(cpu);
  goto L_00512ae5;
L_00512ae3:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00512ae5:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00512AEFu); fn_00512b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00512AF8u); fn_004c9dc0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00512b00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B1510u);
  cpu.push32(0x00512B15u); fn_004c69f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00512b20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADAFCu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3ECu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC08u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00512B56u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00512b73;
  cpu.eax = static_cast<uint32_t>(0x2u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00512b73:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC08u));
  { uint32_t _v = 0x5D249Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00512B86u); fn_005825f1(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC08u));
  { uint32_t _v = 0x5D24A0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00512B97u); fn_005825f1(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x5D24A4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00512BA4u); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00512c3f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(((cpu.ecx * 4u) + 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00512BBFu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_00512bf4;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_00512be3;
L_00512bd1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_00512bd1;
L_00512be3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00512BEBu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_00512bf4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0x3Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x00512C08u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_00512c22;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00512C20u); fn_00514810(cpu);
  goto L_00512c24;
L_00512c22:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00512c24:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, 0xFFFFFFFFu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x00512C3Du); fn_005149c0(cpu);
  goto L_00512c8c;
L_00512c3f:;
  { uint32_t _v = 0x5D24B0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00512C4Au); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00512d6d;
  { uint32_t _v = 0x24u; cpu.push32(_v); }
  cpu.push32(0x00512C5Cu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_00512c76;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00512C74u); fn_00512f10(cpu);
  goto L_00512c78;
L_00512c76:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00512c78:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, 0xFFFFFFFFu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00512C8Cu); fn_005130c0(cpu);
L_00512c8c:;
  cpu.sub32(cpu.eax, 0x5u);
  if (cpu.cc_e()) goto L_00512d6d;
L_00512c95:;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_ne()) goto L_00512d2b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00512CAEu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_00512ce3;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_00512cd2;
L_00512cc0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_00512cc0;
L_00512cd2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00512CDAu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_00512ce3:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0x3Cu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x00512CF7u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_00512d11;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00512D0Fu); fn_00514810(cpu);
  goto L_00512d13;
L_00512d11:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00512d13:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x00512D29u); fn_005149c0(cpu);
  goto L_00512d64;
L_00512d2b:;
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_ne()) goto L_00512d64;
  { uint32_t _v = 0x24u; cpu.push32(_v); }
  cpu.push32(0x00512D37u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3u));
  if (cpu.cc_e()) goto L_00512d51;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00512D4Fu); fn_00512f10(cpu);
  goto L_00512d53;
L_00512d51:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00512d53:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00512D64u); fn_005130c0(cpu);
L_00512d64:;
  cpu.sub32(cpu.eax, 0x5u);
  if (cpu.cc_ne()) goto L_00512c95;
L_00512d6d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x2u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00512d90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_00512dbc;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00512dbc;
L_00512da9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x00512DB4u); fn_00514bf0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00512da9;
L_00512dbc:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00512dc9;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00512DC9u); fn_005132d0(cpu);
L_00512dc9:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00512dd0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_00512df4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00512df4;
L_00512de2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x00512DECu); fn_00514c40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00512de2;
L_00512df4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00512e02;
  fn_00513320(cpu); return;
L_00512e02:;
  cpu.esp += 4u; return;
}

void fn_00512e10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_00512e3c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00512e3c;
L_00512e29:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x00512E34u); fn_00514e10(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00512e29;
L_00512e3c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00512e49;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00512E49u); fn_005134d0(cpu);
L_00512e49:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00512e50(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_00512e74;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00512e74;
L_00512e62:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x00512E6Cu); fn_00514e70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00512e62;
L_00512e74:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00512e82;
  fn_00513530(cpu); return;
L_00512e82:;
  cpu.esp += 4u; return;
}

void fn_00512e90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_00512ebd;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00512ebd;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_00512ea9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x00512EB4u); fn_00514ed0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00512ea9;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_00512ebd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00512ecb;
  cpu.push32(0x00512ECBu); fn_00513590(cpu);
L_00512ecb:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00512ed0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_00512ef4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00512ef4;
L_00512ee2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x00512EECu); fn_00514ea0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00512ee2;
L_00512ef4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_00512f02;
  fn_00513560(cpu); return;
L_00512f02:;
  cpu.esp += 4u; return;
}

void fn_00512f10(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x20u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_00512f40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x20u)));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_00513023;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  goto L_00512f78;
L_00512f75:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_00512f78:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00512F88u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_00512fc0;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_00512fad;
L_00512f9a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_00512f9a;
L_00512fad:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00512FB6u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x0u));
L_00512fc0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.push32(0x00512FDEu); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.edx + (cpu.ebx * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ebx * 4u))));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_00512f75;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00513023:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00513030(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00513084;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00513084;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00513069;
L_00513048:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00513054u); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00513048;
L_00513069:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00513072u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_00513084:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00513090(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005130a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005130b0;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp += 4u; return;
L_005130b0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  fn_0050e250(cpu); return;
}

void fn_005130c0(Cpu& cpu) {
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
  cpu.push32(0x005130E3u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5D24C8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005130F4u); fn_005825f1(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5D24CCu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00513105u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051310Bu); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00513120u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5D24D0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00513131u); fn_005825f1(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00513143u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x40u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00513299;
L_0051314e:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5D24D4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051315Fu); fn_005825f1(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5D24D8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00513170u); fn_005825f1(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x5D24DCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0051317Du); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005132a7;
  { uint32_t _v = 0x5D24E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00513193u); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005132b5;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005131AEu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_005131e6;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_005131d3;
L_005131c0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_005131c0;
L_005131d3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005131DCu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x0u));
L_005131e6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x005131FBu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = 0x5D24FCu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0051320Du); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00513213u); fn_005825a4(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = 0x5D2500u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00513227u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051322Du); fn_005825a4(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = 0x5D2504u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wrf32((cpu.edx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00513248u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x28u));
  cpu.push32(0x00513250u); fn_0050e030(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.push32(0x00513263u); fn_0050fcb0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0051328Eu); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0051314e;
L_00513299:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x5u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005132a7:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x3u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005132b5:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x4u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005132d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0051330d;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_005132e4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005132FAu); fn_0050f9f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_005132e4;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0051330d:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00513320(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.esi, cpu.edx);
  if (cpu.cc_le()) goto L_0051333e;
L_0051332c:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_l()) goto L_0051332c;
L_0051333e:;
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00513350(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005133c1;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B1540u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5D24C4u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_005133c1;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_005133c1;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0x10u)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0358u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0051339Bu); fn_0050f230(cpu);
  cpu.push32(0x005133A0u); fn_00581608(cpu);
  cpu.sub32(cpu.eax, cpu.rd32(0x6B1544u));
  if (cpu.cc_ne()) goto L_005133b2;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_005133b2;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_005133b2:;
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B1544u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(0x0u));
L_005133c1:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005133d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ebx * 4u))));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_00513452;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00513452;
  cpu.push32(0x005133EEu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00513452;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00513407;
  cpu.push32(0x005133FEu); fn_005123d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.sub32(cpu.rd32((cpu.ecx + 0x44u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00513452;
L_00513407:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00513418u); fn_0050da30(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00513426u); fn_0050db30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x00513438u); fn_0050e090(cpu);
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(0x6B1544u, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(0x1u));
  cpu.wr32(0x6B1540u, static_cast<uint32_t>(0x0u));
L_00513452:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00513460(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_le()) goto L_005134c1;
L_0051347c:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.push32(0x0051348Au); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005134b9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x005134A5u); fn_0050da30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.push32(0x005134B9u); fn_0050db30(cpu);
L_005134b9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_0051347c;
L_005134c1:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005134d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0051351f;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_005134e4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.push32(0x005134F4u); fn_0050dc50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.push32(0x00513503u); fn_0050ddb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  { uint32_t _v = 0x3F75C28Fu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  cpu.push32(0x00513516u); fn_0050dd70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_005134e4;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0051351f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00513530(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00513555;
L_0051353d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.push32(0x0051354Du); fn_0050dc80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_0051353d;
L_00513555:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00513560(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00513583;
L_0051356d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x00513578u; cpu.push32(0x0051357Bu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_0051356d;
L_00513583:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00513590(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005135c8;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.st(0)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_005135c8;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005135C2u); fn_005133d0(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_005135c8:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005135d0(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x6B1540u)));
  cpu.wrf32(0x6B1540u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_005135f0(Cpu& cpu) {
  goto L_00513600;
L_00513600:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4CE8u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B1528u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00513620(Cpu& cpu) {
  goto L_00513630;
L_00513630:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B1528u)));
  cpu.wrf32(0x6B152Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00513650(Cpu& cpu) {
  goto L_00513660;
L_00513660:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4CE8u)));
  cpu.wrf32(0x6B153Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00513680(Cpu& cpu) {
  goto L_00513690;
L_00513690:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4CE8u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B1538u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_005136b0(Cpu& cpu) {
  goto L_005136c0;
L_005136c0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4CECu)));
  cpu.wrf32(0x6B1534u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_005136e0(Cpu& cpu) {
  goto L_005136f0;
L_005136f0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B4CF0u)));
  cpu.wrf32(0x6B1530u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00513710(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_00513720(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_00513778;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0051375f;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
L_00513733:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_0051374c;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00513743u); fn_005150e0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00513749u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0051374c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00513733;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0051375f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00513767u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_00513778:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00513780(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D2514u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5D2518u; cpu.push32(_v); }
  cpu.push32(0x0051379Au); fn_004c58c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005137a7;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005137a7:;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005137AEu); fn_004c9dc0(cpu);
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005137c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3E8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D2524u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D2528u; cpu.push32(_v); }
  cpu.push32(0x005137E4u); fn_004c58c0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_ne()) goto L_005137f7;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005137f7:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00513809u); fn_004c9f80(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5D2534u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0051381Au); fn_005825f1(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051382Cu); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00513889;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
L_00513834:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5D2538u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00513845u); fn_005825f1(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5D253Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00513856u); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00513863u); fn_00513780(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0051386f;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0051386Fu); fn_005138a0(cpu);
L_0051386f:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00513881u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00513834;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_00513889:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00513890u); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005138a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADB1Bu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005138CDu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_00513902;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_005138f1;
L_005138df:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_005138df;
L_005138f1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005138F9u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_00513902:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x00513919u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_00513933;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00513931u); fn_005150a0(cpu);
  goto L_00513935;
L_00513933:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00513935:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.push32(0x00513951u); fn_00515180(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00513970(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_00513994;
L_00513981:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.push32(0x0051398Fu); fn_00515be0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_00513981;
L_00513994:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005139a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADB46u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.ebx, 0x1u);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  if (cpu.cc_ge()) goto L_005139ee;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(0x1u));
  cpu.push32(0x005139DAu); fn_00577360(cpu);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x1u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  goto L_00513ac2;
L_005139ee:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_005139fc;
  cpu.push32(0x005139FAu); fn_0050e050(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
L_005139fc:;
  cpu.eax = static_cast<uint32_t>((cpu.ebx * 4u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00513A0Cu); fn_00577360(cpu);
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00513A15u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_00513a34;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00513A32u); fn_0050d6d0(cpu);
  goto L_00513a36;
L_00513a34:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00513a36:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.push32(0x00513A52u); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.push32(0x00513A5Du); fn_0050da30(cpu);
  cpu.edi = static_cast<uint32_t>(0x1u);
  cpu.sub32(cpu.ebx, cpu.edi);
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_le()) goto L_00513aab;
L_00513a69:;
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.push32(0x00513A70u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_00513a8f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00513A8Du); fn_0050d5b0(cpu);
  goto L_00513a91;
L_00513a8f:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00513a91:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.ax)));
  cpu.sub32(cpu.edi, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_00513a69;
L_00513aab:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(0x1u));
  cpu.push32(0x00513AB9u); fn_00577360(cpu);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x1u));
L_00513ac2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00513ae0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADB5Bu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_ne()) goto L_00513b11;
  cpu.push32(0x00513B0Eu); fn_0050e050(cpu);
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
L_00513b11:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.ebx * 4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00513B24u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_00513b6c;
L_00513b2d:;
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.push32(0x00513B34u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_00513b58;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00513B56u); fn_0050d6d0(cpu);
  goto L_00513b5a;
L_00513b58:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00513b5a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_00513b2d;
L_00513b6c:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00513B75u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.edi));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_stosb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00513bb0(Cpu& cpu) {
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x8u)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_le()) goto L_00513bde;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ebx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.ax)));
L_00513bc3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00513bd6;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + cpu.eax)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00513bd6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00513BD4u; cpu.push32(0x00513BD6u); call_indirect(cpu, _t); }
L_00513bd6:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_00513bc3;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_00513bde:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00513bed;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00513BEAu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00513bed:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00513bfd;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00513BFAu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00513bfd:;
  cpu.sub32(cpu.rd32((cpu.edi + 0xCu)), 0x1u);
  if (cpu.cc_le()) goto L_00513c11;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00513C0Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00513c11:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00513C1Au); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00513c20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00513C2Fu); fn_004c8180(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00513c40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.sub8(cpu.rd8((cpu.ecx + cpu.eax)), 0x1u);
  if (cpu.cc_e()) goto L_00513c96;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00513c8b;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_00513c5f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00513C73u); fn_0050de90(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.esi * 4u))));
  cpu.push32(0x00513C7Fu); fn_0050da30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.esi = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.bx)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00513c5f;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_00513c8b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr8((cpu.ecx + cpu.eax), static_cast<uint8_t>(0x1u));
L_00513c96:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00513ca0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00513cad;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00513cad:;
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ebp + 0x8u)))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00513cf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr32((cpu.ebx + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(0x5D2540u);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>((cpu.edx + cpu.ecx + 0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x00513D3Bu); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.edx));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.wr32((cpu.ebx + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.cx = static_cast<uint16_t>(cpu.rd16(0x5D2544u));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.and8(cpu.al, cpu.al);
  cpu.wr16(cpu.edi, static_cast<uint16_t>(cpu.cx));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x5D2546u));
  cpu.wr8((cpu.edi + 0x2u), static_cast<uint8_t>(cpu.dl));
  if (cpu.cc_ne()) goto L_00513da3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00513DA3u); fn_00513e20(cpu);
L_00513da3:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_00513db0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00513dc2;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00513DBFu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00513dc2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00513e15;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00513e15;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00513dfa;
L_00513dd7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00513de7;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x00513DE5u; cpu.push32(0x00513DE7u); call_indirect(cpu, _t); }
L_00513de7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.wr32((cpu.eax + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00513dd7;
L_00513dfa:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00513E03u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_00513e15:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00513e20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ADB7Bu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.push32(0x00513E47u); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x00513E54u); fn_00581608(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_g()) goto L_00513f59;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  goto L_00513e66;
L_00513e63:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
L_00513e66:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00513E6Eu); fn_00513fb0(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00513E81u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_00513eb9;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_00513ea6;
L_00513e93:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_00513e93;
L_00513ea6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00513EAFu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(0x0u));
L_00513eb9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x00513ECEu); fn_00577360(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.ebx, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_00513ef0;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00513EE8u); fn_0050e030(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00513EF0u); fn_0050d6d0(cpu);
L_00513ef0:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00513f10;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x00513F10u); fn_0050d8d0(cpu);
L_00513f10:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00513f23;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.push32(0x00513F23u); fn_0050d900(cpu);
L_00513f23:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00513F36u); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.push32(0x00513F46u); fn_0050da30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_00513e63;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_00513f59:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00513f70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00513fa0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00513fa0;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_00513f8b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.push32(0x00513F97u); fn_0050da30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00513f8b;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_00513fa0:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00513fb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5D2548u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.edx));
  cpu.wr32((cpu.edi + 0x10u), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00513FD1u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.sub32(cpu.ebx, 0xAu);
  if (cpu.cc_ge()) goto L_00513fe5;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.wr8((cpu.esi + 0x2u), static_cast<uint8_t>(0x0u));
  cpu.wr8((cpu.esi + 0x1u), static_cast<uint8_t>(cpu.al));
  cpu.wr8(cpu.esi, static_cast<uint8_t>(0x30u));
L_00513fe5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00513ff0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00514010(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_00514021;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00514021:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0B40u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00514042u); fn_0050f290(cpu);
  cpu.push32(0x00514047u); fn_00581608(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_ne()) goto L_00514072;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00514072;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.push32(0x00514069u); fn_00581608(cpu);
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_le()) goto L_00514072;
  cpu.ebx = static_cast<uint32_t>(0x1u);
L_00514072:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.edx));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5D254Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x00514088u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.sub32(cpu.ebx, 0xAu);
  if (cpu.cc_ge()) goto L_0051409c;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.edi));
  cpu.wr8((cpu.edi + 0x2u), static_cast<uint8_t>(0x0u));
  cpu.wr8((cpu.edi + 0x1u), static_cast<uint8_t>(cpu.al));
  cpu.wr8(cpu.edi, static_cast<uint8_t>(0x30u));
L_0051409c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005140b0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005140c1;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005140c1:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0358u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x005140D9u); fn_0050f290(cpu);
  cpu.push32(0x005140DEu); fn_00581608(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_ne()) goto L_00514112;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00514112;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.push32(0x00514109u); fn_00581608(cpu);
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_le()) goto L_00514112;
  cpu.edi = static_cast<uint32_t>(0x1u);
L_00514112:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00514120(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_00514130(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00514152u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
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

void fn_00514180(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051419e;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.sub32(cpu.edx, 0x1u);
  if (cpu.cc_le()) goto L_00514198;
  cpu.push32(0x00514194u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.esp += 4u; return;
L_00514198:;
  cpu.push32(0x0051419Du); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_0051419e:;
  cpu.esp += 4u; return;
}

void fn_005141a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x4B8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB48u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005141C3u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005141d5;
L_005141ca:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005141d5:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB48u));
  { uint32_t _v = 0x5D2550u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005141E6u); fn_005825f1(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.esi * 8u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005141F5u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_le()) goto L_00514388;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_0051420c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB48u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00514221u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005141ca;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB48u));
  { uint32_t _v = 0x5D2554u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00514239u); fn_005825f1(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB48u));
  { uint32_t _v = 0x5D2558u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0051424Au); fn_005825f1(cpu);
  { uint32_t _v = 0x5D255Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00514258u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051425Eu); fn_005825a4(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0x5D2560u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wrf32((cpu.edx + cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00514271u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00514277u); fn_005825a4(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0x5D2564u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wrf32((cpu.eax + cpu.esi + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0051428Au); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00514290u); fn_005825a4(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0x5D2568u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wrf32((cpu.ecx + cpu.esi + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x005142A3u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005142A9u); fn_005825a4(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x40u));
  cpu.wrf32((cpu.edx + cpu.esi + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.wr32((cpu.eax + cpu.esi + 0x10u), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.esi));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_005142de;
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_005142e6;
L_005142de:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_005142e6:;
  cpu.wrf32((cpu.ecx + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0x5D256Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + cpu.esi + 0xCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + cpu.esi + 0x8u))));
  cpu.eax = static_cast<uint32_t>((cpu.edx + cpu.esi));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.wrf32((cpu.eax + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00514309u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0051430Fu); fn_005825a4(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  { uint32_t _v = 0x5D2570u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.eax + cpu.esi), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0051432Eu); fn_00581e2a(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_00514348;
  cpu.push32(0x00514346u); fn_0050e030(cpu);
  goto L_0051434d;
L_00514348:;
  cpu.push32(0x0051434Du); fn_0050e050(cpu);
L_0051434d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00514360u); fn_0050fcb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x24u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wr32((cpu.ecx + cpu.esi + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wrf32((cpu.edx + cpu.esi + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_0051420c;
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
L_00514388:;
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005143a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00514409;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_005143b7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + cpu.eax + 0x4u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_005143fb;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005143D0u); fn_0050f9f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.wr32((cpu.esi + cpu.ecx), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + cpu.edx + 0x20u))));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + cpu.edx));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_005143fb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005143FBu); fn_0050dab0(cpu);
L_005143fb:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x24u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_005143b7;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_00514409:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00514410(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_0051442b;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00514419:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x24u));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.wr32((cpu.eax + cpu.esi + 0xFFFFFFDCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_ne()) goto L_00514419;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_0051442b:;
  cpu.esp += 4u; return;
}

void fn_00514430(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.sub32(cpu.ebx, 0x1u);
  if (cpu.cc_l()) goto L_00514461;
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_00514461;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_00514445:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0051445Au); fn_00514470(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x24u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_00514445;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_00514461:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00514470(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005144b6;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00514485u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005144b6;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x10u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0051449Au); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x005144A5u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005144b6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005144B6u); fn_0050db30(cpu);
L_005144b6:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_005144c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_l()) goto L_0051450c;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0051450c;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
L_005144d7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.eax + cpu.esi + 0x14u)))); cpu.fpu_pop();
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.esi));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_00514504;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_00514504;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00514504u); fn_00514520(cpu);
L_00514504:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x24u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_005144d7;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0051450c:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00514520(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0051458a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00514542u); fn_0050dc70(cpu);
  cpu.and8(cpu.al, 0x4u);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  if (cpu.cc_ne()) goto L_00514553;
  cpu.push32(0x0051454Du); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0051458a;
  goto L_0051455c;
L_00514553:;
  cpu.push32(0x00514558u); fn_0050dff0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0051458a;
L_0051455c:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00514573u); fn_0050da30(cpu);
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00514584u); fn_0050e090(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.edi + 0x10u), static_cast<uint32_t>(cpu.eax));
L_0051458a:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005145a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_l()) goto L_005145fc;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_005145fc;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_005145bc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.eax + cpu.edi + 0x14u)))); cpu.fpu_pop();
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.edi));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_005145ee;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_005145ee;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005145EEu); fn_00514610(cpu);
L_005145ee:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x24u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_005145bc;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_005145fc:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00514610(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00514699;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00514632u); fn_0050dc70(cpu);
  cpu.and8(cpu.al, 0x4u);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  if (cpu.cc_ne()) goto L_00514643;
  cpu.push32(0x0051463Du); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00514699;
  goto L_0051464c;
L_00514643:;
  cpu.push32(0x00514648u); fn_0050dff0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00514699;
L_0051464c:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00514666u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x00514671u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00514682;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00514682u); fn_0050db30(cpu);
L_00514682:;
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00514693u); fn_0050e090(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.edi + 0x10u), static_cast<uint32_t>(cpu.eax));
L_00514699:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_005146b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.sub32(cpu.edi, 0x1u);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_l()) goto L_005146e5;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_005146e5;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  goto L_005146cf;
L_005146cc:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_005146cf:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005146e5;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005146E0u); fn_0050db30(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_l()) goto L_005146cc;
L_005146e5:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

} // namespace mm2
