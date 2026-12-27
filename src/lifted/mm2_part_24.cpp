#include "lifted/mm2_decls.hpp"
namespace mm2 {
void fn_0059abc0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059ABC9u); fn_004b31d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059abd0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4B9Cu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059abec;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059ABDFu); fn_004b31d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(0x6B4B9Cu, static_cast<uint32_t>(0x0u));
L_0059abec:;
  cpu.esp += 4u; return;
}

void fn_0059abf0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(0x3F800000u);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(0xBF800000u));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x28u), static_cast<uint32_t>(0x41C80000u));
  cpu.wr32((cpu.ecx + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.ecx + 0x48u), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.ecx + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr8((cpu.ecx + 0x40u), static_cast<uint8_t>(cpu.al));
  cpu.wr32((cpu.ecx + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x2Cu), static_cast<uint32_t>(0x49742400u));
  cpu.esp += 4u; return;
}

void fn_0059ac40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0059AC4Eu); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B04ACu)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0430u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059AC62u); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B04ACu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x40A00000u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0430u)));
  cpu.wrf32((cpu.esi + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059AC83u); fn_004bbe30(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059AC8Bu); fn_004bbe30(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059AC93u); fn_004bbe30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059acb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x48u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x48u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0059ad83;
  cpu.sub32(cpu.rd32(cpu.esi), 0x2u);
  if (cpu.cc_e()) goto L_0059ad83;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0059ad83;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3FC00000u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683124u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0059AD03u); fn_004b19d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059ad83;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0059ad2d;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x1Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  goto L_0059ad46;
L_0059ad2d:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
L_0059ad46:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB8u));
  cpu.push32(0x0059AD4Eu); fn_004bbf20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0059AD80u); fn_004a6d30(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_0059ad83:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059ad90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32(cpu.esi), 0x2u);
  if (cpu.cc_e()) goto L_0059ae23;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0059ADAEu); fn_0059ba50(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5DDEA0u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3F800000u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5DDEA0u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5DDEA0u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(4) = cpu.st(4) * cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(3); cpu.st(3) = _t; }
  cpu.st(0) = std::sqrt(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(3); cpu.st(3) = _t; }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5DDE9Cu)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059AE1Fu); fn_004a6190(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_0059ae23:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059ae30(Cpu& cpu) {
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6856BAu));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856A1u));
  cpu.and8(cpu.cl, cpu.cl);
  cpu.cl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.wr8(0x6B4B10u, static_cast<uint8_t>(cpu.al));
  cpu.wr8(0x6B4B11u, static_cast<uint8_t>(cpu.cl));
  cpu.push32(0x0059AE50u); fn_004a6110(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856A1u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CD604u));
  cpu.and8(cpu.al, cpu.al);
  cpu.wr32(0x685780u, static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_e()) goto L_0059ae78;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856A1u, static_cast<uint8_t>(0x0u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059ae78:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6856ACu));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.wr32(0x6B4B78u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0059AE93u); fn_004b2350(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856BAu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0059aeaf;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856BAu, static_cast<uint8_t>(0x0u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059aeaf:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6856BBu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.cl);
  cpu.sub32(cpu.eax, 0x2u);
  cpu.wr32(0x6B4B54u, static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_0059aedb;
  cpu.sub8(cpu.cl, 0x2u);
  if (cpu.cc_e()) goto L_0059aedb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856BBu, static_cast<uint8_t>(0x2u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059aedb:;
  cpu.push32(0x0059AEE0u); fn_004a5b10(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4B9Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0059AEECu); fn_004a5ba0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059aef0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0059AEF9u); fn_004a5b80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6856E4u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059af18;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr32(0x6856E4u, static_cast<uint32_t>(0x0u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x2u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059af18:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4B78u));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.push32(0x0059AF2Du); fn_004b2350(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B4B11u));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x6856BAu));
  cpu.sub8(cpu.dl, cpu.al);
  cpu.ecx = static_cast<uint32_t>(0x1u);
  if (cpu.cc_e()) goto L_0059af52;
  cpu.wr8(0x6856BAu, static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059af52:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B4B10u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.al));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0xFFu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(((cpu.edx * 4u) + 0x5CD604u)));
  cpu.wr32(0x685780u, static_cast<uint32_t>(cpu.edx));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x6856A1u));
  cpu.sub8(cpu.dl, cpu.al);
  if (cpu.cc_e()) goto L_0059af8b;
  cpu.wr8(0x6856A1u, static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059af8b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4B54u));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x6856BBu));
  cpu.sub8(cpu.dl, cpu.al);
  if (cpu.cc_e()) goto L_0059afab;
  cpu.wr8(0x6856BBu, static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059afab:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059afb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x1Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5DDEBCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0059AFCAu); fn_0059ba50(cpu);
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.sub32(cpu.rd32(cpu.esi), 0x2u);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5DDEB4u)));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_ne()) goto L_0059afee;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.st(0) = -cpu.st(0);
  goto L_0059b025;
L_0059afee:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059B010u); fn_0045cdc0(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
L_0059b025:;
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x18u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x1Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x20u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059B04Bu); fn_0045cdc0(cpu);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6856E4u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x14u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x10u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5DDEB8u)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.sub32(cpu.esi, cpu.eax);
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_e()) goto L_0059b0d0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr32(0x6856E4u, static_cast<uint32_t>(cpu.esi));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x2u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059b0d0:;
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.push32(0x0059B0D9u); fn_004a5500(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0478u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.push32(0x0059B0EAu); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0478u)));
  cpu.bl = static_cast<uint8_t>(cpu.al);
  cpu.ebx = static_cast<uint32_t>(cpu.and32(cpu.ebx, 0xFFu));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, 0xFFFFFF00u));
  cpu.ebx = static_cast<uint32_t>(cpu.shl32(cpu.ebx, static_cast<uint8_t>(0x8u)));
  cpu.push32(0x0059B109u); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0478u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.shl32(cpu.ebx, static_cast<uint8_t>(0x8u)));
  cpu.push32(0x0059B121u); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, cpu.eax));
  cpu.wr32(0x682B60u, static_cast<uint32_t>(0x0u));
  cpu.fpu_push(cpu.st(0));
  cpu.wr32(0x661974u, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(0x682B5Cu, static_cast<uint32_t>(0x0u));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.fpu_push(cpu.st(0));
  cpu.wrf32((cpu.edx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wr32((cpu.edx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x661974u));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x682B60u)));
  cpu.wrf32((cpu.edx + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x682B5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wrf32((cpu.ecx + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x682B58u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x20u));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32(0x682B48u, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(0x682B58u, static_cast<uint32_t>(cpu.edx));
  cpu.wr32(0x682B60u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x682B5Cu, static_cast<uint32_t>(cpu.eax));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.st(0)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.wrf32((cpu.edx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wr32((cpu.edx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x661974u));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x682B60u)));
  cpu.wrf32((cpu.edx + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x682B5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wrf32((cpu.ecx + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x682B58u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x20u));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.wr32(0x682B48u, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(0x682B58u, static_cast<uint32_t>(cpu.edi));
  cpu.wr32(0x682B60u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x682B5Cu, static_cast<uint32_t>(0x3F800000u));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.wrf32((cpu.edx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wr32((cpu.edx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x661974u));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x682B60u)));
  cpu.wrf32((cpu.edx + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x682B5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wrf32((cpu.ecx + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x682B58u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x20u));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32(0x682B48u, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(0x682B58u, static_cast<uint32_t>(cpu.edx));
  cpu.wr32(0x682B60u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x682B5Cu, static_cast<uint32_t>(0x3F800000u));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wrf32((cpu.edx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wr32((cpu.edx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x661974u));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x682B60u)));
  cpu.wrf32((cpu.edx + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x682B5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.wrf32((cpu.eax + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x682B48u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x682B58u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x20u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32(0x682B48u, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(0x682B58u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0059B35Eu); fn_004a5a90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0059b370(Cpu& cpu) {
  goto L_0059b380;
L_0059b380:;
  cpu.esp += 4u; return;
}

void fn_0059b390(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(0x6B4BA8u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x5DDEC0u, static_cast<uint32_t>(0x4u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.wr32(0x6B4B38u, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32(0x6B4B3Cu, static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32(0x6B4B40u, static_cast<uint32_t>(cpu.eax));
L_0059b3c6:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.push32(0x0059B3D3u); fn_004b2220(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, 0x8u);
  if (cpu.cc_l()) goto L_0059b3c6;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059b3f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5DDEC0u));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x4u));
  cpu.sub32(cpu.ecx, cpu.edx);
  if (cpu.cc_ge()) goto L_0059b40c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(((cpu.eax * 4u) + 0x6B4B24u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0059b40c:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059b460(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x68u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  cpu.push32(0x0059B471u); fn_004b1c00(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4BA8u));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.edi = static_cast<uint32_t>(0x4u);
  if (cpu.cc_le()) goto L_0059b4c0;
  cpu.ebx = static_cast<uint32_t>(0x6B4B14u);
L_0059b486:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  { uint32_t _v = 0x6B4B38u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059B496u); fn_0059b740(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.push32(0x0059B4A3u); fn_004b2220(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x4u));
  cpu.push32(0x0059B4B8u); fn_004b2270(cpu);
  cpu.sub32(cpu.esi, cpu.rd32(0x6B4BA8u));
  if (cpu.cc_l()) goto L_0059b486;
L_0059b4c0:;
  cpu.sub32(cpu.rd32(0x5DDEC0u), 0x4u);
  if (cpu.cc_le()) goto L_0059b508;
  cpu.esi = static_cast<uint32_t>(0x6B4B24u);
L_0059b4ce:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  { uint32_t _v = 0x6B4B38u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0059B4DEu); fn_0059b740(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.push32(0x0059B4EBu); fn_004b2220(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.push32(0x0059B500u); fn_004b2270(cpu);
  cpu.sub32(cpu.edi, cpu.rd32(0x5DDEC0u));
  if (cpu.cc_l()) goto L_0059b4ce;
L_0059b508:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856A1u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CD608u));
  cpu.sub8(cpu.al, 0x1u);
  cpu.wr32(0x685780u, static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_e()) goto L_0059b530;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856A1u, static_cast<uint8_t>(0x1u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059b530:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B4B48u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0478u)));
  cpu.push32(0x0059B541u); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B4B4Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0478u)));
  cpu.bl = static_cast<uint8_t>(cpu.al);
  cpu.ebx = static_cast<uint32_t>(cpu.and32(cpu.ebx, 0xFFu));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, 0xFFFFFF00u));
  cpu.ebx = static_cast<uint32_t>(cpu.shl32(cpu.ebx, static_cast<uint8_t>(0x8u)));
  cpu.push32(0x0059B563u); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B4B50u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0478u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.shl32(cpu.ebx, static_cast<uint8_t>(0x8u)));
  cpu.push32(0x0059B57Eu); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6856D0u));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.ecx, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_0059b5a3;
  cpu.wr32(0x6856D0u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059b5a3:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059b740(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B4BA0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub8(cpu.al, cpu.bl);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_0059b814;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, 0x2u));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.neg32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFFFFFEu));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x3u));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x30u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.eax + 0x28u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x34u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(0x3F800000u));
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.eax + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.wrf32((cpu.eax + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.wrf32((cpu.eax + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x20u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x10u));
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x40u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(0x3F800000u);
  cpu.wr32((cpu.eax + 0x4Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x50u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x54u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.eax + 0x58u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.eax + 0x5Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x60u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x64u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0059b814:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5DDEA8u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059B825u); fn_0059ba50(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_0059b83f;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0059b83f:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5DDEACu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0059b854;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5DDEACu)));
L_0059b854:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3F800000u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x4u));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x3u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5DDEA4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x30u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x14u));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.edi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ecx + 0x38u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ecx + 0x34u), static_cast<uint32_t>(cpu.ebx));
  cpu.sub32(cpu.rd32(cpu.esi), 0x2u);
  if (cpu.cc_ne()) goto L_0059b8f2;
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x10u));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x40u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  goto L_0059b963;
L_0059b8f2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.wrf32((cpu.ecx + 0x40u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x44u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.wrf32((cpu.ecx + 0x48u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x48u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x44u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x40u))));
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
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0059b945;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_0059b94d;
L_0059b945:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_0059b94d:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x40u))));
  cpu.wrf32((cpu.ecx + 0x40u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x44u))));
  cpu.wrf32((cpu.ecx + 0x44u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x48u))));
  cpu.wrf32((cpu.ecx + 0x48u), static_cast<float>(cpu.fpu_pop()));
L_0059b963:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ecx + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0x3F800000u);
  cpu.wr32((cpu.ecx + 0x50u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x54u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x58u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ecx + 0x5Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ecx + 0x60u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x64u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0059b990(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0059b9e2;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_0059b9e2:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0059b9ff;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_0059ba05;
L_0059b9ff:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_0059ba05:;
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5DDEA4u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0059ba28;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
L_0059ba28:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0059ba50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.sub32(cpu.rd32(cpu.ecx), 0x2u);
  if (cpu.cc_ne()) goto L_0059ba7d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0059ba74;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0059ba74:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0059ba7d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0059bac9;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0059bac9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0059bb49;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0059bb01;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_0059bb07;
L_0059bb01:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_0059bb07:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0059bb3b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0059bb3b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u))));
  cpu.push32(0x0059BB46u); fn_00582190(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
L_0059bb49:;
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0059bb61;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_0059bb61:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0059bb70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = std::sqrt(cpu.st(0));
  { double _v = cpu.st(0); cpu.st(3) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059bbb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x18u));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x40u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0059bbd7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059bbd7;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.esi + 0x37u), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0xFF000000u));
  goto L_0059bbeb;
L_0059bbd7:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.wr8((cpu.esi + 0x37u), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0xFFFFFFFFu));
L_0059bbeb:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x38D1B717u));
  cpu.sub32(cpu.eax, 0x2u);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x3F7FF972u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x38D1B717u));
  if (cpu.cc_ne()) goto L_0059bc3d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B8744u)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x3Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B8744u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B8744u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  goto L_0059bc80;
L_0059bc3d:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0059bc6b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x3Cu)));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_0059bc80;
L_0059bc6b:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_0059bc87;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x3Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
L_0059bc80:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059BC87u); fn_0059c5b0(cpu);
L_0059bc87:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059BC90u); fn_0059cb80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059BC97u); fn_0059ce10(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059bca0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5DDEDCu; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059BCBDu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x4u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DDEE4u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059BCD3u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x10u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5DDEF0u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059BCE9u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x1Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5DDEFCu; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059BCFFu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x28u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DDF04u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059BD15u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x30u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5DDF10u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059BD2Bu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x3Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5DDF20u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059BD41u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x40u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DDF30u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059BD57u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x44u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5DDF44u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059BD6Du); fn_004a79d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059bd80(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(0x3F800000u);
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_0059bdb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0059BDBEu); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059BDD2u); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059BDE6u); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059BE05u); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B117Cu)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0584u)));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0059be31;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
L_0059be31:;
  cpu.wrf32((cpu.esi + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0410u)));
  cpu.wrf32((cpu.esi + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059BE44u); fn_004bbe30(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B117Cu)));
  cpu.wrf32((cpu.esi + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059BE58u); fn_004bbe30(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0360u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0059be71;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0408u)));
  cpu.wrf32((cpu.esi + 0x10u), static_cast<float>(cpu.fpu_pop()));
L_0059be71:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059be80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5DDF50u; cpu.push32(_v); }
  cpu.push32(0x0059BE94u); fn_004b30f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0059BE9Fu); fn_004a90b0(cpu);
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3FAA3D71u; cpu.push32(_v); }
  { uint32_t _v = 0xBFAA3D71u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0059BEC7u); fn_004b1800(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(0x3F000000u);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.edi * 8u));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(0x3D4CCCCDu));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edi));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x40000000u));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0059BEF7u); fn_00577360(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_0059bf1f;
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ebx));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_l()) goto L_0059bf21;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
L_0059bf09:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.push32(0x0059BF11u); fn_0059bd80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1Cu));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_ne()) goto L_0059bf09;
  goto L_0059bf21;
L_0059bf1f:;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_0059bf21:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_le()) goto L_0059bf42;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_0059bf2e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.ebx));
  cpu.push32(0x0059BF38u); fn_0059bdb0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x1Cu));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_0059bf2e;
L_0059bf42:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(0x3F800000u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.edx + 0x14u), static_cast<uint32_t>(0x3E99999Au));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(0xBF800000u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ecx + 0x30u), static_cast<uint32_t>(0x3E800000u));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059bf80(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059bf9a;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059BF90u); fn_004b31d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x0u));
L_0059bf9a:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059bfa0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683124u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(0x6B4BC4u, static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_0059bfc0;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059BFBDu); fn_004b2ee0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059bfc0:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856A1u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CD604u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8(0x6856B8u));
  cpu.and8(cpu.bl, cpu.bl);
  cpu.cl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.and8(cpu.al, cpu.al);
  cpu.wr8(0x6B4BACu, static_cast<uint8_t>(cpu.al));
  cpu.wr8(0x6B4BC0u, static_cast<uint8_t>(cpu.cl));
  cpu.wr32(0x685780u, static_cast<uint32_t>(cpu.edx));
  cpu.edi = static_cast<uint32_t>(0x1u);
  if (cpu.cc_e()) goto L_0059c004;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856A1u, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.edi));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c004:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856A2u));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.cl = static_cast<uint8_t>(cpu.al);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.wr32(0x6B4BBCu, static_cast<uint32_t>(cpu.ecx));
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6856A3u));
  cpu.dl = static_cast<uint8_t>(cpu.cl);
  cpu.wr32(0x6B4BB0u, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(0x2u);
  cpu.sub8(cpu.al, cpu.dl);
  if (cpu.cc_e()) goto L_0059c03e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856A2u, static_cast<uint8_t>(cpu.dl));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.edi));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c03e:;
  cpu.sub8(cpu.cl, cpu.dl);
  if (cpu.cc_e()) goto L_0059c054;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856A3u, static_cast<uint8_t>(cpu.dl));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.edi));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c054:;
  cpu.and8(cpu.bl, cpu.bl);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_0059c06c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856B8u, static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.edi));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c06c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6856E4u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_0059c08a;
  cpu.wr32(0x6856E4u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.edx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c08a:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6856BBu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.cl);
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.wr32(0x6B4BB8u, static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_0059c0b3;
  cpu.sub8(cpu.cl, cpu.dl);
  if (cpu.cc_e()) goto L_0059c0b3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856BBu, static_cast<uint8_t>(cpu.dl));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.edi));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c0b3:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059c0c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4BC4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683124u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_0059c0dc;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059C0D9u); fn_004b2ee0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059c0dc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6856E4u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059c0fb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr32(0x6856E4u, static_cast<uint32_t>(0x0u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x2u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c0fb:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4BBCu));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x6856A2u));
  cpu.sub8(cpu.dl, cpu.al);
  cpu.ecx = static_cast<uint32_t>(0x1u);
  if (cpu.cc_e()) goto L_0059c120;
  cpu.wr8(0x6856A2u, static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c120:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4BB0u));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x6856A3u));
  cpu.sub8(cpu.dl, cpu.al);
  if (cpu.cc_e()) goto L_0059c140;
  cpu.wr8(0x6856A3u, static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c140:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B4BC0u));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x6856B8u));
  cpu.sub8(cpu.dl, cpu.al);
  if (cpu.cc_e()) goto L_0059c160;
  cpu.wr8(0x6856B8u, static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c160:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B4BACu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.al));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0xFFu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(((cpu.edx * 4u) + 0x5CD604u)));
  cpu.wr32(0x685780u, static_cast<uint32_t>(cpu.edx));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x6856A1u));
  cpu.sub8(cpu.dl, cpu.al);
  if (cpu.cc_e()) goto L_0059c199;
  cpu.wr8(0x6856A1u, static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c199:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4BB8u));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x6856BBu));
  cpu.sub8(cpu.dl, cpu.al);
  if (cpu.cc_e()) goto L_0059c1b9;
  cpu.wr8(0x6856BBu, static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c1b9:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059c1c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x2Cu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x10u))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.edi + 0x14u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_0059c4fc;
  cpu.and8(cpu.rd8(0x685778u), 0x80u);
  if (cpu.cc_e()) goto L_0059c1f1;
  cpu.push32(0x0059C1F1u); fn_004b2820(cpu);
L_0059c1f1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x685518u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x685508u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6854F8u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x685528u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x68551Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x68550Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6854FCu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x68552Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x685520u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x685510u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x685500u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x685530u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x685524u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x685514u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x685504u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x685534u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_0059c4fa;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B5AD4u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x1Cu))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_0059c4fc;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x18u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_ne()) goto L_0059c33b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x18u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_0059c318;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_0059c327;
L_0059c318:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(2); cpu.st(2) = _t; }
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.st(2) = cpu.st(2) / cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_0059c327:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.edi + 0x14u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_0059c4fc;
L_0059c33b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_le()) goto L_0059c4fc;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
L_0059c352:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_0059c4d7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0059c3ab;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
L_0059c3ab:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x0059C3E1u); fn_004a5500(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0478u)));
  cpu.push32(0x0059C3EFu); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0478u)));
  cpu.bl = static_cast<uint8_t>(cpu.al);
  cpu.ebx = static_cast<uint32_t>(cpu.and32(cpu.ebx, 0xFFu));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, 0xFFFFFF00u));
  cpu.ebx = static_cast<uint32_t>(cpu.shl32(cpu.ebx, static_cast<uint8_t>(0x8u)));
  cpu.push32(0x0059C40Eu); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0478u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.shl32(cpu.ebx, static_cast<uint8_t>(0x8u)));
  cpu.push32(0x0059C426u); fn_00581608(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(0x661974u, static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(0x682B60u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x682B5Cu, static_cast<uint32_t>(0x0u));
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059C451u; cpu.push32(0x0059C457u); call_indirect(cpu, _t); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(0x682B60u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x682B5Cu, static_cast<uint32_t>(0x0u));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059C47Bu; cpu.push32(0x0059C481u); call_indirect(cpu, _t); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(0x682B60u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x682B5Cu, static_cast<uint32_t>(0x3F800000u));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059C4A5u; cpu.push32(0x0059C4ABu); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(0x682B60u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x682B5Cu, static_cast<uint32_t>(0x3F800000u));
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059C4C6u; cpu.push32(0x0059C4CCu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x38u));
  cpu.push32(0x0059C4D4u); fn_004a5a90(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
L_0059c4d7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1Cu));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_l()) goto L_0059c352;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0059c4fa:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_0059c4fc:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0059c510(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.push32(0x0059C524u); fn_004bbf20(cpu);
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr8((cpu.esi + 0x36u), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.esi + 0x35u), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.esi + 0x34u), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.esi + 0x37u), static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0059c576;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4BC8u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0059c576;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4BCCu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0059c576;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x21u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(0x6B4BC8u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0059C564u); fn_004adf00(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.wr32(0x6B4BCCu, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0059C571u); fn_004a90b0(cpu);
  cpu.wr32(0x6B4BD0u, static_cast<uint32_t>(cpu.eax));
L_0059c576:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059c5b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr8((cpu.esi + 0x35u), static_cast<uint8_t>(0x1u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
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
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0059c5f6;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  goto L_0059c5ff;
L_0059c5f6:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(0x0u));
L_0059c5ff:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x1Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059C60Eu); fn_0043dd50(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.edi, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.edi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.edi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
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
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0059c692;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_0059c69a;
L_0059c692:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_0059c69a:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x28u));
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.wrf32((cpu.esi + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.esi + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.wrf32((cpu.esi + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.wrf32((cpu.esi + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.wrf32((cpu.esi + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.wrf32((cpu.esi + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.esi + 0x28u)))) - cpu.st(0);
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu)))) - cpu.st(0);
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.esi + 0x30u)))) - cpu.st(0);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_0059c770(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xA0u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF60u));
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059C78Bu); fn_004be890(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF60u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.push32(0x0059C79Eu); fn_004bc580(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6856ECu));
  cpu.eax = static_cast<uint32_t>(0x6856F0u);
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_e()) goto L_0059c7d6;
  cpu.wr32(0x6856ECu, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x4u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c7d6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CD604u));
  cpu.wr32(0x685780u, static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856A1u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0059c7fc;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856A1u, static_cast<uint8_t>(0x0u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c7fc:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x36u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x6B4BCCu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0059c80c;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edi));
L_0059c80c:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x34u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0059c81f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0x10001u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_0059c829;
L_0059c81f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0xFFFEFFFEu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
L_0059c829:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059C830u); fn_004ae1a0(cpu);
  cpu.sub32(cpu.esi, cpu.rd32(0x6856E4u));
  if (cpu.cc_e()) goto L_0059c84a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr32(0x6856E4u, static_cast<uint32_t>(cpu.esi));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x2u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c84a:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856A2u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.sub8(cpu.al, 0x1u);
  if (cpu.cc_e()) goto L_0059c867;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856A2u, static_cast<uint8_t>(0x1u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c867:;
  cpu.sub8(cpu.rd8(0x6856A3u), 0x3u);
  if (cpu.cc_e()) goto L_0059c883;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856A3u, static_cast<uint8_t>(0x3u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c883:;
  cpu.sub8(cpu.rd8(0x6856C0u), 0x1u);
  if (cpu.cc_e()) goto L_0059c89f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856C0u, static_cast<uint8_t>(0x1u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059c89f:;
  { uint32_t _v = 0x20000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.push32(0x0059C8B0u); fn_004b2330(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x35u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0059c8be;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  goto L_0059c8c2;
L_0059c8be:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
L_0059c8c2:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.push32(0x0059C8CEu); fn_004b25f0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF90u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFF94u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF98u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.wr32((cpu.ebp + 0xFFFFFF9Cu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFACu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x0059C942u); fn_004b2640(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059c9c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xA0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF60u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059C9DDu); fn_004be890(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF60u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.push32(0x0059C9F0u); fn_004bc580(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebx + 0x36u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x6B4BCCu));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0059ca17;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
L_0059ca17:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebx + 0x34u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0059ca29;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0x10001u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_0059ca33;
L_0059ca29:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFEFFFEu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
L_0059ca33:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059CA3Au); fn_004ae1a0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.edi, cpu.rd32(((cpu.esi * 4u) + 0x6856E4u)));
  if (cpu.cc_e()) goto L_0059ca59;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr32(((cpu.esi * 4u) + 0x6856E4u), static_cast<uint32_t>(cpu.edi));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x2u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059ca59:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6856DCu));
  cpu.al = static_cast<uint8_t>(0x4u);
  cpu.sub8(cpu.cl, cpu.al);
  if (cpu.cc_e()) goto L_0059ca76;
  cpu.wr8(0x6856DCu, static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059ca76:;
  { uint32_t _v = 0x20000u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.push32(0x0059CA86u); fn_004b2330(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebx + 0x35u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0059ca93;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  goto L_0059ca97;
L_0059ca93:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
L_0059ca97:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.push32(0x0059CAA2u); fn_004b25f0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF90u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFF98u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF94u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF90u));
  cpu.wr32((cpu.ebp + 0xFFFFFFB4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.wr32((cpu.ebp + 0xFFFFFF9Cu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFACu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x0059CB15u); fn_004b2640(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0059cb20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.push32(0x0059CB34u); fn_004b2330(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.push32(0x0059CB43u); fn_004b25f0(cpu);
  { uint32_t _v = 0x6A3B48u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.push32(0x0059CB53u); fn_004b2640(cpu);
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6856DCu));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.sub8(cpu.cl, cpu.al);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_0059cb76;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856DCu, static_cast<uint8_t>(cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.eax));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
L_0059cb76:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059cb80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6844F4u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683124u));
  cpu.wr32(0x6B4BD4u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4BD0u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_0059cbad;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059CBAAu); fn_004b2ee0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059cbad:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4BCCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0059CBB9u); fn_004ab570(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.push32(0x0059CBC1u); fn_004a6110(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856A1u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CD604u));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.wr32(0x685780u, static_cast<uint32_t>(cpu.edx));
  cpu.sub8(cpu.al, cpu.bl);
  if (cpu.cc_e()) goto L_0059cbf1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.edi = static_cast<uint32_t>(0x1u);
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.edi));
  cpu.wr8(0x6856A1u, static_cast<uint8_t>(cpu.bl));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
  goto L_0059cbf6;
L_0059cbf1:;
  cpu.edi = static_cast<uint32_t>(0x1u);
L_0059cbf6:;
  cpu.sub8(cpu.rd8(0x6856B8u), cpu.bl);
  if (cpu.cc_e()) goto L_0059cc10;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856B8u, static_cast<uint8_t>(cpu.bl));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.edi));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059cc10:;
  cpu.sub8(cpu.rd8((cpu.ebp + 0x8u)), cpu.bl);
  if (cpu.cc_e()) goto L_0059cd38;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0059CC27u); fn_004aadc0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_0059cd38;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4BD0u));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0059CC55u); fn_004b1800(cpu);
  { uint32_t _v = 0x6A3B48u; cpu.push32(_v); }
  cpu.push32(0x0059CC5Fu); fn_004b2a20(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856C0u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.sub8(cpu.al, cpu.bl);
  if (cpu.cc_e()) goto L_0059cc7d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856C0u, static_cast<uint8_t>(cpu.bl));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.edi));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059cc7d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6856E4u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_0059cc9a;
  cpu.wr32(0x6856E4u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x2u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059cc9a:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.push32(0x0059CCA2u); fn_004a5500(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(0x661974u, static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32(0x682B60u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x682B5Cu, static_cast<uint32_t>(0x3F800000u));
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059CCC3u; cpu.push32(0x0059CCC9u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.wr32(0x682B60u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x682B5Cu, static_cast<uint32_t>(0x3F800000u));
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059CCE4u; cpu.push32(0x0059CCEAu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.wr32(0x682B60u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x682B5Cu, static_cast<uint32_t>(0x0u));
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059CD09u; cpu.push32(0x0059CD0Fu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(0x682B60u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x682B5Cu, static_cast<uint32_t>(0x0u));
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059CD2Au; cpu.push32(0x0059CD30u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x38u));
  cpu.push32(0x0059CD38u); fn_004a5a90(cpu);
L_0059cd38:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4BD0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x447A0000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0059CD55u); fn_004b1800(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.rep_movsd();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059CD83u); fn_004b2b50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6856E4u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_0059cda1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr32(0x6856E4u, static_cast<uint32_t>(cpu.ebx));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x2u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059cda1:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856A2u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.sub8(cpu.al, 0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_0059cdc9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.eax));
  cpu.wr8(0x6856A2u, static_cast<uint8_t>(0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
  goto L_0059cdce;
L_0059cdc9:;
  cpu.eax = static_cast<uint32_t>(0x1u);
L_0059cdce:;
  cpu.sub8(cpu.rd8(0x6856A3u), 0x1u);
  if (cpu.cc_e()) goto L_0059cdec;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856A3u, static_cast<uint8_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.eax));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
L_0059cdec:;
  cpu.sub8(cpu.rd8(0x6856C0u), 0x1u);
  if (cpu.cc_e()) goto L_0059ce0a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856C0u, static_cast<uint8_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.eax));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
L_0059ce0a:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059ce10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x38u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(0x2u);
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6856A2u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub8(cpu.cl, cpu.al);
  if (cpu.cc_e()) goto L_0059ce44;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.edi = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.edi));
  cpu.wr8(0x6856A2u, static_cast<uint8_t>(cpu.al));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
  goto L_0059ce49;
L_0059ce44:;
  cpu.edi = static_cast<uint32_t>(0x1u);
L_0059ce49:;
  cpu.sub8(cpu.rd8(0x6856A3u), 0x1u);
  if (cpu.cc_e()) goto L_0059ce67;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856A3u, static_cast<uint8_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.edi));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
L_0059ce67:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6856E4u));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.ecx, cpu.ebx);
  if (cpu.cc_e()) goto L_0059ce87;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr32(0x6856E4u, static_cast<uint32_t>(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.eax));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
L_0059ce87:;
  cpu.sub8(cpu.rd8((cpu.esi + 0x37u)), cpu.bl);
  if (cpu.cc_e()) goto L_0059cfb5;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4BD0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x160u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x168u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x15Cu)));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x164u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edi));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059CEF5u); fn_004b1800(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.push32(0x0059CEFDu); fn_004bbf20(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0059CF06u); fn_004a6a50(cpu);
  cpu.push32(0x0059CF0Bu); fn_004a6110(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.push32(0x0059CF13u); fn_004a5500(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(0x661974u, static_cast<uint32_t>(cpu.edx));
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059CF1Fu; cpu.push32(0x0059CF25u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4BC8u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059CF3Au; cpu.push32(0x0059CF40u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4BC8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059CF56u; cpu.push32(0x0059CF5Cu); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B4BC8u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059CF72u; cpu.push32(0x0059CF78u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059CF7Bu; cpu.push32(0x0059CF81u); call_indirect(cpu, _t); }
  cpu.push32(0x0059CF86u); fn_004a5a90(cpu);
  cpu.edi = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0059CF92u); fn_004a5500(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4BC8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059CFA7u; cpu.push32(0x0059CFADu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x2Cu));
  cpu.push32(0x0059CFB5u); fn_004a5a90(cpu);
L_0059cfb5:;
  cpu.sub8(cpu.rd8(0x6856B8u), 0x1u);
  if (cpu.cc_e()) goto L_0059cfd1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856B8u, static_cast<uint8_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.edi));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059cfd1:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856A1u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CD608u));
  cpu.sub8(cpu.al, 0x1u);
  cpu.wr32(0x685780u, static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_0059cff9;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856A1u, static_cast<uint8_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.edi));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059cff9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6830FCu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683124u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.eax, cpu.ecx);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_0059d014;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059D011u); fn_004b2ee0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059d014:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B4BD4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0059D020u); fn_004ab570(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059d030(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3Cu));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x6856A2u));
  cpu.eax = static_cast<uint32_t>(0x2u);
  cpu.sub8(cpu.dl, cpu.al);
  cpu.ecx = static_cast<uint32_t>(0x1u);
  if (cpu.cc_e()) goto L_0059d05d;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856A2u, static_cast<uint8_t>(cpu.al));
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, cpu.ecx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.edx));
L_0059d05d:;
  cpu.sub8(cpu.rd8(0x6856A3u), cpu.al);
  if (cpu.cc_e()) goto L_0059d078;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856A3u, static_cast<uint8_t>(cpu.al));
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, cpu.ecx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.edx));
L_0059d078:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6856E4u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.ecx, cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_0059d09b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr32(0x6856E4u, static_cast<uint32_t>(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.eax));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
L_0059d09b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4BD0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x160u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x168u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x15Cu)));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x164u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edi));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059D100u); fn_004b1800(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x0059D108u); fn_004bbf20(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0059D111u); fn_004a6a50(cpu);
  cpu.push32(0x0059D116u); fn_004a6110(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.push32(0x0059D11Eu); fn_004a5500(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0478u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0059D140u); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0478u)));
  cpu.bl = static_cast<uint8_t>(cpu.al);
  cpu.ebx = static_cast<uint32_t>(cpu.and32(cpu.ebx, 0xFFu));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, 0xFFFFFF00u));
  cpu.ebx = static_cast<uint32_t>(cpu.shl32(cpu.ebx, static_cast<uint8_t>(0x8u)));
  cpu.push32(0x0059D15Fu); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0478u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.shl32(cpu.ebx, static_cast<uint8_t>(0x8u)));
  cpu.push32(0x0059D177u); fn_00581608(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(0x661974u, static_cast<uint32_t>(cpu.ebx));
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059D187u; cpu.push32(0x0059D18Du); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4BC8u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059D1A2u; cpu.push32(0x0059D1A8u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4BC8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059D1BEu; cpu.push32(0x0059D1C4u); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B4BC8u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059D1DAu; cpu.push32(0x0059D1E0u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.push32(0x0059D1E8u); fn_004a5a90(cpu);
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6856A2u));
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.sub8(cpu.cl, cpu.al);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_0059d20d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856A2u, static_cast<uint8_t>(cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.eax));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
L_0059d20d:;
  cpu.sub8(cpu.rd8(0x6856A3u), cpu.al);
  if (cpu.cc_e()) goto L_0059d228;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856A3u, static_cast<uint8_t>(cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.eax));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
L_0059d228:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059d230(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CD604u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(0x685780u, static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856A1u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_0059d261;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856A1u, static_cast<uint8_t>(0x0u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059d261:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6856E4u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059d280;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr32(0x6856E4u, static_cast<uint32_t>(0x0u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x2u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0059d280:;
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x4u));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.wr32(0x661974u, static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.rep_movsd();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3F800000u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059D2EFu); fn_004a6ab0(cpu);
  cpu.push32(0x0059D2F4u); fn_004a6110(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x0059D2FDu); fn_004a5500(cpu);
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x28u));
  cpu.edx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059D30Du; cpu.push32(0x0059D313u); call_indirect(cpu, _t); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x1Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x20u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0059D339u; cpu.push32(0x0059D33Fu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x28u));
  cpu.push32(0x0059D347u); fn_004a5a90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059d350(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AEFF8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0059D374u); fn_00511ab0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x68u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0059D383u); fn_0059e2b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B8754u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059d3a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AF00Au; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B8754u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x68u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0059D3D4u); fn_0059e340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0059D3E2u); fn_00511b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059d400(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059D40Fu); fn_00511b80(cpu);
  { uint32_t _v = 0x42C80000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059D41Du); fn_00512060(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(0x8u));
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0059d440(Cpu& cpu) {
  fn_00511bb0(cpu); return;
}

void fn_0059d450(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x68u));
  cpu.push32(0x0059D458u); fn_0059e6a0(cpu);
  cpu.esp += 8u; return;
}

void fn_0059d460(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4BECu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059D46Eu); fn_0059d490(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_0059d47a;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059D47Au); fn_00512250(cpu);
L_0059d47a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059d490(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0059D49Eu); fn_00512090(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0059d4ac;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0059d4ac:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059D4B3u); fn_00512280(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059D4C8u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059d4d6;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059D4D3u); fn_005122c0(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
L_0059d4d6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059D4E2u); fn_00512000(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x68u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059D4F9u); fn_0059e580(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5DDF5Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059D515u); fn_0059e3d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059d530(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x68u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059D53Cu); fn_0059e630(cpu);
  cpu.esp += 4u; return;
}

void fn_0059d540(Cpu& cpu) {
  goto L_0059d550;
L_0059d550:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B8748u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B4BD8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059d570(Cpu& cpu) {
  goto L_0059d580;
L_0059d580:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B4BD8u)));
  cpu.wrf32(0x6B4BDCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059d5a0(Cpu& cpu) {
  goto L_0059d5b0;
L_0059d5b0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B8748u)));
  cpu.wrf32(0x6B4BECu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059d5d0(Cpu& cpu) {
  goto L_0059d5e0;
L_0059d5e0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B8748u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B4BE8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059d600(Cpu& cpu) {
  goto L_0059d610;
L_0059d610:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B874Cu)));
  cpu.wrf32(0x6B4BE4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059d630(Cpu& cpu) {
  goto L_0059d640;
L_0059d640:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B8750u)));
  cpu.wrf32(0x6B4BE0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059d660(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0059D668u); fn_005150a0(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B876Cu));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059d680(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B876Cu));
  fn_005150e0(cpu); return;
}

void fn_0059d690(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ne()) goto L_0059d6b5;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_0059d6a1:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059D6A9u); fn_005155a0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, 0x2u);
  if (cpu.cc_l()) goto L_0059d6a1;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0059d6b5:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059D6BDu); fn_005155a0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059d6d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ne()) goto L_0059d6f5;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_0059d6e1:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059D6E9u); fn_005155c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, 0x2u);
  if (cpu.cc_l()) goto L_0059d6e1;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0059d6f5:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059D6FDu); fn_005155c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059d710(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5DDF60u))); cpu.fpu_pop();
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  if (cpu.cc_e()) goto L_0059d758;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0059d779;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0059D737u); fn_0059d6d0(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059D740u); fn_0059d690(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(0x1u));
  cpu.push32(0x0059D753u); fn_00515be0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0059d758:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_0059d779;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059D766u); fn_0059d6d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059D76Fu); fn_0059d690(cpu);
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(0x0u));
L_0059d779:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059D782u); fn_00515be0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059d790(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AF028u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0059D7B4u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.esi + 0x40u), static_cast<uint8_t>(cpu.al));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xE8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xECu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xF0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B8790u));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x120u), static_cast<uint32_t>(0x3D8F5C29u));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x47435000u));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(0x459C4000u));
  cpu.wr32((cpu.esi + 0xF4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x118u), static_cast<uint32_t>(0x471C4000u));
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(0x44FA0000u));
  cpu.wr32((cpu.esi + 0x104u), static_cast<uint32_t>(0x3E99999Au));
  cpu.wr32((cpu.esi + 0xF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x100u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x10Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x110u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x114u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0059D844u); fn_0059d860(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059d860(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x10Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x114u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x110u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xF4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x124u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_0059d890(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0xF8u));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x158u));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xACu)));
  cpu.wr32((cpu.esi + 0x104u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x98u)));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x9Cu)));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xA0u)));
  cpu.wr32((cpu.esi + 0x118u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xA4u)));
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xA8u)));
  cpu.wr32((cpu.esi + 0x120u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5C6C1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2438u)));
  cpu.wrf32((cpu.esi + 0x108u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059D920u); fn_004bbf20(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x100u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xFCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x24u))));
  cpu.wrf32((cpu.edi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x28u))));
  cpu.wrf32((cpu.edi + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x2Cu))));
  cpu.wrf32((cpu.edi + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x54u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x128u));
  cpu.push32(0x0059D953u); fn_004bc580(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x0059D957u; cpu.push32(0x0059D95Au); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0059d970(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x90u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x54u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.esi));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x100u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0xF8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0xFCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x100u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0xF8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0xFCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x100u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0xF8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0xFCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x104u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x120u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059DA22u); fn_0043dd30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFACu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB0u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059DA86u); fn_0043dd30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0x24u));
  cpu.wr32((cpu.ebp + 0xFFFFFFB4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xE8u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059DAB2u); fn_00469f90(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x65D9DCu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x4Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFACu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059DAE5u); fn_00468e40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.wr32((cpu.ebx + 0xF4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_0059e0d5;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x60u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x5Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x58u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = std::sqrt(cpu.st(0));
  { double _v = cpu.st(0); cpu.st(3) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64(0x5B1EC0u)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0059e0d5;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x4Cu))));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF70u));
  cpu.rep_movsd();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0x4Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(0x0u));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x84u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(0x0u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x90u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x94u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x98u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x90u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x94u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x98u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059DBCEu); fn_0043dd30(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x60u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x5Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x58u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x60u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x5Cu))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x58u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059DC2Eu); fn_0043dd30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059DC65u); fn_0043dd30(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CF6B8u));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.edx));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64(0x5B0400u)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0059dcb6;
  cpu.wr32((cpu.ebx + 0x124u), static_cast<uint32_t>(0x1u));
  goto L_0059dcc0;
L_0059dcb6:;
  cpu.wr32((cpu.ebx + 0x124u), static_cast<uint32_t>(0x0u));
L_0059dcc0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x10Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x104u))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x120u))));
  cpu.st(0) = cpu.st(0) - cpu.st(2);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.wr32((cpu.ebx + 0x10Cu), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE828u)));
  { double _v = cpu.st(0); cpu.st(2) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B87C4u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0059dd08;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B87C4u)));
  goto L_0059dd1d;
L_0059dd08:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B04E8u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0059dd1d;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B04E8u)));
L_0059dd1d:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x1Cu))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x20u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x108u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0059dd45;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_0059dd45:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x60u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x5Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x58u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x58u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x5Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x60u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFCCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF70u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF78u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF74u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF90u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF8Cu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF88u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059DDD7u); fn_0043dd30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0059de19;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_0059de37;
L_0059de19:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0059de31;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_0059de37;
L_0059de31:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_0059de37:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B042Cu)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebx + 0x118u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0059de6a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_0059de88;
L_0059de6a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0059de82;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_0059de88;
L_0059de82:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_0059de88:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x110u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x114u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFA0u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_0059def1;
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x110u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x110u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_0059df23;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0059df20;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  goto L_0059df23;
L_0059def1:;
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x110u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x110u)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_0059df23;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0059df20;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  goto L_0059df23;
L_0059df20:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
L_0059df23:;
  cpu.wrf32((cpu.ebx + 0x110u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x110u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_0059df74;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_0059dfa9;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0059dfa6;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  goto L_0059dfa9;
L_0059df74:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x114u)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_0059dfa9;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0059dfa6;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  goto L_0059dfa9;
L_0059dfa6:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
L_0059dfa9:;
  cpu.wrf32((cpu.ebx + 0x114u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x118u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x110u))));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.st(0) = -cpu.st(0);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE828u)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x78u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x11Cu))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x118u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE828u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x11Cu))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF88u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF8Cu))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF90u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF70u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF74u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF78u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFCCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x9Cu))));
  cpu.wrf32((cpu.esi + 0x9Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA0u))));
  cpu.wrf32((cpu.esi + 0xA0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA4u))));
  cpu.wrf32((cpu.esi + 0xA4u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0059E096u); fn_0045cd30(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.push32(0x0059E0A6u); fn_004429c0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xA8u))));
  cpu.wrf32((cpu.esi + 0xA8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xACu))));
  cpu.wrf32((cpu.esi + 0xACu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0xB0u))));
  cpu.wrf32((cpu.esi + 0xB0u), static_cast<float>(cpu.fpu_pop()));
  goto L_0059e0f1;
L_0059e0d5:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x120u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebx + 0x10Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebx + 0x110u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x114u), static_cast<uint32_t>(cpu.eax));
L_0059e0f1:;
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x158u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059E0FEu); fn_004bbf20(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x114u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0C54u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x128u));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebx + 0x100u)))) - cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0xFCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x10Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x110u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0618u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebx + 0xF8u)))) - cpu.st(0);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.wrf32((cpu.esi + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x54u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0059E153u); fn_004bc580(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059e160(Cpu& cpu) {
  goto L_0059e170;
L_0059e170:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B8784u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B4BF0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059e190(Cpu& cpu) {
  goto L_0059e1a0;
L_0059e1a0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B4BF0u)));
  cpu.wrf32(0x6B4BF4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059e1c0(Cpu& cpu) {
  goto L_0059e1d0;
L_0059e1d0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B8784u)));
  cpu.wrf32(0x6B4C04u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059e1f0(Cpu& cpu) {
  goto L_0059e200;
L_0059e200:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B8784u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B4C00u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059e220(Cpu& cpu) {
  goto L_0059e230;
L_0059e230:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B8788u)));
  cpu.wrf32(0x6B4BFCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059e250(Cpu& cpu) {
  goto L_0059e260;
L_0059e260:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B878Cu)));
  cpu.wrf32(0x6B4BF8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059e280(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0059E28Bu); fn_00554360(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0059e29a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0059E297u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059e29a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059e2b0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5DDF6Cu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.push32(0x0059E2CDu); fn_0050fcb0(cpu);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5DDF7Cu; cpu.push32(_v); }
  cpu.push32(0x0059E2E3u); fn_0050fcb0(cpu);
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5DDF8Cu; cpu.push32(_v); }
  cpu.push32(0x0059E2FAu); fn_0050fcb0(cpu);
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5DDF98u; cpu.push32(_v); }
  cpu.push32(0x0059E311u); fn_0050fcb0(cpu);
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5DDFA8u; cpu.push32(_v); }
  cpu.push32(0x0059E328u); fn_0050fcb0(cpu);
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059e340(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0059e350(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x0059E35Bu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0059e367;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x0059E367u); fn_0050e1f0(cpu);
L_0059e367:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.push32(0x0059E36Fu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0059e37b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.push32(0x0059E37Bu); fn_0050e1f0(cpu);
L_0059e37b:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059e3d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_a()) goto L_0059e561;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x59E56Cu)); switch (_t) { case 0x0059E3E9u: goto L_0059e3e9; case 0x0059E40Cu: goto L_0059e40c; case 0x0059E482u: goto L_0059e482; case 0x0059E50Eu: goto L_0059e50e; default: cpu.last_ip = 0x0059E3E2u; tail_indirect(cpu, _t); return; } }
L_0059e3e9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x0059E3F1u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0059e561;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x0059E401u); fn_0050e1f0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0059e40c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x0059E414u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0059e420;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x0059E420u); fn_0050e1f0(cpu);
L_0059e420:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059E42Cu); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x0059E437u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059e449;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.push32(0x0059E449u); fn_0050db30(cpu);
L_0059e449:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0059E455u); fn_0050dab0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.push32(0x0059E45Du); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0059e561;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x0059E477u); fn_0050e090(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0059e482:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0059E48Fu); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x0059E49Au); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059e4ac;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059E4ACu); fn_0050db30(cpu);
L_0059e4ac:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.push32(0x0059E4B8u); fn_0050dab0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.push32(0x0059E4C0u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0059e4d6;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x0059E4D6u); fn_0050e090(cpu);
L_0059e4d6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0059E4DEu); fn_0050da30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_e()) goto L_0059e561;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x0059E4EEu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0059e561;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x0059E503u); fn_0050e090(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0059e50e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0059E51Au); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x0059E525u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059e537;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059E537u); fn_0050db30(cpu);
L_0059e537:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x0059E543u); fn_0050dab0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x0059E54Bu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0059e561;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x0059E561u); fn_0050e150(cpu);
L_0059e561:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0059e580(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B1D38u))); cpu.fpu_pop();
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0059e5b2;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B1D38u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0059e5b2;
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0059e5b2:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5DDF64u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0059e5de;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5DDF64u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_0059e5de;
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(0x2u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0059e5de:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5DDF68u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0059e60a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5DDF68u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_0059e60a;
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0059e60a:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x2Cu)), 0x2u);
  if (cpu.cc_ne()) goto L_0059e623;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.push32(0x0059E618u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0059e623;
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(0x3u));
L_0059e623:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0059e630(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0059E64Au); fn_0050f9f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0059E65Cu); fn_0050f9f0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0059E66Fu); fn_0050f9f0(cpu);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0059E682u); fn_0050f9f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0059E695u); fn_0050f9f0(cpu);
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059e6a0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0059E6A8u); fn_0059e350(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059e6c0(Cpu& cpu) {
  goto L_0059e6d0;
L_0059e6d0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B87C8u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B4C08u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059e6f0(Cpu& cpu) {
  goto L_0059e700;
L_0059e700:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B4C08u)));
  cpu.wrf32(0x6B4C0Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059e720(Cpu& cpu) {
  goto L_0059e730;
L_0059e730:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B87C8u)));
  cpu.wrf32(0x6B4C1Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059e750(Cpu& cpu) {
  goto L_0059e760;
L_0059e760:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B87C8u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B4C18u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059e780(Cpu& cpu) {
  goto L_0059e790;
L_0059e790:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B87CCu)));
  cpu.wrf32(0x6B4C14u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059e7b0(Cpu& cpu) {
  goto L_0059e7c0;
L_0059e7c0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B87D0u)));
  cpu.wrf32(0x6B4C10u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059e7e0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0059E7E8u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B87D4u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059e810(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AF048u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B87D4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059e84c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059E849u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059e84c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059e85c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059E859u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059e85c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059e86c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059E869u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059e86c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059e87c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059E879u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059e87c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B8834u));
  cpu.push32(0x0059E890u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059e8a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059E8AFu); fn_004c8180(cpu);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0059E8B9u); fn_00577360(cpu);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0059E8C3u); fn_00577360(cpu);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0059E8CDu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5DDFB4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0059E8E2u); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DDFB8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0059E8F4u); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5DDFBCu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059E906u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x34u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_0059e910(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x58u)); cpu.last_ip = 0x0059E92Au; cpu.push32(0x0059E92Du); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059E936u); fn_004c8180(cpu);
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0059E940u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0059E94Cu); fn_004c8180(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0059E958u); fn_004c8180(cpu);
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059E964u); fn_004c8180(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0059E971u); fn_0059ea00(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 36u; return;
}

void fn_0059e980(Cpu& cpu) {
  fn_004a0e10(cpu); return;
}

void fn_0059e990(Cpu& cpu) {
  fn_004a0db0(cpu); return;
}

void fn_0059e9a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0578u))) / cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x50u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ecx + 0x60u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) + cpu.st(2);
  cpu.wrf32((cpu.ecx + 0x54u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2B0Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ecx + 0x64u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x68u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ecx + 0x58u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ecx + 0x5Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.st(0) = cpu.st(0) + cpu.st(2);
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u)))) - cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x6Cu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059ea00(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.wr32((cpu.ecx + 0x60u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0578u))) / cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x50u), static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059ea20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0059EA3Au); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059EA4Au); fn_00532c20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0059ea60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059EA78u); fn_00532ab0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059EA86u); fn_00532ab0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059EA94u); fn_00532ab0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059EAA2u); fn_00532ab0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0059eab0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059EAC3u); fn_00532ae0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.neg32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0059EAD8u); fn_00532ab0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0059eae0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0059EB00u); fn_0059e9a0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_0059eb10(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0059eb20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0059EB2Bu); fn_0059e810(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0059eb3a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0059EB37u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059eb3a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059eb50(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B8834u));
  fn_004a0d00(cpu); return;
}

void fn_0059eb60(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(0x1u));
  cpu.esp += 4u; return;
}

void fn_0059eb70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x2Cu), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0059eb90(Cpu& cpu) {
  cpu.esp += 40u; return;
}

void fn_0059eba0(Cpu& cpu) {
  cpu.esp += 40u; return;
}

void fn_0059ebb0(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x34u), static_cast<uint32_t>(0x0u));
  cpu.esp += 8u; return;
}

void fn_0059ebc0(Cpu& cpu) {
  cpu.esp += 52u; return;
}

void fn_0059ebd0(Cpu& cpu) {
  cpu.esp += 12u; return;
}

void fn_0059ebe0(Cpu& cpu) {
  cpu.esp += 12u; return;
}

void fn_0059ebf0(Cpu& cpu) {
  cpu.esp += 16u; return;
}

void fn_0059ec00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_0059ec20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0059EC2Bu); fn_0059eb50(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0059ec3a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0059EC37u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059ec3a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059ec50(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0059EC58u); fn_004a0ce0(cpu);
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0x1u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B8894u));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059ec70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AF068u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B8894u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059ecac;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059ECA9u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059ecac:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B8834u));
  cpu.push32(0x0059ECC0u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059ecd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059ECDFu); fn_004c8180(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059ecf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x58u)); cpu.last_ip = 0x0059ED0Au; cpu.push32(0x0059ED0Du); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059ED16u); fn_004c8180(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0059ED23u); fn_0059ed70(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_0059ed30(Cpu& cpu) {
  fn_004a0e10(cpu); return;
}

void fn_0059ed40(Cpu& cpu) {
  fn_004a0db0(cpu); return;
}

void fn_0059ed50(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0578u))) / cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x44u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ecx + 0x48u), static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059ed70(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.wr32((cpu.ecx + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0578u))) / cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x44u), static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0059ed90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0059EDAAu); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059EDBAu); fn_00532c20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0059edd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059EDE4u); fn_00532ab0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0059edf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0059EE03u); fn_00532ae0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.neg32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0059EE18u); fn_00532ab0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0059ee20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0059EE40u); fn_0059ed50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_0059ee50(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0059ee60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0059EE6Bu); fn_0059ec70(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0059ee7a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0059EE77u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059ee7a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059ee90(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0059EE98u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B88F4u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059eed0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AF088u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B88F4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059ef0c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059EF09u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059ef0c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059ef1c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059EF19u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059ef1c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059ef2c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059EF29u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059ef2c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059ef3c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059EF39u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059ef3c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059ef4c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059EF49u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059ef4c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B8834u));
  cpu.push32(0x0059EF60u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059ef70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0059EF8Fu); fn_0059f0d0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0059EF98u); fn_004c8180(cpu);
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059EFA4u); fn_004c8180(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0059EFB0u); fn_004c8180(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0059EFBCu); fn_004c8180(cpu);
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059efcc;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_0059efd1;
L_0059efcc:;
  { uint32_t _v = 0x5DDFC0u; cpu.push32(_v); }
L_0059efd1:;
  cpu.push32(0x0059EFD6u); fn_004c8180(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x5DDFC8u; cpu.push32(_v); }
  cpu.push32(0x0059EFE8u); fn_0059f060(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 36u; return;
}

void fn_0059eff0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x58u)); cpu.last_ip = 0x0059F00Au; cpu.push32(0x0059F00Du); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F016u); fn_004c8180(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0059F022u); fn_004c8180(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0059F02Eu); fn_004c8180(cpu);
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F03Au); fn_004c8180(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0059F046u); fn_004c8180(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 48u; return;
}

void fn_0059f060(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F074u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x9Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059f08c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F089u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059f08c:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(cpu.edi));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x6u)));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059f0b0(Cpu& cpu) {
  fn_004a0e10(cpu); return;
}

void fn_0059f0c0(Cpu& cpu) {
  fn_004a0db0(cpu); return;
}

void fn_0059f0d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0438u))) / cpu.st(0);
  cpu.wrf32((cpu.esi + 0x54u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B040Cu))) / cpu.st(0);
  cpu.wrf32((cpu.esi + 0x6Cu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.esi + 0x58u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0584u)));
  cpu.wrf32((cpu.esi + 0x70u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x58u))));
  cpu.wrf32((cpu.esi + 0x5Cu), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B8958u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.esi + 0x60u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B8954u)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0970u))) / cpu.st(0);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x78u), static_cast<float>(cpu.st(0)));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.esi + 0x64u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x78u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x6Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.st(0) = cpu.st(0) + cpu.st(2);
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.esi + 0x20u)))) - cpu.st(0);
  cpu.wrf32((cpu.esi + 0x7Cu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.push32(0x0059F16Bu); fn_00581608(cpu);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0x90u)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.push32(0x0059F196u); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059f1b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0059F1D0u); fn_0059f0d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_0059f1e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x84u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.dl = static_cast<uint8_t>(cpu.ah);
  cpu.sub32(cpu.edx, cpu.rd32((cpu.ebp + 0x8u)));
  if (cpu.cc_ne()) goto L_0059f20f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFEu)));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_ne()) goto L_0059f20f;
  cpu.wr32((cpu.ecx + 0x38u), static_cast<uint32_t>(0x1u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0059f20f:;
  cpu.wr32((cpu.ecx + 0x38u), static_cast<uint32_t>(0x0u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0059f220(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x0059F235u); fn_004e4da0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F240u); fn_005329e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x44u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F24Fu); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x58u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F25Fu); fn_00532c20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x50u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F26Cu); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x5Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F27Cu); fn_00532c20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x48u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F289u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x60u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F299u); fn_00532c20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F2A6u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x64u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F2B6u); fn_00532c20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0059f2c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x90u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8Cu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x9Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x98u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x94u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F2EEu); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.esp += 4u; return;
}

void fn_0059f300(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0059F30Bu); fn_0059eed0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0059f31a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0059F317u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059f31a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059f330(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0059F338u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B895Cu));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059f370(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AF0A8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B895Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059f3ac;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F3A9u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059f3ac:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059f3bc;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F3B9u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059f3bc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059f3cc;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F3C9u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059f3cc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059f3dc;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F3D9u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059f3dc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059f3ef;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F3ECu); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059f3ef:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B8834u));
  cpu.push32(0x0059F405u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059f420(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr32((cpu.ebx + 0x7Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.dl = static_cast<uint8_t>((cpu.cc_ge() ? 1u : 0u));
  cpu.wr32((cpu.ebx + 0x78u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x94u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0059F44Au); fn_0059f620(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F453u); fn_004c8180(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0059F45Fu); fn_00534600(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F465u); fn_004c8180(cpu);
  cpu.wr32((cpu.ebx + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059f475;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_0059f47a;
L_0059f475:;
  { uint32_t _v = 0x5DDFD0u; cpu.push32(_v); }
L_0059f47a:;
  cpu.push32(0x0059F47Fu); fn_004c8180(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x48u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.push32(0x0059F48Cu); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x94u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x4Cu), static_cast<uint32_t>(cpu.edx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059f4bf;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5DDFD8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0059F4AAu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = 0x5DDFDCu; cpu.push32(_v); }
  cpu.push32(0x0059F4B9u); fn_0059f570(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 32u; return;
L_0059f4bf:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(0x6B4C20u);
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
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = 0x5DDFDCu; cpu.push32(_v); }
  cpu.push32(0x0059F4EFu); fn_0059f570(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 32u; return;
}

void fn_0059f500(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_0059f518;
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(0x1u));
L_0059f518:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x58u)); cpu.last_ip = 0x0059F52Cu; cpu.push32(0x0059F52Fu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F538u); fn_004c8180(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0059F544u); fn_004c8180(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0059F550u); fn_004c8180(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0059F559u); fn_004c8180(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 44u; return;
}

void fn_0059f570(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F584u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059f59c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F599u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059f59c:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.edi));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(cpu.ecx));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x6u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.edx));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x6u)));
  cpu.eax = static_cast<uint32_t>(0xAAAAAAABu);
  cpu.mul32(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.shr32(cpu.edx, static_cast<uint8_t>(0x1u)));
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059f5e0(Cpu& cpu) {
  fn_004a0e10(cpu); return;
}

void fn_0059f5f0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0059f60d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0059F60Du); fn_004a1680(cpu);
L_0059f60d:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059F614u); fn_004a0db0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059f620(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x94u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.edx, cpu.eax);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0578u))) / cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x50u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B59D0u))) / cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x64u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x54u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0588u)));
  cpu.wrf32((cpu.ecx + 0x68u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x54u))));
  cpu.wrf32((cpu.ecx + 0x58u), static_cast<float>(cpu.st(0)));
  if (cpu.cc_e()) goto L_0059f69e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0584u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ecx + 0x6Cu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ecx + 0x70u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ecx + 0x5Cu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ecx + 0x60u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x64u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x6Cu))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u)))) - cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x74u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0059f69e:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.wr32((cpu.ecx + 0x74u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x60u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0970u))) / cpu.st(0);
  cpu.st(0) = cpu.st(2) - cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x6Cu), static_cast<float>(cpu.st(0)));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x5Cu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x64u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x6Cu))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u)))) - cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x70u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059f6e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x0059F6F5u); fn_004e4da0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F700u); fn_005329e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x40u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F70Fu); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x54u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F71Fu); fn_00532c20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x44u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F72Cu); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x58u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F73Cu); fn_00532c20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x48u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F749u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x5Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F759u); fn_00532c20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F766u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x60u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059F776u); fn_00532c20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0059f780(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0059F7A0u); fn_0059f620(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_0059f7b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x50u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.push32(0x0059F7C7u); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.push32(0x0059F7DBu); fn_00581608(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x3u));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0059f7f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x0u));
  if (cpu.cc_e()) goto L_0059f845;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_0059f813;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_0059f875;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x88u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x80u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_0059f825;
L_0059f813:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x88u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x80u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
L_0059f825:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x98u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x90u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0059F841u); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.esp += 4u; return;
L_0059f845:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x88u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x80u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x90u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x98u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F872u); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
L_0059f875:;
  cpu.esp += 4u; return;
}

void fn_0059f880(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0059F88Bu); fn_0059f370(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0059f89a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0059F897u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059f89a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059f8b0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0059f8c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AF0C8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0059F8E5u); fn_004a0ce0(cpu);
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0x1u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  { uint32_t _v = 0x5DDFE4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B89BCu));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0059F915u); fn_0059faf0(cpu);
  { uint32_t _v = 0x5DDFECu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0059F927u); fn_0059fb50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059f940(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AF0DAu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B89BCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_e()) goto L_0059f97b;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F978u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059f97b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_0059f98e;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F98Bu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059f98e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_0059f9a1;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F99Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059f9a1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_0059f9b7;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F9B4u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059f9b7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_0059f9d0;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059F9CDu); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059f9d0:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B8834u));
  cpu.push32(0x0059F9EAu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059fa00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x40u)));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_0059fa19;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FA16u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059fa19:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x44u)));
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_0059fa2c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FA29u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059fa2c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x48u)));
  cpu.wr32((cpu.ebx + 0x44u), static_cast<uint32_t>(cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_0059fa3f;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FA3Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059fa3f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebx + 0x48u), static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FA4Bu); fn_004c8180(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x80u)));
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_0059fa7b;
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebx + 0x80u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0059fa6f;
  { uint32_t _v = 0x5DDFF8u; cpu.push32(_v); }
  goto L_0059fa74;
L_0059fa6f:;
  { uint32_t _v = 0x5DE004u; cpu.push32(_v); }
L_0059fa74:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059FA7Bu); fn_0059fb50(cpu);
L_0059fa7b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebx + 0x84u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_0059fa99;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FA91u); fn_004c8180(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x48u), static_cast<uint32_t>(cpu.eax));
  goto L_0059fac0;
L_0059fa99:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(0x5DE00Cu);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_0059fac0:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059FAC8u); fn_0059fc10(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebx + 0x88u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_0059faf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FB04u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059fb1c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FB19u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059fb1c:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.edi));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.ecx));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x6u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.edx));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x6u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059fb50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FB64u); fn_004a3710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059fb7c;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FB79u); fn_004b32d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059fb7c:;
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059fb90(Cpu& cpu) {
  fn_004a0e10(cpu); return;
}

void fn_0059fba0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0059fbb7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059fbca;
L_0059fbb7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0059FBCAu); fn_004a1680(cpu);
L_0059fbca:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059FBD1u); fn_004a0db0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059fbe0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0059fbf4;
  { uint32_t _v = 0x5DE014u; cpu.push32(_v); }
  cpu.push32(0x0059FBF4u); fn_0059faf0(cpu);
L_0059fbf4:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059fc10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.al = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059fc40;
  { uint32_t _v = 0x5DE01Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059FC39u); fn_0059faf0(cpu);
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(0x0u));
L_0059fc40:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059fc50(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0578u))) / cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x4Cu), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B3D80u))) / cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x5Cu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x50u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0588u)));
  cpu.wrf32((cpu.ecx + 0x60u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x50u))));
  cpu.wrf32((cpu.ecx + 0x54u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(cpu.st(1));
  cpu.wrf32((cpu.ecx + 0x64u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x58u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x5Cu))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u)))) - cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x68u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp += 4u; return;
}

void fn_0059fcb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x0059FCC5u); fn_004e4da0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059FCD0u); fn_005329e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x40u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059FCDFu); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x50u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059FCEFu); fn_00532c20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x48u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059FCFCu); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x54u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059FD0Cu); fn_00532c20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x44u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059FD19u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x58u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0059FD29u); fn_00532c20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0059fd30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0059FD50u); fn_0059fc50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_0059fd60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.wrf32((cpu.ecx + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wrf32((cpu.ecx + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0059fd90(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059fdcc;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0059FDBAu); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FDC3u); fn_00581608(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FDC9u); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
L_0059fdcc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059fe14;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x6u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x4u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FDF9u); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0x70u)))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0578u)));
  cpu.push32(0x0059FE0Bu); fn_00581608(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FE11u); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
L_0059fe14:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0059fe20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x40u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059fe36;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FE33u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059fe36:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FE46u); fn_004c8180(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059fe70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0059fe86;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FE83u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059fe86:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0059FE96u); fn_004c8180(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059feb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x80u)));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_e()) goto L_0059fee2;
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ecx + 0x80u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0059fed8;
  { uint32_t _v = 0x5DE024u; cpu.push32(_v); }
  cpu.push32(0x0059FED4u); fn_0059fb50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0059fed8:;
  { uint32_t _v = 0x5DE030u; cpu.push32(_v); }
  cpu.push32(0x0059FEE2u); fn_0059fb50(cpu);
L_0059fee2:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059fef0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0059FEFBu); fn_0059f940(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0059ff0a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0059FF07u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0059ff0a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0059ff20(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0059ff30(Cpu& cpu) {
  fn_004a0db0(cpu); return;
}

void fn_0059ff40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0xC0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(0x3F800000u);
  cpu.wr8((cpu.ecx + 0x38u), static_cast<uint8_t>(cpu.al));
  cpu.wr32((cpu.ecx + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(0x1000u));
  cpu.wr32((cpu.ecx + 0x2Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x34u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ecx + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xC8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0059ffa0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0059FFB4u); fn_005a1c80(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059FFBFu); fn_0059ff40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0059ffd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.edi, 0x1u);
  if (cpu.cc_le()) goto L_0059fff1;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0059FFE8u); fn_005a0c20(cpu);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0059fff1:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0059FFFCu); fn_005a0c20(cpu);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a0000(Cpu& cpu) {
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a0010(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xC8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a004c;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0028u); fn_005a5ce0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_005a002e:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0035u); fn_005a5cd0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A003Fu); fn_005a2810(cpu);
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_e()) goto L_005a004c;
  cpu.sub32(cpu.esi, cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  if (cpu.cc_e()) goto L_005a004c;
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  goto L_005a002e;
L_005a004c:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a0060(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ge()) goto L_005a0078;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x1u));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
L_005a0078:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A0083u); fn_005a2230(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a00a4;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x005A009Bu); fn_005a2720(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a00a4:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A00AAu); fn_005a5cb0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A00B2u); fn_005a2720(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a00c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0xC4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
L_005a00d9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a0104;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a00fa;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_005a0116;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005A00F2u); fn_005a0300(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a0121;
  goto L_005a0104;
L_005a00fa:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005A0100u); fn_005a5da0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a0144;
L_005a0104:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0xC8u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, 0x2u);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_005a00d9;
L_005a0116:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a0121:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0128u); fn_005a5cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A0131u); fn_005a5d30(cpu);
  cpu.al = static_cast<uint8_t>(cpu.neg8(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, cpu.ebx));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a0144:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_ne()) goto L_005a016d;
  cpu.push32(0x005A0151u); fn_005a5cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A015Au); fn_005a5d30(cpu);
  cpu.al = static_cast<uint8_t>(cpu.neg8(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, cpu.ebx));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a016d:;
  cpu.push32(0x005A0172u); fn_005a5d30(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a0180(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xC0u)));
  cpu.esp += 4u; return;
}

void fn_005a0190(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x10000u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a0281;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005A01BFu); fn_005a5da0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a0281;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a0241;
  cpu.push32(0x005A01D6u); fn_005a5d60(cpu);
  cpu.sub32(cpu.eax, cpu.rd32((cpu.edi + 0x18u)));
  if (cpu.cc_l()) goto L_005a0241;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC8u)));
  goto L_005a01e7;
L_005a01e4:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_005a01e7:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A01EEu); fn_005a2c50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x005A01FAu); fn_005a2c50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_g()) goto L_005a021a;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0208u); fn_005a2c50(cpu);
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)), cpu.eax);
  if (cpu.cc_le()) goto L_005a021a;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0214u); fn_005a2c50(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.esi));
L_005a021a:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0221u); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC8u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_ne()) goto L_005a01e4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a0281;
  cpu.push32(0x005A023Au); fn_005a2a30(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a0281;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_005a0241:;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A024Bu); fn_005a00c0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a0281;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a0261;
  cpu.wr32((cpu.edi + 0xC8u), static_cast<uint32_t>(cpu.ebx));
  goto L_005a0267;
L_005a0261:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005A0267u); fn_005a5cb0(cpu);
L_005a0267:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC0u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005A0277u); fn_005a1430(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a0281:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a0290(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a02f6;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A02AAu); fn_005a5da0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a02f6;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A02B8u); fn_005a00c0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a02f6;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a02ce;
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.edi));
  goto L_005a02d4;
L_005a02ce:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A02D4u); fn_005a5cb0(cpu);
L_005a02d4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a02ee;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A02EEu); fn_005a1560(cpu);
L_005a02ee:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a02f6:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a0300(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a0352;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A031Cu); fn_005a2730(cpu);
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_e()) goto L_005a033e;
L_005a0320:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0327u); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_e()) goto L_005a033e;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A033Au); fn_005a2730(cpu);
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_ne()) goto L_005a0320;
L_005a033e:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0345u); fn_005a2730(cpu);
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_ne()) goto L_005a0352;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0352:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC8u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a0399;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0363u); fn_005a2730(cpu);
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_e()) goto L_005a0385;
L_005a0367:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A036Eu); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC8u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_e()) goto L_005a0385;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0381u); fn_005a2730(cpu);
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_ne()) goto L_005a0367;
L_005a0385:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A038Cu); fn_005a2730(cpu);
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_ne()) goto L_005a0399;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0399:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a03b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.push32(0x005A03BBu); fn_005a2730(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a03c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC8u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a0412;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A03D9u); fn_005a2730(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_e()) goto L_005a03fe;
L_005a03e0:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A03E7u); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC8u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_e()) goto L_005a03fe;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A03FAu); fn_005a2730(cpu);
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ne()) goto L_005a03e0;
L_005a03fe:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0405u); fn_005a2730(cpu);
  cpu.sub32(cpu.edi, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_005a0412;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0412:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a0420(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a0430(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a0440(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.esp += 4u; return;
}

void fn_005a0450(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a0462;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  goto L_005a0469;
L_005a0462:;
  cpu.push32(0x005A0467u); fn_005a5d60(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
L_005a0469:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a0478;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005a0478:;
  cpu.push32(0x005A047Du); fn_005a5d60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a0490(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.ecx, 0x80u);
  if (cpu.cc_ae()) goto L_005a04ce;
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x38u));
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
L_005a04ce:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a04f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0xBCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a0510(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ge()) goto L_005a0578;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_005a054c;
L_005a0531:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A0539u); fn_005a2a60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A0540u); fn_005a5cd0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ne()) goto L_005a0531;
L_005a054c:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_005a059b;
L_005a0556:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A055Eu); fn_005a2a60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A0565u); fn_005a5cd0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ne()) goto L_005a0556;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a0578:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0580u); fn_005a0300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a0590;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A058Cu); fn_005a03c0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a059b;
L_005a0590:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A059Bu); fn_005a2a60(cpu);
L_005a059b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a05b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ge()) goto L_005a0618;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_005a05ec;
L_005a05d1:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A05D9u); fn_005a2bc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A05E0u); fn_005a5cd0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ne()) goto L_005a05d1;
L_005a05ec:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_005a063b;
L_005a05f6:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A05FEu); fn_005a2bc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A0605u); fn_005a5cd0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ne()) goto L_005a05f6;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a0618:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0620u); fn_005a0300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a0630;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A062Cu); fn_005a03c0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a063b;
L_005a0630:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A063Bu); fn_005a2bc0(cpu);
L_005a063b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a0650(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ge()) goto L_005a06b8;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_005a068c;
L_005a0671:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A0679u); fn_005a2b60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A0680u); fn_005a5cd0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ne()) goto L_005a0671;
L_005a068c:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_005a06db;
L_005a0696:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A069Eu); fn_005a2b60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A06A5u); fn_005a5cd0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ne()) goto L_005a0696;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a06b8:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A06C0u); fn_005a0300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a06d0;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A06CCu); fn_005a03c0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a06db;
L_005a06d0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A06DBu); fn_005a2b60(cpu);
L_005a06db:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a06f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ge()) goto L_005a0707;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0707:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A070Fu); fn_005a0300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a0720;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A071Au); fn_005a2ea0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0720:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0728u); fn_005a03c0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a0739;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A0733u); fn_005a2ea0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0739:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a0750(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ge()) goto L_005a0767;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0767:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A076Fu); fn_005a0300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a0780;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A077Au); fn_005a2ec0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0780:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0788u); fn_005a03c0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a0799;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A0793u); fn_005a2ec0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0799:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a07b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ge()) goto L_005a07c7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a07c7:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A07CFu); fn_005a0300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a07e0;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A07DAu); fn_005a2eb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a07e0:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A07E8u); fn_005a03c0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a07f9;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A07F3u); fn_005a2eb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a07f9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a0810(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_l()) goto L_005a0828;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A0824u); fn_005a0300(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  goto L_005a082e;
L_005a0828:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
L_005a082e:;
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_005a083a;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a083a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x1u));
  cpu.sub8(cpu.al, 0x1u);
  if (cpu.cc_e()) goto L_005a0863;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a0863;
  cpu.push32(0x005A0853u); fn_005a2990(cpu);
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_005a0863;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.push32(0x005A0863u); fn_005a2a30(cpu);
L_005a0863:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A086Au); fn_005a29d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a0870(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0885u); fn_005a5d60(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_005a0894;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0894:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_g()) goto L_005a08a0;
  cpu.push32(0x005A08A0u); fn_004bbe70(cpu);
L_005a08a0:;
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.edi);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005A08ABu); fn_005a5d80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A08B2u); fn_005a2730(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005A08BAu); fn_005a0810(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a08d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a08e9;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a08e9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_005a0918;
L_005a08f0:;
  cpu.push32(0x005A08F5u); fn_005a5cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A0902u); fn_005a2a30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a0935;
  cpu.sub32(cpu.ecx, cpu.edi);
  if (cpu.cc_e()) goto L_005a08f0;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0918:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0920u); fn_005a03c0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a0935;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A092Bu); fn_005a2a30(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_005a0935;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0935:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a0940(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC8u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a095b;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a095b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_005a0991;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a0988;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_005a0969:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0971u); fn_005a29c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0978u); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC8u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_e()) goto L_005a0988;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a0969;
L_005a0988:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a0991:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A0999u); fn_005a03c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A09A4u); fn_005a29c0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_005a0988;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a09b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_005a09d2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x28u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a09d2:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A09D8u); fn_005a03c0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a09e7;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A09E7u); fn_005a2e40(cpu);
L_005a09e7:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a09f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_005a0a68;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a0a30;
L_005a0a08:;
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0A19u); fn_005a2cc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0A20u); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_e()) goto L_005a0a30;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a0a08;
L_005a0a30:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC8u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a0a85;
L_005a0a3a:;
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0A4Bu); fn_005a2cc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0A52u); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_e()) goto L_005a0a85;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a0a3a;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0a68:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A0A70u); fn_005a0300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a0a85;
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A0A85u); fn_005a2cc0(cpu);
L_005a0a85:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a0a90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_005a0b08;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a0ad0;
L_005a0aa8:;
  { uint32_t _v = 0xFFFFFF7Fu; cpu.push32(_v); }
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0AB9u); fn_005a2cc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0AC0u); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_e()) goto L_005a0ad0;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a0aa8;
L_005a0ad0:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC8u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a0b25;
L_005a0ada:;
  { uint32_t _v = 0xFFFFFF7Fu; cpu.push32(_v); }
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0AEBu); fn_005a2cc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0AF2u); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC8u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_e()) goto L_005a0b25;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a0ada;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0b08:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A0B10u); fn_005a0300(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a0b25;
  { uint32_t _v = 0xFFFFFF7Fu; cpu.push32(_v); }
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A0B25u); fn_005a2cc0(cpu);
L_005a0b25:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a0b30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_005a0b41;
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x20u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0b41:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A0B47u); fn_005a03c0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a0b56;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A0B52u); fn_005a2ed0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0b56:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a0b60(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_e()) goto L_005a0ba7;
L_005a0b71:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A0B78u); fn_005a5cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A0B85u); fn_005a5d30(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_005a0b8f;
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.ebx));
L_005a0b8f:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A0B96u); fn_005a21c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A0B9Du); fn_005a5e20(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_ne()) goto L_005a0b71;
L_005a0ba7:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_e()) goto L_005a0be7;
L_005a0bb1:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A0BB8u); fn_005a5cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A0BC5u); fn_005a5d30(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_005a0bcf;
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.ebx));
L_005a0bcf:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A0BD6u); fn_005a21c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A0BDDu); fn_005a5e20(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_ne()) goto L_005a0bb1;
L_005a0be7:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a0bf0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A0C03u); fn_005a1380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.push32(0x005A0C13u); fn_005a1f20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0C1Au); fn_005a0b60(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a0c20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>((~cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, cpu.eax));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a0c40(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.esp += 4u; return;
}

void fn_005a0c50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_005a0c63;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a0c63:;
  cpu.sub32(cpu.eax, 0xFFFFu);
  if (cpu.cc_le()) goto L_005a0c6f;
  cpu.eax = static_cast<uint32_t>(0xFFFFu);
L_005a0c6f:;
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a0c80(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.esp += 4u; return;
}

void fn_005a0c90(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC8u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a0cbc;
L_005a0c9e:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0CA5u); fn_005a27b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0CACu); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC8u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_e()) goto L_005a0cbc;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a0c9e;
L_005a0cbc:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a0ce4;
L_005a0cc6:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0CCDu); fn_005a27b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0CD4u); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_e()) goto L_005a0ce4;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a0cc6;
L_005a0ce4:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a0cf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC8u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a0d24;
L_005a0d05:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0D0Du); fn_005a27d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0D14u); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC8u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_e()) goto L_005a0d24;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a0d05;
L_005a0d24:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a0d4d;
L_005a0d2e:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0D36u); fn_005a27d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0D3Du); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xC4u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_e()) goto L_005a0d4d;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a0d2e;
L_005a0d4d:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a0d60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.push32(0x005A0D75u); fn_005a5e90(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a0d91;
  { uint32_t _v = 0x5DE038u; cpu.push32(_v); }
  cpu.push32(0x005A0D85u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 52u; return;
L_005a0d91:;
  { uint32_t _v = 0xC8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0D9Du); fn_005a5f90(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a0db3;
  { uint32_t _v = 0x5DE058u; cpu.push32(_v); }
  cpu.push32(0x005A0DABu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  goto L_005a0f2f;
L_005a0db3:;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A0DBAu); fn_005a6430(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.edx = static_cast<uint32_t>((cpu.edi + 0x4u));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005A0DCEu); fn_005a0ff0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a0f2f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x58u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005A0DE6u); fn_005a0ff0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a0f2f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x3Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005A0DFEu); fn_005a0ff0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a0f2f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.edx = static_cast<uint32_t>((cpu.edi + 0x20u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005A0E16u); fn_005a0ff0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a0f2f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x74u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005A0E2Eu); fn_005a0ff0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a0f2f;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_005a0e71;
  { uint32_t _v = 0x18u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0E48u); fn_005a5eb0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a0f2f;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A0E57u); fn_005a6110(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0E5Eu); fn_005a6110(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A0E65u); fn_005a6430(cpu);
  cpu.wr32((cpu.edi + 0x90u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0x94u), static_cast<uint32_t>(cpu.ebx));
L_005a0e71:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_005a0ea5;
  { uint32_t _v = 0x1Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0E83u); fn_005a5eb0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a0f2f;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0E92u); fn_005a6110(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A0E99u); fn_005a6430(cpu);
  cpu.wr32((cpu.edi + 0xB0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0xB4u), static_cast<uint32_t>(cpu.ebx));
L_005a0ea5:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_005a0ed5;
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0EB7u); fn_005a5eb0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a0f2f;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0EC2u); fn_005a6110(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A0EC9u); fn_005a6430(cpu);
  cpu.wr32((cpu.edi + 0xB8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0xBCu), static_cast<uint32_t>(cpu.ebx));
L_005a0ed5:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.ebx, cpu.eax);
  cpu.wr32((cpu.edi + 0x98u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0x9Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0xA0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_005a0f19;
  { uint32_t _v = 0x70u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0EFBu); fn_005a5eb0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a0f2f;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0F06u); fn_005a6110(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A0F0Du); fn_005a6430(cpu);
  cpu.wr32((cpu.edi + 0xA8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0xACu), static_cast<uint32_t>(cpu.ebx));
L_005a0f19:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_005a0f68;
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0F2Bu); fn_005a5eb0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a0f4e;
L_005a0f2f:;
  { uint32_t _v = 0x5DE080u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x005A0F3Bu); fn_00402630(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0F45u); fn_005a6080(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 52u; return;
L_005a0f4e:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0F55u); fn_005a6110(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A0F5Cu); fn_005a6430(cpu);
  cpu.wr32((cpu.edi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.edi + 0xC4u), static_cast<uint32_t>(cpu.ebx));
L_005a0f68:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, 0x80000000u));
  cpu.wr32((cpu.edi + 0xA4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 52u; return;
}

void fn_005a0f80(Cpu& cpu) {
  cpu.esp += 16u; return;
}

void fn_005a0f90(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x005A0F9Au); fn_005a1730(cpu);
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0FA3u); fn_005a1730(cpu);
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0FACu); fn_005a1730(cpu);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0FB5u); fn_005a1730(cpu);
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A0FBEu); fn_005a1730(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a0ff0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_ne()) goto L_005a1007;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.ebx));
  goto L_005a1039;
L_005a1007:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0xCCu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A1018u); fn_005a5eb0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a1025;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_005a1025:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A102Cu); fn_005a6110(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A1033u); fn_005a6430(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
L_005a1039:;
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(0x3F800000u));
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_005a1060(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.and8(cpu.al, cpu.al);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xA4u)));
  if (cpu.cc_e()) goto L_005a107f;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0x80000000u));
  cpu.wr32((cpu.ecx + 0xA4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a107f:;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x7FFFFFFFu));
  cpu.wr32((cpu.ecx + 0xA4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a1090(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xA4u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x80000000u));
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_005a10b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x005A10C1u); fn_005a1090(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a113f;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_005a10cf:;
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_005a10f2;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A1148u)); switch (_t) { case 0x005A10DBu: goto L_005a10db; case 0x005A10E0u: goto L_005a10e0; case 0x005A10E5u: goto L_005a10e5; case 0x005A10EAu: goto L_005a10ea; case 0x005A10EFu: goto L_005a10ef; default: cpu.last_ip = 0x005A10D4u; tail_indirect(cpu, _t); return; } }
L_005a10db:;
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x4u));
  goto L_005a10f2;
L_005a10e0:;
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x20u));
  goto L_005a10f2;
L_005a10e5:;
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x3Cu));
  goto L_005a10f2;
L_005a10ea:;
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x58u));
  goto L_005a10f2;
L_005a10ef:;
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x74u));
L_005a10f2:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a1131;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A1100u); fn_005a5ce0(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
L_005a1103:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A110Au); fn_005a5cd0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A1117u); fn_005a0010(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a112b;
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_e()) goto L_005a112b;
  cpu.sub32(cpu.esi, cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  if (cpu.cc_e()) goto L_005a112b;
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  goto L_005a1103;
L_005a112b:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_005a1131:;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x1u));
  cpu.sub32(cpu.ecx, 0x6u);
  if (cpu.cc_l()) goto L_005a10cf;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_005a113f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a1160(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x9Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a117c;
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(cpu.edi));
  goto L_005a1182;
L_005a117c:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A1182u); fn_005a5cb0(cpu);
L_005a1182:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x1u));
  cpu.wr32((cpu.esi + 0xA0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A119Fu); fn_005a65b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A11A6u); fn_005a65c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a11b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_005a11c6;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a11c6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x9Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a11de;
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a11de:;
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ne()) goto L_005a123e;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A11E9u); fn_005a5cd0(cpu);
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_ne()) goto L_005a1209;
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1209:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A1210u); fn_005a5cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A121Du); fn_005a5d30(cpu);
  cpu.sub32(cpu.edi, cpu.rd32((cpu.esi + 0x98u)));
  if (cpu.cc_ne()) goto L_005a125a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x9Cu)));
  cpu.push32(0x005A1230u); fn_005a5ce0(cpu);
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a123e:;
  cpu.sub32(cpu.edi, cpu.rd32((cpu.esi + 0x98u)));
  if (cpu.cc_ne()) goto L_005a1253;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A124Du); fn_005a5ce0(cpu);
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
L_005a1253:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A125Au); fn_005a5d30(cpu);
L_005a125a:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a1270(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ge()) goto L_005a128c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x98u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a128c:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x9Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A1299u); fn_005a65c0(cpu);
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_005a12bb;
L_005a129d:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A12A4u); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x9Cu)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_e()) goto L_005a12ca;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A12B7u); fn_005a65c0(cpu);
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_ne()) goto L_005a129d;
L_005a12bb:;
  cpu.wr32((cpu.edi + 0x98u), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a12ca:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a12e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_ne()) goto L_005a12f7;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a12f7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_005a1320;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A136Cu)); switch (_t) { case 0x005A1307u: goto L_005a1307; case 0x005A130Cu: goto L_005a130c; case 0x005A1311u: goto L_005a1311; case 0x005A1316u: goto L_005a1316; case 0x005A131Bu: goto L_005a131b; default: cpu.last_ip = 0x005A1300u; tail_indirect(cpu, _t); return; } }
L_005a1307:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x4u));
  goto L_005a1323;
L_005a130c:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x20u));
  goto L_005a1323;
L_005a1311:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x3Cu));
  goto L_005a1323;
L_005a1316:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x58u));
  goto L_005a1323;
L_005a131b:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x74u));
  goto L_005a1323;
L_005a1320:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_005a1323:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_005a132f;
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.ebx));
  goto L_005a134d;
L_005a132f:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A1337u); fn_005a5da0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a1345;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a1345:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A134Du); fn_005a5cb0(cpu);
L_005a134d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x1u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005A135Eu); fn_005a0430(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005A1365u); fn_005a0440(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a1380(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0x4u);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_a()) goto L_005a13d6;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A1414u)); switch (_t) { case 0x005A1396u: goto L_005a1396; case 0x005A139Bu: goto L_005a139b; case 0x005A13A0u: goto L_005a13a0; case 0x005A13A5u: goto L_005a13a5; case 0x005A13AAu: goto L_005a13aa; default: cpu.last_ip = 0x005A138Fu; tail_indirect(cpu, _t); return; } }
L_005a1396:;
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x4u));
  goto L_005a13ad;
L_005a139b:;
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x20u));
  goto L_005a13ad;
L_005a13a0:;
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x3Cu));
  goto L_005a13ad;
L_005a13a5:;
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x58u));
  goto L_005a13ad;
L_005a13aa:;
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x74u));
L_005a13ad:;
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x14u));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_005a13b2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a13cd;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a13c3;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  goto L_005a13c9;
L_005a13c3:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A13C9u); fn_005a5da0(cpu);
L_005a13c9:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a13df;
L_005a13cd:;
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x18u));
  cpu.sub32(cpu.ebx, 0x2u);
  if (cpu.cc_l()) goto L_005a13b2;
L_005a13d6:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a13df:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_ne()) goto L_005a1404;
  cpu.push32(0x005A13EAu); fn_005a5cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A13F3u); fn_005a5d30(cpu);
  cpu.al = static_cast<uint8_t>(cpu.neg8(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a1404:;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A140Bu); fn_005a5d30(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a1430(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.eax, 0x4u);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x10000u));
  if (cpu.cc_a()) goto L_005a146e;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A1544u)); switch (_t) { case 0x005A1455u: goto L_005a1455; case 0x005A145Au: goto L_005a145a; case 0x005A145Fu: goto L_005a145f; case 0x005A1464u: goto L_005a1464; case 0x005A1469u: goto L_005a1469; default: cpu.last_ip = 0x005A144Eu; tail_indirect(cpu, _t); return; } }
L_005a1455:;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x4u));
  goto L_005a1471;
L_005a145a:;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x20u));
  goto L_005a1471;
L_005a145f:;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x3Cu));
  goto L_005a1471;
L_005a1464:;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x58u));
  goto L_005a1471;
L_005a1469:;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x74u));
  goto L_005a1471;
L_005a146e:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_005a1471:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a1536;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005A1485u); fn_005a5da0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a1536;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a1500;
  cpu.push32(0x005A1499u); fn_005a5d60(cpu);
  cpu.sub32(cpu.eax, cpu.rd32(cpu.edi));
  if (cpu.cc_l()) goto L_005a1500;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  goto L_005a14a5;
L_005a14a2:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_005a14a5:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A14ACu); fn_005a0c80(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x005A14B8u); fn_005a0c80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_g()) goto L_005a14d8;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A14C6u); fn_005a0c80(cpu);
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)), cpu.eax);
  if (cpu.cc_le()) goto L_005a14d8;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A14D2u); fn_005a0c80(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.esi));
L_005a14d8:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A14DFu); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_ne()) goto L_005a14a2;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a1536;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x005A14F6u); fn_005a08d0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a1536;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
L_005a1500:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A150Cu); fn_005a1380(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a1536;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a1525;
  cpu.wr32((cpu.edi + 0x18u), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a1525:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005A152Bu); fn_005a5cb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a1536:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a1560(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0xFFFFFFFFu));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_005a1593;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A15D4u)); switch (_t) { case 0x005A157Au: goto L_005a157a; case 0x005A157Fu: goto L_005a157f; case 0x005A1584u: goto L_005a1584; case 0x005A1589u: goto L_005a1589; case 0x005A158Eu: goto L_005a158e; default: cpu.last_ip = 0x005A1573u; tail_indirect(cpu, _t); return; } }
L_005a157a:;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x4u));
  goto L_005a1596;
L_005a157f:;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x20u));
  goto L_005a1596;
L_005a1584:;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x3Cu));
  goto L_005a1596;
L_005a1589:;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x58u));
  goto L_005a1596;
L_005a158e:;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x74u));
  goto L_005a1596;
L_005a1593:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_005a1596:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a15cb;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A15A8u); fn_005a5da0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a15cb;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A15B5u); fn_005a1380(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a15cb;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A15C2u); fn_005a12e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a15cb:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a15f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A1604u); fn_005a16b0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a168c;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0xFFFFFFFFu));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_005a168c;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A1694u)); switch (_t) { case 0x005A161Bu: goto L_005a161b; case 0x005A1631u: goto L_005a1631; case 0x005A1647u: goto L_005a1647; case 0x005A165Du: goto L_005a165d; case 0x005A1673u: goto L_005a1673; default: cpu.last_ip = 0x005A1614u; tail_indirect(cpu, _t); return; } }
L_005a161b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.push32(0x005A1626u); fn_005a5ce0(cpu);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a1631:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x20u));
  cpu.push32(0x005A163Cu); fn_005a5ce0(cpu);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a1647:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x3Cu));
  cpu.push32(0x005A1652u); fn_005a5ce0(cpu);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a165d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x58u));
  cpu.push32(0x005A1668u); fn_005a5ce0(cpu);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a1673:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x74u));
  cpu.push32(0x005A1681u); fn_005a5ce0(cpu);
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a168c:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a16b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_005a170e;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A1718u)); switch (_t) { case 0x005A16C5u: goto L_005a16c5; case 0x005A16CAu: goto L_005a16ca; case 0x005A16CFu: goto L_005a16cf; case 0x005A16D4u: goto L_005a16d4; case 0x005A16D9u: goto L_005a16d9; default: cpu.last_ip = 0x005A16BEu; tail_indirect(cpu, _t); return; } }
L_005a16c5:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x4u));
  goto L_005a16dc;
L_005a16ca:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x20u));
  goto L_005a16dc;
L_005a16cf:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x3Cu));
  goto L_005a16dc;
L_005a16d4:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x58u));
  goto L_005a16dc;
L_005a16d9:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x74u));
L_005a16dc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a170e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A16ECu); fn_005a5da0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_005a170e;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A16F9u); fn_005a5d30(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a1706;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A1706u); fn_005a5cb0(cpu);
L_005a1706:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a170e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a1730(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_005a17ee;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A17F8u)); switch (_t) { case 0x005A174Eu: goto L_005a174e; case 0x005A1753u: goto L_005a1753; case 0x005A1758u: goto L_005a1758; case 0x005A175Du: goto L_005a175d; case 0x005A1762u: goto L_005a1762; default: cpu.last_ip = 0x005A1747u; tail_indirect(cpu, _t); return; } }
L_005a174e:;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  goto L_005a1765;
L_005a1753:;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x20u));
  goto L_005a1765;
L_005a1758:;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x3Cu));
  goto L_005a1765;
L_005a175d:;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x58u));
  goto L_005a1765;
L_005a1762:;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x74u));
L_005a1765:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.and32(cpu.esi, cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.esi);
  if (cpu.cc_e()) goto L_005a17a5;
L_005a1774:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_ne()) goto L_005a1781;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A1781u); fn_005a0c90(cpu);
L_005a1781:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A1788u); fn_005a5cd0(cpu);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A1793u); fn_005a08d0(cpu);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.cl = static_cast<uint8_t>(cpu.and8(cpu.cl, cpu.al));
  cpu.sub32(cpu.edi, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(cpu.cl));
  if (cpu.cc_e()) goto L_005a17a5;
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_005a1774;
L_005a17a5:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x14u)));
  cpu.and32(cpu.esi, cpu.esi);
  cpu.ebx = static_cast<uint32_t>(cpu.esi);
  if (cpu.cc_e()) goto L_005a17e2;
L_005a17b1:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_ne()) goto L_005a17be;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A17BEu); fn_005a0c90(cpu);
L_005a17be:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A17C5u); fn_005a5cd0(cpu);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A17D0u); fn_005a08d0(cpu);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.cl = static_cast<uint8_t>(cpu.and8(cpu.cl, cpu.al));
  cpu.sub32(cpu.edi, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(cpu.cl));
  if (cpu.cc_e()) goto L_005a17e2;
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_005a17b1;
L_005a17e2:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a17ee:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a1810(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a1826;
L_005a181a:;
  cpu.push32(0x005A181Fu); fn_005a0bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a181a;
L_005a1826:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a1839;
L_005a182d:;
  cpu.push32(0x005A1832u); fn_005a0bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a182d;
L_005a1839:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a184c;
L_005a1840:;
  cpu.push32(0x005A1845u); fn_005a0bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a1840;
L_005a184c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a185f;
L_005a1853:;
  cpu.push32(0x005A1858u); fn_005a0bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a1853;
L_005a185f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a1872;
L_005a1866:;
  cpu.push32(0x005A186Bu); fn_005a0bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a1866;
L_005a1872:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a1885;
L_005a1879:;
  cpu.push32(0x005A187Eu); fn_005a0bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a1879;
L_005a1885:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a1898;
L_005a188c:;
  cpu.push32(0x005A1891u); fn_005a0bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a188c;
L_005a1898:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a18ab;
L_005a189f:;
  cpu.push32(0x005A18A4u); fn_005a0bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a189f;
L_005a18ab:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a18c4;
L_005a18b5:;
  cpu.push32(0x005A18BAu); fn_005a0bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a18b5;
L_005a18c4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a18dd;
L_005a18ce:;
  cpu.push32(0x005A18D3u); fn_005a0bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a18ce;
L_005a18dd:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a18e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_005a1932;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A1938u)); switch (_t) { case 0x005A18F3u: goto L_005a18f3; case 0x005A18FFu: goto L_005a18ff; case 0x005A190Bu: goto L_005a190b; case 0x005A1917u: goto L_005a1917; case 0x005A1923u: goto L_005a1923; default: cpu.last_ip = 0x005A18ECu; tail_indirect(cpu, _t); return; } }
L_005a18f3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.push32(0x005A18FBu); fn_005a0450(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a18ff:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.push32(0x005A1907u); fn_005a0450(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a190b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x50u)));
  cpu.push32(0x005A1913u); fn_005a0450(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1917:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x6Cu)));
  cpu.push32(0x005A191Fu); fn_005a0450(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1923:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x88u)));
  cpu.push32(0x005A192Eu); fn_005a0450(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1932:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a1950(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_005a19a2;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A19A8u)); switch (_t) { case 0x005A1963u: goto L_005a1963; case 0x005A196Fu: goto L_005a196f; case 0x005A197Bu: goto L_005a197b; case 0x005A1987u: goto L_005a1987; case 0x005A1993u: goto L_005a1993; default: cpu.last_ip = 0x005A195Cu; tail_indirect(cpu, _t); return; } }
L_005a1963:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.push32(0x005A196Bu); fn_005a0450(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a196f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.push32(0x005A1977u); fn_005a0450(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a197b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x54u)));
  cpu.push32(0x005A1983u); fn_005a0450(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1987:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x70u)));
  cpu.push32(0x005A198Fu); fn_005a0450(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1993:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8Cu)));
  cpu.push32(0x005A199Eu); fn_005a0450(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a19a2:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a19c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_005a1a92;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A1A98u)); switch (_t) { case 0x005A19D9u: goto L_005a19d9; case 0x005A19DEu: goto L_005a19de; case 0x005A19E3u: goto L_005a19e3; case 0x005A19E8u: goto L_005a19e8; case 0x005A19EDu: goto L_005a19ed; default: cpu.last_ip = 0x005A19D2u; tail_indirect(cpu, _t); return; } }
L_005a19d9:;
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x4u));
  goto L_005a19f0;
L_005a19de:;
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x20u));
  goto L_005a19f0;
L_005a19e3:;
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x3Cu));
  goto L_005a19f0;
L_005a19e8:;
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x58u));
  goto L_005a19f0;
L_005a19ed:;
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x74u));
L_005a19f0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ebx = static_cast<uint32_t>(cpu.esi);
L_005a19fc:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a1a44;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A1A0Bu); fn_005a06f0(cpu);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x005A1A16u); fn_005a0510(cpu);
  cpu.sub32(cpu.rd32((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_ne()) goto L_005a1a33;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A1A25u); fn_005a06f0(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x005A1A33u); fn_005a0cf0(cpu);
L_005a1a33:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A1A3Au); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a1a44;
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_ne()) goto L_005a19fc;
L_005a1a44:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.esi);
L_005a1a4a:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a1a92;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A1A59u); fn_005a06f0(cpu);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x005A1A64u); fn_005a0510(cpu);
  cpu.sub32(cpu.rd32((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_ne()) goto L_005a1a81;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A1A73u); fn_005a06f0(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x005A1A81u); fn_005a0cf0(cpu);
L_005a1a81:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A1A88u); fn_005a5cd0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a1a92;
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_ne()) goto L_005a1a4a;
L_005a1a92:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a1ab0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_005a1ae9;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A1AF4u)); switch (_t) { case 0x005A1AC3u: goto L_005a1ac3; case 0x005A1ACAu: goto L_005a1aca; case 0x005A1AD1u: goto L_005a1ad1; case 0x005A1AD8u: goto L_005a1ad8; case 0x005A1ADFu: goto L_005a1adf; default: cpu.last_ip = 0x005A1ABCu; tail_indirect(cpu, _t); return; } }
L_005a1ac3:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1aca:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1ad1:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x48u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1ad8:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x64u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1adf:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x80u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1ae9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a1b10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xA4u)));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>((~cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, cpu.eax));
  cpu.wr32((cpu.ecx + 0xA4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a1b40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xA4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.sub32(cpu.ecx, cpu.eax);
  cpu.dl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.al = static_cast<uint8_t>(cpu.dl);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a1b60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_005a1ba1;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A1BA8u)); switch (_t) { case 0x005A1B73u: goto L_005a1b73; case 0x005A1B7Du: goto L_005a1b7d; case 0x005A1B87u: goto L_005a1b87; case 0x005A1B91u: goto L_005a1b91; case 0x005A1B9Bu: goto L_005a1b9b; default: cpu.last_ip = 0x005A1B6Cu; tail_indirect(cpu, _t); return; } }
L_005a1b73:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a1b7d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a1b87:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a1b91:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x58u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a1b9b:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x74u), static_cast<uint32_t>(cpu.edx));
L_005a1ba1:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a1bc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_005a1bf9;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A1C00u)); switch (_t) { case 0x005A1BD3u: goto L_005a1bd3; case 0x005A1BDAu: goto L_005a1bda; case 0x005A1BE1u: goto L_005a1be1; case 0x005A1BE8u: goto L_005a1be8; case 0x005A1BEFu: goto L_005a1bef; default: cpu.last_ip = 0x005A1BCCu; tail_indirect(cpu, _t); return; } }
L_005a1bd3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1bda:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1be1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x50u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1be8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x6Cu)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1bef:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x88u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1bf9:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a1c20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_005a1c59;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A1C60u)); switch (_t) { case 0x005A1C33u: goto L_005a1c33; case 0x005A1C3Au: goto L_005a1c3a; case 0x005A1C41u: goto L_005a1c41; case 0x005A1C48u: goto L_005a1c48; case 0x005A1C4Fu: goto L_005a1c4f; default: cpu.last_ip = 0x005A1C2Cu; tail_indirect(cpu, _t); return; } }
L_005a1c33:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1c3a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1c41:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x54u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1c48:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x70u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1c4f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8Cu)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1c59:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a1c80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_005a1cff;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A1D08u)); switch (_t) { case 0x005A1C94u: goto L_005a1c94; case 0x005A1C99u: goto L_005a1c99; case 0x005A1C9Eu: goto L_005a1c9e; case 0x005A1CA3u: goto L_005a1ca3; case 0x005A1CA8u: goto L_005a1ca8; default: cpu.last_ip = 0x005A1C8Du; tail_indirect(cpu, _t); return; } }
L_005a1c94:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x4u));
  goto L_005a1cab;
L_005a1c99:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x20u));
  goto L_005a1cab;
L_005a1c9e:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x3Cu));
  goto L_005a1cab;
L_005a1ca3:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x58u));
  goto L_005a1cab;
L_005a1ca8:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x74u));
L_005a1cab:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a1cff;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A1CBDu); fn_005a5cd0(cpu);
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ne()) goto L_005a1cde;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x005A1CD6u); fn_005a5d30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1cde:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.push32(0x005A1CE6u); fn_005a5cd0(cpu);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A1CF7u); fn_005a5d30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1cff:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a1d20(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a1d90;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A1D3Bu); fn_005a5cd0(cpu);
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ne()) goto L_005a1d55;
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(0x0u));
  goto L_005a1d73;
L_005a1d55:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.push32(0x005A1D60u); fn_005a5cd0(cpu);
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.eax));
L_005a1d73:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.push32(0x005A1D7Eu); fn_005a5cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A1D8Bu); fn_005a5d30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005a1d90:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a1da0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A1DB1u); fn_005a5cd0(cpu);
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ne()) goto L_005a1dcf;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0xB0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A1DCAu); fn_005a5d30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005a1dcf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.push32(0x005A1DDAu); fn_005a5cd0(cpu);
  cpu.wr32((cpu.esi + 0xB0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A1DF4u); fn_005a5d30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a1e00(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A1E11u); fn_005a5cd0(cpu);
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ne()) goto L_005a1e2f;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xACu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A1E2Au); fn_005a5d30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005a1e2f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA8u)));
  cpu.push32(0x005A1E3Au); fn_005a5cd0(cpu);
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0xACu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A1E54u); fn_005a5d30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a1e60(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A1E71u); fn_005a5cd0(cpu);
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ne()) goto L_005a1e8f;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0xB8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A1E8Au); fn_005a5d30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005a1e8f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB8u)));
  cpu.push32(0x005A1E9Au); fn_005a5cd0(cpu);
  cpu.wr32((cpu.esi + 0xB8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A1EB4u); fn_005a5d30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a1ec0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A1ED1u); fn_005a5cd0(cpu);
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ne()) goto L_005a1eef;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A1EEAu); fn_005a5d30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005a1eef:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.push32(0x005A1EFAu); fn_005a5cd0(cpu);
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A1F14u); fn_005a5d30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a1f20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_005a1f79;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A1F80u)); switch (_t) { case 0x005A1F34u: goto L_005a1f34; case 0x005A1F39u: goto L_005a1f39; case 0x005A1F3Eu: goto L_005a1f3e; case 0x005A1F43u: goto L_005a1f43; case 0x005A1F48u: goto L_005a1f48; default: cpu.last_ip = 0x005A1F2Du; tail_indirect(cpu, _t); return; } }
L_005a1f34:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x4u));
  goto L_005a1f4b;
L_005a1f39:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x20u));
  goto L_005a1f4b;
L_005a1f3e:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x3Cu));
  goto L_005a1f4b;
L_005a1f43:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x58u));
  goto L_005a1f4b;
L_005a1f48:;
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x74u));
L_005a1f4b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a1f64;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a1f64:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A1F6Eu); fn_005a5cb0(cpu);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
L_005a1f79:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a1fa0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x90u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a1fcb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a1fcb:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A1FD5u); fn_005a5cb0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a1ff0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a201b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0xB0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a201b:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A2025u); fn_005a5cb0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  cpu.wr32((cpu.esi + 0xB0u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2040(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a206b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.esi + 0xACu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a206b:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A2075u); fn_005a5cb0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0xACu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2090(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a20bb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0xB8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a20bb:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A20C5u); fn_005a5cb0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.wr32((cpu.esi + 0xB8u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a20e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a210b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a210b:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A2115u); fn_005a5cb0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2130(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x005A2138u); fn_005a5c30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(0x3F800000u);
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.esi + 0x18u), static_cast<uint8_t>(cpu.al));
  cpu.wr32((cpu.esi + 0x68u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(0xFu));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(0x1000u));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a21c0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_005a21f5;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A221Cu)); switch (_t) { case 0x005A21D3u: goto L_005a21d3; case 0x005A21DCu: goto L_005a21dc; case 0x005A21E5u: goto L_005a21e5; case 0x005A21EEu: goto L_005a21ee; default: cpu.last_ip = 0x005A21CCu; tail_indirect(cpu, _t); return; } }
L_005a21d3:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A21DAu); fn_005a3990(cpu);
  goto L_005a21f5;
L_005a21dc:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A21E3u); fn_005a6df0(cpu);
  goto L_005a21f5;
L_005a21e5:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A21ECu); fn_005a4a40(cpu);
  goto L_005a21f5;
L_005a21ee:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A21F5u); fn_005a21c0(cpu);
L_005a21f5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a2201;
  cpu.push32(0x005A2201u); fn_005a3890(cpu);
L_005a2201:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a220d;
  cpu.push32(0x005A220Du); fn_005a4cd0(cpu);
L_005a220d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a221a;
  fn_005a6980(cpu); return;
L_005a221a:;
  cpu.esp += 4u; return;
}

void fn_005a2230(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2250(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.esp += 4u; return;
}

void fn_005a2260(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2270(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFFu));
  cpu.sub32(cpu.ebx, 0x4u);
  if (cpu.cc_a()) goto L_005a229d;
  { uint32_t _t = cpu.rd32(((cpu.ebx * 4u) + 0x5A2444u)); switch (_t) { case 0x005A2288u: goto L_005a2288; case 0x005A2296u: goto L_005a2296; case 0x005A228Fu: goto L_005a228f; case 0x005A22E0u: goto L_005a22e0; case 0x005A2324u: goto L_005a2324; case 0x005A2368u: goto L_005a2368; case 0x005A23ACu: goto L_005a23ac; case 0x005A23EDu: goto L_005a23ed; default: cpu.last_ip = 0x005A2281u; tail_indirect(cpu, _t); return; } }
L_005a2288:;
  cpu.edi = static_cast<uint32_t>(0xACu);
  goto L_005a22a0;
L_005a228f:;
  cpu.edi = static_cast<uint32_t>(0xC4u);
  goto L_005a22a0;
L_005a2296:;
  cpu.edi = static_cast<uint32_t>(0xC8u);
  goto L_005a22a0;
L_005a229d:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_005a22a0:;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x7u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFFFFF8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005A22ACu); fn_005a5e30(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a22bc;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a22bc:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.sub32(cpu.ebx, 0x4u);
  cpu.rep_stosb();
  if (cpu.cc_a()) goto L_005a242c;
  { uint32_t _t = cpu.rd32(((cpu.ebx * 4u) + 0x5A2458u)); switch (_t) { case 0x005A22E0u: goto L_005a22e0; case 0x005A2324u: goto L_005a2324; case 0x005A2368u: goto L_005a2368; case 0x005A23ACu: goto L_005a23ac; case 0x005A23EDu: goto L_005a23ed; case 0x005A2288u: goto L_005a2288; case 0x005A2296u: goto L_005a2296; case 0x005A228Fu: goto L_005a228f; default: cpu.last_ip = 0x005A22D9u; tail_indirect(cpu, _t); return; } }
L_005a22e0:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A22E7u); fn_005a3970(cpu);
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(0x5A4220u));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(0x5A4440u));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(0x5A4310u));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(0x5A4490u));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(0x5A44E0u));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0x5A4530u));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x5A45A0u));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(0x5A45F0u));
  goto L_005a242c;
L_005a2324:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A232Bu); fn_005a6f20(cpu);
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(0x5A6C20u));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(0x5A6C30u));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(0x5A6CB0u));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(0x5A6D00u));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(0x5A6D30u));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0x5A6D40u));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x5A6D50u));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(0x5A6D60u));
  goto L_005a242c;
L_005a2368:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A236Fu); fn_005a46b0(cpu);
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(0x5A47D0u));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(0x5A47E0u));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(0x5A4870u));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(0x5A48B0u));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(0x5A48E0u));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0x5A4920u));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x5A4930u));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(0x5A4990u));
  goto L_005a242c;
L_005a23ac:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A23B3u); fn_005a6f20(cpu);
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(0x5A6EA0u));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(0x5A6EB0u));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(0x5A6EC0u));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(0x5A6ED0u));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(0x5A6EE0u));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0x5A6EF0u));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x5A6F00u));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(0x5A6F10u));
  goto L_005a242c;
L_005a23ed:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A23F4u); fn_005a2130(cpu);
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(0x5A6E00u));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(0x5A6E10u));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(0x5A6E20u));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(0x5A6E30u));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(0x5A6E40u));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0x5A6E70u));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x5A6E80u));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(0x5A29C0u));
L_005a242c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a2470(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a2494;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.push32(0x005A2489u); fn_005a2270(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a2494;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
L_005a2494:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x005A249Fu); fn_005a74c0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0xFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFu));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0xFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.edx));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_005a24e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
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
  cpu.push32(0x005A24FCu); fn_005a2500(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_005a2500(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ebx));
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.esi = static_cast<uint32_t>(cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x0u));
  if (cpu.cc_ne()) goto L_005a2531;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.push32(0x005A2527u); fn_005a2270(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a257b;
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x1u));
L_005a2531:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.push32(0x005A2539u); fn_005a6930(cpu);
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_ne()) goto L_005a254a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_005a255b;
L_005a254a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.dl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_005a255b:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A2562u); fn_005a69a0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_005a2586;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A256Du); fn_005a6980(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a257b;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A257Bu); fn_005a21c0(cpu);
L_005a257b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_005a2586:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x005A2590u); fn_005a6b90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_ne()) goto L_005a25fe;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A25A9u); fn_005a3b20(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a25c0;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x005A25B9u); fn_005a6980(cpu);
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(0x0u));
L_005a25c0:;
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_ne()) goto L_005a25fe;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a25dd;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A25D2u); fn_005a21c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_005a25dd:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a25ec;
  cpu.push32(0x005A25ECu); fn_005a4cd0(cpu);
L_005a25ec:;
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_005a25fe:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_005a2610(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x0u));
  if (cpu.cc_ne()) goto L_005a2643;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x005A2634u); fn_005a2270(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a2643;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_005a2643:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x005A2651u); fn_005a2740(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a266e;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a2663;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A2663u); fn_005a21c0(cpu);
L_005a2663:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_005a266e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A2681u); fn_005a2500(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_005a26a4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a2696;
  cpu.push32(0x005A2693u); fn_005a4cd0(cpu);
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.edi));
L_005a2696:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a26a4;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A26A4u); fn_005a21c0(cpu);
L_005a26a4:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_005a26b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005A26C2u); fn_005a2710(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A26D0u); fn_005a2270(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_005a26dd;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a26dd:;
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  if (cpu.cc_ne()) goto L_005a26eb;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A26E8u); fn_005a39e0(cpu);
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
L_005a26eb:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2700(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2710(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.esp += 4u; return;
}

void fn_005a2720(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x48u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2730(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x48u)));
  cpu.esp += 4u; return;
}

void fn_005a2740(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.push32(0x005A274Fu); fn_005a4c80(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A275Cu); fn_005a4e70(cpu);
  cpu.wr32((cpu.edi + 0x1Cu), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2770(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.esp += 4u; return;
}

void fn_005a2780(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A278Fu); fn_005a3860(cpu);
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a27b0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a27c5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a27c5;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  fn_005a3650(cpu); return;
L_005a27c5:;
  cpu.esp += 4u; return;
}

void fn_005a27d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a27ec;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a27ec;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A27ECu); fn_005a3790(cpu);
L_005a27ec:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a27f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x58u)));
  cpu.esp += 4u; return;
}

void fn_005a2800(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.esp += 4u; return;
}

void fn_005a2810(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x18u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.and8(cpu.al, 0x8u);
  if (cpu.cc_e()) goto L_005a2911;
  cpu.and8(cpu.al, 0x80u);
  if (cpu.cc_e()) goto L_005a2911;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_005a283c;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a283c:;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x005A2843u); fn_005a0b30(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x94u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x98u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x9Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xA0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x005A2887u); fn_005a1270(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A288Eu); fn_005a6750(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a28f0;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x78u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x005A28A3u); fn_005a2a60(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005A28AEu); fn_005a2bc0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x7Cu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x005A28BFu); fn_005a2b60(cpu);
  cpu.and8(cpu.rd8((cpu.esi + 0x44u)), 0x20u);
  if (cpu.cc_e()) goto L_005a28e0;
  { uint32_t _v = 0xFFFFFFDFu; cpu.push32(_v); }
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A28D0u); fn_005a2cc0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.esi + 0x40u)); cpu.last_ip = 0x005A28D4u; cpu.push32(0x005A28D7u); call_indirect(cpu, _t); }
L_005a28d7:;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a28e0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.esi + 0x24u)); cpu.last_ip = 0x005A28E6u; cpu.push32(0x005A28E9u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a28f0:;
  cpu.and8(cpu.rd8((cpu.esi + 0x44u)), 0x40u);
  if (cpu.cc_e()) goto L_005a28d7;
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A2901u); fn_005a2cc0(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.esi + 0x40u)); cpu.last_ip = 0x005A2905u; cpu.push32(0x005A2908u); call_indirect(cpu, _t); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a2911:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A2918u); fn_005a2990(cpu);
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_e()) goto L_005a2926;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a2926:;
  cpu.and8(cpu.rd8((cpu.esi + 0x44u)), 0x1u);
  if (cpu.cc_e()) goto L_005a293a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A293Au); fn_005a2a60(cpu);
L_005a293a:;
  cpu.and8(cpu.rd8((cpu.esi + 0x44u)), 0x2u);
  if (cpu.cc_e()) goto L_005a294e;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005A294Eu); fn_005a2bc0(cpu);
L_005a294e:;
  cpu.and8(cpu.rd8((cpu.esi + 0x44u)), 0x4u);
  if (cpu.cc_e()) goto L_005a2962;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A2962u); fn_005a2b60(cpu);
L_005a2962:;
  cpu.and8(cpu.rd8((cpu.esi + 0x44u)), 0x8u);
  if (cpu.cc_e()) goto L_005a2976;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x94u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A2976u); fn_005a2e40(cpu);
L_005a2976:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.esi + 0x24u)); cpu.last_ip = 0x005A297Cu; cpu.push32(0x005A297Fu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2990(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.esi + 0x28u)); cpu.last_ip = 0x005A2994u; cpu.push32(0x005A2997u); call_indirect(cpu, _t); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_005a29a2;
  cpu.sub32(cpu.edi, 0x4u);
  if (cpu.cc_ne()) goto L_005a29af;
L_005a29a2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A29AFu); fn_005a0290(cpu);
L_005a29af:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a29c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x40u)); cpu.last_ip = 0x005A29C7u; cpu.push32(0x005A29CAu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a29d0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A29E0u); fn_005a0190(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_005a29f8;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.push32(0x005A29F0u); fn_005a03c0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a29f8;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005a29f8:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.esi + 0x2Cu)); cpu.last_ip = 0x005A29FAu; cpu.push32(0x005A29FDu); call_indirect(cpu, _t); }
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_005a2a12;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005A2A0Eu); fn_005a0290(cpu);
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005a2a12:;
  { uint32_t _v = 0xFFFFFFDFu; cpu.push32(_v); }
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A2A1Du); fn_005a2cc0(cpu);
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a2a30(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A2A40u); fn_005a0290(cpu);
  { uint32_t _v = 0xFFFFFFDFu; cpu.push32(_v); }
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A2A4Bu); fn_005a2cc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.esi + 0x30u)); cpu.last_ip = 0x005A2A4Du; cpu.push32(0x005A2A50u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a2a60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a2af5;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005A2A7Fu); fn_005a1ab0(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005a2aa4;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.esi + 0x34u)); cpu.last_ip = 0x005A2A9Cu; cpu.push32(0x005A2A9Fu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a2aa4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A2AB0u); fn_005a1ab0(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_005a2ad5;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x3F800000u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.esi + 0x34u)); cpu.last_ip = 0x005A2ACDu; cpu.push32(0x005A2AD0u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a2ad5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x005A2AE1u); fn_005a1ab0(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.esi + 0x34u)); cpu.last_ip = 0x005A2AEDu; cpu.push32(0x005A2AF0u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a2af5:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005a2b1a;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.esi + 0x34u)); cpu.last_ip = 0x005A2B12u; cpu.push32(0x005A2B15u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a2b1a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_005a2b3f;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x3F800000u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.esi + 0x34u)); cpu.last_ip = 0x005A2B37u; cpu.push32(0x005A2B3Au); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a2b3f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.esi + 0x34u)); cpu.last_ip = 0x005A2B4Au; cpu.push32(0x005A2B4Du); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2b60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x7Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005a2b92;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wrf32((cpu.ecx + 0x88u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x38u)); cpu.last_ip = 0x005A2B8Bu; cpu.push32(0x005A2B8Eu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a2b92:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0578u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_005a2ba7;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0578u)));
L_005a2ba7:;
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wrf32((cpu.ecx + 0x88u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x38u)); cpu.last_ip = 0x005A2BB4u; cpu.push32(0x005A2BB7u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2bc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x80u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0408u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005a2bf5;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wrf32((cpu.ecx + 0x8Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x3Cu)); cpu.last_ip = 0x005A2BEEu; cpu.push32(0x005A2BF1u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a2bf5:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_005a2c0a;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
L_005a2c0a:;
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wrf32((cpu.ecx + 0x8Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x3Cu)); cpu.last_ip = 0x005A2C17u; cpu.push32(0x005A2C1Au); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2c20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_005a2c33;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x64u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a2c33:;
  cpu.sub32(cpu.eax, 0xFFFFu);
  if (cpu.cc_le()) goto L_005a2c3f;
  cpu.eax = static_cast<uint32_t>(0xFFFFu);
L_005a2c3f:;
  cpu.wr32((cpu.ecx + 0x64u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2c50(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x64u)));
  cpu.esp += 4u; return;
}

void fn_005a2c60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.wr8((cpu.ecx + 0x18u), static_cast<uint8_t>(cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2c80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x68u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2c90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x6Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2ca0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x70u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2cb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x74u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2cc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>((~cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, cpu.eax));
  cpu.wr32((cpu.ecx + 0x44u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a2ce0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.esp += 4u; return;
}

void fn_005a2cf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ax = static_cast<uint16_t>(cpu.rd16(cpu.edi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A2D05u); fn_005a2c20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A2D10u); fn_005a2d40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005A2D1Bu); fn_005a2e20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A2D26u); fn_005a2e00(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x10u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A2D31u); fn_005a2e40(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2d40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a2de3;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005A2D60u); fn_005a1ab0(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005a2d8a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32((cpu.esi + 0x84u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.esi + 0x34u)); cpu.last_ip = 0x005A2D82u; cpu.push32(0x005A2D85u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a2d8a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A2D96u); fn_005a1ab0(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_005a2dc0;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32((cpu.esi + 0x84u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.esi + 0x34u)); cpu.last_ip = 0x005A2DB8u; cpu.push32(0x005A2DBBu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a2dc0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x005A2DCCu); fn_005a1ab0(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wrf32((cpu.esi + 0x84u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _t = cpu.rd32((cpu.esi + 0x34u)); cpu.last_ip = 0x005A2DDBu; cpu.push32(0x005A2DDEu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a2de3:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.esi + 0x34u)); cpu.last_ip = 0x005A2DF1u; cpu.push32(0x005A2DF4u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2e00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x7Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x88u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x38u)); cpu.last_ip = 0x005A2E12u; cpu.push32(0x005A2E15u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2e20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x80u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8Cu), static_cast<uint32_t>(cpu.edx));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x3Cu)); cpu.last_ip = 0x005A2E35u; cpu.push32(0x005A2E38u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2e40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ecx + 0x94u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x98u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x9Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2e70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ecx + 0xA0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0xA4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0xA8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a2ea0(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x84u))));
  cpu.esp += 4u; return;
}

void fn_005a2eb0(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x88u))));
  cpu.esp += 4u; return;
}

void fn_005a2ec0(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8Cu))));
  cpu.esp += 4u; return;
}

void fn_005a2ed0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x94u));
  cpu.esp += 4u; return;
}

void fn_005a2f50(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x68u)));
  cpu.esp += 4u; return;
}

void fn_005a2f60(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x6Cu)));
  cpu.esp += 4u; return;
}

void fn_005a2f70(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x70u)));
  cpu.esp += 4u; return;
}

void fn_005a2f80(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x74u)));
  cpu.esp += 4u; return;
}

void fn_005a2f90(Cpu& cpu) {
  cpu.wr8((cpu.ecx + 0x60u), static_cast<uint8_t>(0x1u));
  cpu.esp += 4u; return;
}

void fn_005a2fa0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr16((cpu.eax + 0x18u), static_cast<uint16_t>(cpu.cx));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr32((cpu.eax + 0x28u), static_cast<uint32_t>(0x3F7AE148u));
  cpu.wr16((cpu.eax + 0x1Au), static_cast<uint16_t>(cpu.cx));
  cpu.wr16((cpu.eax + 0x1Cu), static_cast<uint16_t>(cpu.cx));
  cpu.wr16((cpu.eax + 0x1Eu), static_cast<uint16_t>(cpu.cx));
  cpu.wr16((cpu.eax + 0x20u), static_cast<uint16_t>(cpu.cx));
  cpu.wr16((cpu.eax + 0x22u), static_cast<uint16_t>(0x5622u));
  cpu.esp += 4u; return;
}

void fn_005a2fe0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AF0F8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_e()) goto L_005a301f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x48u)); cpu.last_ip = 0x005A3010u; cpu.push32(0x005A3013u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x005A3019u; cpu.push32(0x005A301Cu); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
L_005a301f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(0x2u);
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_005a303b;
  cpu.sub16(cpu.rd16((cpu.esi + 0x18u)), cpu.bx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A3035u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edi));
L_005a303b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_005a3052;
  cpu.sub16(cpu.rd16((cpu.esi + 0x18u)), cpu.bx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A304Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.edi));
L_005a3052:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_005a3069;
  cpu.sub16(cpu.rd16((cpu.esi + 0x18u)), cpu.bx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A3063u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.edi));
L_005a3069:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_005a3080;
  cpu.sub16(cpu.rd16((cpu.esi + 0x18u)), cpu.bx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A307Au); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.edi));
L_005a3080:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a30a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(0x0u));
  cpu.wr16((cpu.esi + 0x18u), static_cast<uint16_t>(0x0u));
  if (cpu.cc_ne()) goto L_005a30c5;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a30c5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a30ee;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A30D8u); fn_005a74e0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_005a30ee;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A30E6u); fn_005a3120(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a30ee:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x10u)); cpu.last_ip = 0x005A30F7u; cpu.push32(0x005A30FAu); call_indirect(cpu, _t); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x34u)); cpu.last_ip = 0x005A3104u; cpu.push32(0x005A3107u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a3120(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  cpu.wr16((cpu.ecx + 0x20u), static_cast<uint16_t>(cpu.ax));
  cpu.wr16((cpu.ecx + 0x1Eu), static_cast<uint16_t>(cpu.ax));
  cpu.wr16((cpu.ecx + 0x1Cu), static_cast<uint16_t>(cpu.ax));
  cpu.wr16((cpu.ecx + 0x1Au), static_cast<uint16_t>(cpu.ax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a3140;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x48u)); cpu.last_ip = 0x005A313Du; cpu.push32(0x005A3140u); call_indirect(cpu, _t); }
L_005a3140:;
  cpu.esp += 4u; return;
}

void fn_005a3150(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub16(cpu.rd16((cpu.esi + 0x18u)), 0x0u);
  if (cpu.cc_ne()) goto L_005a3236;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B112Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A3177u); fn_00581608(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_ne()) goto L_005a3195;
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.di)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x3u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005A318Fu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
L_005a3195:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a31ae;
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.di)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x3u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005A31A8u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
L_005a31ae:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a31c7;
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.di)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A31C1u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
L_005a31c7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a31e0;
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.di)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x3u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x005A31DAu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
L_005a31e0:;
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.di)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax * 8u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_stosb();
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_stosb();
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.bx)));
  cpu.rep_stosd();
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_stosb();
  cpu.wr16((cpu.esi + 0x18u), static_cast<uint16_t>(cpu.bx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_005a3236:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A323Fu); fn_005a7590(cpu);
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_005a3275;
  { uint32_t _ea = (cpu.esi + 0x20u); cpu.wr16(_ea, cpu.inc16(cpu.rd16(_ea))); }
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0x20u)));
  cpu.sub16(cpu.ax, cpu.rd16((cpu.esi + 0x18u)));
  if (cpu.cc_l()) goto L_005a3258;
  cpu.wr16((cpu.esi + 0x20u), static_cast<uint16_t>(0x0u));
L_005a3258:;
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.esi + 0x20u)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.wr32((cpu.ecx + (cpu.eax * 8u)), static_cast<uint32_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.esi + 0x20u)))));
  cpu.wr32((cpu.eax + (cpu.edx * 8u) + 0x4u), static_cast<uint32_t>(0x0u));
L_005a3275:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a3280(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  cpu.sub16(cpu.rd16((cpu.esi + 0x1Cu)), cpu.di);
  if (cpu.cc_le()) goto L_005a3292;
  cpu.push32(0x005A3292u); fn_005a3460(cpu);
L_005a3292:;
  cpu.sub16(cpu.rd16((cpu.esi + 0x1Au)), cpu.di);
  if (cpu.cc_le()) goto L_005a329f;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A329Fu); fn_005a3510(cpu);
L_005a329f:;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0x1Eu)));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0x20u)));
  cpu.sub16(cpu.ax, cpu.cx);
  if (cpu.cc_l()) goto L_005a32c8;
  cpu.sub16(cpu.cx, cpu.di);
  if (cpu.cc_le()) goto L_005a32b8;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A32B8u); fn_005a32f0(cpu);
L_005a32b8:;
  cpu.sub16(cpu.rd16((cpu.esi + 0x1Eu)), cpu.di);
  if (cpu.cc_le()) goto L_005a32e1;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A32C5u); fn_005a33b0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005a32c8:;
  cpu.sub16(cpu.ax, cpu.di);
  if (cpu.cc_le()) goto L_005a32d4;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A32D4u); fn_005a33b0(cpu);
L_005a32d4:;
  cpu.sub16(cpu.rd16((cpu.esi + 0x20u)), cpu.di);
  if (cpu.cc_le()) goto L_005a32e1;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A32E1u); fn_005a32f0(cpu);
L_005a32e1:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a32f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a339f;
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ebx + 0x20u)))));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_005a3321;
L_005a3309:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + (cpu.eax * 8u) + 0x4u))));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 8u) + 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_l()) goto L_005a3309;
L_005a3321:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_005a339f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x30u)); cpu.last_ip = 0x005A3340u; cpu.push32(0x005A3343u); call_indirect(cpu, _t); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_005a338c;
L_005a3353:;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0x20u)));
  cpu.sub16(cpu.ax, 0xFFFFu);
  if (cpu.cc_le()) goto L_005a338c;
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.ax)));
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x8u));
  cpu.ecx = static_cast<uint32_t>(((cpu.edx * 8u) + 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  { uint32_t _ea = (cpu.ebx + 0x20u); cpu.wr16(_ea, cpu.dec16(cpu.rd16(_ea))); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005a3353;
L_005a338c:;
  cpu.sub16(cpu.rd16((cpu.ebx + 0x20u)), 0xFFFFu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_005a339f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(0x0u));
L_005a339f:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a33b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a3452;
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ebx + 0x1Eu)))));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_005a33df;
L_005a33c9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + (cpu.eax * 4u)))));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_l()) goto L_005a33c9;
L_005a33df:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_005a3452;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x48u)); cpu.last_ip = 0x005A33F6u; cpu.push32(0x005A33F9u); call_indirect(cpu, _t); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_005a3440;
L_005a3408:;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0x1Eu)));
  cpu.sub16(cpu.ax, 0xFFFFu);
  if (cpu.cc_le()) goto L_005a3440;
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.ax)));
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x4u));
  cpu.ecx = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  { uint32_t _ea = (cpu.ebx + 0x1Eu); cpu.wr16(_ea, cpu.dec16(cpu.rd16(_ea))); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005a3408;
L_005a3440:;
  cpu.sub16(cpu.rd16((cpu.ebx + 0x1Eu)), 0xFFFFu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_005a3452;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x0u));
L_005a3452:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a3460(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a350b;
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ebx + 0x1Cu)))));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_005a3491;
L_005a3479:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + (cpu.eax * 8u) + 0x4u))));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 8u) + 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_l()) goto L_005a3479;
L_005a3491:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_005a350b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x3Cu)); cpu.last_ip = 0x005A34ACu; cpu.push32(0x005A34AFu); call_indirect(cpu, _t); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_005a34f8;
L_005a34bf:;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0x1Cu)));
  cpu.sub16(cpu.ax, 0xFFFFu);
  if (cpu.cc_le()) goto L_005a34f8;
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.ax)));
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x8u));
  cpu.ecx = static_cast<uint32_t>(((cpu.edx * 8u) + 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  { uint32_t _ea = (cpu.ebx + 0x1Cu); cpu.wr16(_ea, cpu.dec16(cpu.rd16(_ea))); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005a34bf;
L_005a34f8:;
  cpu.sub16(cpu.rd16((cpu.ebx + 0x1Cu)), 0xFFFFu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_005a350b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(0x0u));
L_005a350b:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a3510(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a35bb;
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ebx + 0x1Au)))));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_005a3541;
L_005a3529:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + (cpu.eax * 8u) + 0x4u))));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 8u) + 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_l()) goto L_005a3529;
L_005a3541:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_005a35bb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x44u)); cpu.last_ip = 0x005A355Cu; cpu.push32(0x005A355Fu); call_indirect(cpu, _t); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_005a35a8;
L_005a356f:;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebx + 0x1Au)));
  cpu.sub16(cpu.ax, 0xFFFFu);
  if (cpu.cc_le()) goto L_005a35a8;
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.ax)));
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x8u));
  cpu.ecx = static_cast<uint32_t>(((cpu.edx * 8u) + 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  { uint32_t _ea = (cpu.ebx + 0x1Au); cpu.wr16(_ea, cpu.dec16(cpu.rd16(_ea))); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x24u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005a356f;
L_005a35a8:;
  cpu.sub16(cpu.rd16((cpu.ebx + 0x1Au)), 0xFFFFu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_005a35bb;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(0x0u));
L_005a35bb:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a35c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x10u)); cpu.last_ip = 0x005A35D9u; cpu.push32(0x005A35DCu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x34u)); cpu.last_ip = 0x005A35E6u; cpu.push32(0x005A35E9u); call_indirect(cpu, _t); }
  { uint32_t _ea = (cpu.esi + 0x20u); cpu.wr16(_ea, cpu.inc16(cpu.rd16(_ea))); }
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0x20u)));
  cpu.sub16(cpu.ax, cpu.rd16((cpu.esi + 0x18u)));
  if (cpu.cc_l()) goto L_005a35fd;
  cpu.wr16((cpu.esi + 0x20u), static_cast<uint16_t>(0x0u));
L_005a35fd:;
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.esi + 0x20u)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + (cpu.eax * 8u)), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.esi + 0x20u)))));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ecx + (cpu.eax * 8u) + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a3620(Cpu& cpu) {
  { uint32_t _ea = (cpu.ecx + 0x1Eu); cpu.wr16(_ea, cpu.inc16(cpu.rd16(_ea))); }
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ecx + 0x1Eu)));
  cpu.sub16(cpu.ax, cpu.rd16((cpu.ecx + 0x18u)));
  if (cpu.cc_l()) goto L_005a3634;
  cpu.wr16((cpu.ecx + 0x1Eu), static_cast<uint16_t>(0x0u));
L_005a3634:;
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ecx + 0x1Eu)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.wr32((cpu.ecx + (cpu.eax * 4u)), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_005a3650(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a365d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x48u)); cpu.last_ip = 0x005A365Au; cpu.push32(0x005A365Du); call_indirect(cpu, _t); }
L_005a365d:;
  cpu.esp += 4u; return;
}

void fn_005a3660(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ecx + 0x22u)))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0430u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005a3688;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0430u)));
  goto L_005a369d;
L_005a3688:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B4CE4u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_005a369d;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B4CE4u)));
L_005a369d:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a3723;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x005A36ADu); fn_00581608(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edi + 0x44u)); cpu.last_ip = 0x005A36AFu; cpu.push32(0x005A36B2u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_005a3725;
  cpu.sub32(cpu.eax, 0x8878001Eu);
  if (cpu.cc_ne()) goto L_005a36d2;
  { uint32_t _v = 0x5DE0A0u; cpu.push32(_v); }
  cpu.push32(0x005A36C8u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a36d2:;
  cpu.sub32(cpu.eax, 0x80004005u);
  if (cpu.cc_ne()) goto L_005a36ed;
  { uint32_t _v = 0x5DE0D8u; cpu.push32(_v); }
  cpu.push32(0x005A36E3u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a36ed:;
  cpu.sub32(cpu.eax, 0x80070057u);
  if (cpu.cc_ne()) goto L_005a3708;
  { uint32_t _v = 0x5DE108u; cpu.push32(_v); }
  cpu.push32(0x005A36FEu); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a3708:;
  cpu.sub32(cpu.eax, 0x88780046u);
  if (cpu.cc_ne()) goto L_005a3725;
  { uint32_t _v = 0x5DE13Cu; cpu.push32(_v); }
  cpu.push32(0x005A3719u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a3723:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_005a3725:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a3730(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2438u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0408u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_005a3753;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_005a3768;
L_005a3753:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_005a3768;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
L_005a3768:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0628u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x005A377Au); fn_00581608(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edi + 0x40u)); cpu.last_ip = 0x005A377Cu; cpu.push32(0x005A377Fu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a3790(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0628u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0628u)));
  cpu.push32(0x005A37B1u); fn_00581608(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edi + 0x3Cu)); cpu.last_ip = 0x005A37B3u; cpu.push32(0x005A37B6u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a37c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0628u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0628u)));
  cpu.push32(0x005A37DEu); fn_00581608(cpu);
  { uint32_t _ea = (cpu.esi + 0x1Cu); cpu.wr16(_ea, cpu.inc16(cpu.rd16(_ea))); }
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.esi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.sub16(cpu.cx, cpu.rd16((cpu.esi + 0x18u)));
  if (cpu.cc_l()) goto L_005a37f2;
  cpu.wr16((cpu.esi + 0x1Cu), static_cast<uint16_t>(cpu.dx));
L_005a37f2:;
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.esi + 0x1Cu)))));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.edi + (cpu.ecx * 8u) + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.esi + 0x1Cu)))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ecx + (cpu.edx * 8u)), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a3810(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _ea = (cpu.ecx + 0x1Au); cpu.wr16(_ea, cpu.inc16(cpu.rd16(_ea))); }
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ecx + 0x1Au)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.sub16(cpu.ax, cpu.rd16((cpu.ecx + 0x18u)));
  if (cpu.cc_l()) goto L_005a3827;
  cpu.wr16((cpu.ecx + 0x1Au), static_cast<uint16_t>(cpu.dx));
L_005a3827:;
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ecx + 0x1Au)))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.wr32((cpu.esi + (cpu.eax * 8u) + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ecx + 0x1Au)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.eax + (cpu.edx * 8u)), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a3860(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A386Eu); fn_005a1e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a3890(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a38b2;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A38A2u); fn_005a2fe0(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x005A38A8u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.edi + 0x10u), static_cast<uint32_t>(0x0u));
L_005a38b2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A38BBu); fn_005a2090(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a38c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AF11Bu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x005A38E5u); fn_005a2250(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A38ECu); fn_005a6430(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a3922;
  { uint32_t _v = 0x2Cu; cpu.push32(_v); }
  cpu.push32(0x005A38FCu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_005a3916;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A3914u); fn_005a2fa0(cpu);
  goto L_005a3918;
L_005a3916:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_005a3918:;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
L_005a3922:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A392Fu); fn_005a30a0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a3945;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a3945:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr16((cpu.ecx + 0x22u), static_cast<uint16_t>(cpu.dx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a3970(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x005A3978u); fn_005a2130(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.esi + 0x18u), static_cast<uint8_t>(cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a3990(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x005A3998u); fn_005a4490(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A399Fu); fn_005a2770(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a39b1;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A39AAu); fn_005a2770(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A39B1u); fn_005a4e00(cpu);
L_005a39b1:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x18u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a39d6;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x005A39C0u); fn_005a6430(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a39ca;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x005A39C7u; cpu.push32(0x005A39CAu); call_indirect(cpu, _t); }
L_005a39ca:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a39d6;
  cpu.push32(0x005A39D6u); fn_005a6240(cpu);
L_005a39d6:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a39e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x2Du)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_005a3a6b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a3a6b;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a3a6b;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A3A0Du); fn_005a2250(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_005a3a6b;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.push32(0x005A3A1Eu); fn_005a6160(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_005a3a6b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x005A3A3Du); fn_005a6430(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x14u)); cpu.last_ip = 0x005A3A42u; cpu.push32(0x005A3A45u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a3a76;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A3A55u); fn_005a5a30(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DE174u; cpu.push32(_v); }
  cpu.push32(0x005A3A60u); fn_004c97e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.push32(0x005A3A6Bu); fn_005a6240(cpu);
L_005a3a6b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a3a76:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005A3A84u); fn_005a6440(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.edi + 0x18u), static_cast<uint8_t>(0x1u));
  cpu.push32(0x005A3A92u); fn_005a2f50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x68u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A3A9Cu); fn_005a2f60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x6Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A3AA6u); fn_005a2f70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x70u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A3AB0u); fn_005a2f80(cpu);
  cpu.wr32((cpu.edi + 0x74u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a3ac0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x2Du)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_005a3b17;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a3b17;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.push32(0x005A3ADEu); fn_005a6be0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_005a3b11;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.push32(0x005A3AEAu); fn_005a6bf0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a3b17;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.al = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A3AFFu); fn_005a6c10(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A3B08u); fn_005a6c00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A3B11u); fn_005a69a0(cpu);
L_005a3b11:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a3b17:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a3b20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x68u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.wr8((cpu.esi + 0x18u), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edi));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x2Du)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x0u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_005a3ef7;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a3ef7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a3b93;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A3B70u); fn_005a6930(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_005a3f05;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.cl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A3B93u); fn_005a69a0(cpu);
L_005a3b93:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A3B9Cu); fn_005a3ac0(cpu);
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_ne()) goto L_005a3bb3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.push32(0x005A3BA8u); fn_005a6b20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_005a3bb3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005A3BC1u); fn_005a6bb0(cpu);
  cpu.sub32(cpu.eax, 0xCu);
  if (cpu.cc_e()) goto L_005a3bd9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.push32(0x005A3BCEu); fn_005a6b20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_005a3bd9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFBCu)));
  cpu.edi = static_cast<uint32_t>(0xCu);
  cpu.sub32(cpu.eax, 0x46464952u);
  if (cpu.cc_e()) goto L_005a3bfb;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.push32(0x005A3BF0u); fn_005a6b20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_005a3bfb:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFC4u)), 0x45564157u);
  if (cpu.cc_e()) goto L_005a3c17;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.push32(0x005A3C0Cu); fn_005a6b20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_005a3c17:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC0u)));
  cpu.ebx = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFCu));
  cpu.sub32(cpu.ebx, 0xCu);
  if (cpu.cc_be()) goto L_005a3c99;
L_005a3c22:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.push32(0x005A3C30u); fn_005a6bb0(cpu);
  cpu.sub32(cpu.eax, 0x8u);
  if (cpu.cc_ne()) goto L_005a3cba;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC0u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFBCu)));
  cpu.sub32(cpu.eax, 0x20746D66u);
  if (cpu.cc_e()) goto L_005a3c67;
  cpu.sub32(cpu.eax, 0x61746164u);
  if (cpu.cc_e()) goto L_005a3c58;
  cpu.sub32(cpu.eax, 0x74636166u);
  if (cpu.cc_ne()) goto L_005a3ccd;
  goto L_005a3c76;
L_005a3c58:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_005a3c76;
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  goto L_005a3c76;
L_005a3c67:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_005a3c7d;
  cpu.sub32(cpu.ecx, 0xEu);
  if (cpu.cc_b()) goto L_005a3cba;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edi));
L_005a3c76:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_005a3c84;
L_005a3c7d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_005a3c99;
L_005a3c84:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFFFFFEu));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A3C95u); fn_005a6b40(cpu);
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_b()) goto L_005a3c22;
L_005a3c99:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A3CA7u); fn_005a6b40(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x12u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.push32(0x005A3CB5u); fn_005a6bb0(cpu);
  cpu.sub32(cpu.eax, 0x12u);
  if (cpu.cc_e()) goto L_005a3d03;
L_005a3cba:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.push32(0x005A3CC2u); fn_005a6b20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_005a3ccd:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DE1A0u; cpu.push32(_v); }
  cpu.push32(0x005A3CEDu); fn_004c97b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.push32(0x005A3CF8u); fn_005a6b20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_005a3d03:;
  cpu.sub16(cpu.rd16((cpu.ebp + 0xFFFFFFD4u)), 0x6969u);
  if (cpu.cc_ne()) goto L_005a3d0f;
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x1u));
L_005a3d0f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005A3D1Du); fn_005a6b40(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.push32(0x005A3D28u); fn_005a6160(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_005a3f05;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.ebx));
  cpu.and8(cpu.al, cpu.al);
  cpu.wr8((cpu.esi + 0x18u), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_005a3d4f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax * 4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.edx));
  goto L_005a3d57;
L_005a3d4f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
L_005a3d57:;
  cpu.ecx = static_cast<uint32_t>(0x9u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFF98u), static_cast<uint32_t>(0x24u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a3d9b;
  cpu.edi = static_cast<uint32_t>(0x100E0u);
  cpu.wr32((cpu.ebp + 0xFFFFFF9Cu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x005A3D7Eu); fn_005a4e80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA0u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_be()) goto L_005a3d96;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFF9Cu), static_cast<uint32_t>(0x100E2u));
  cpu.wr32((cpu.ebp + 0xFFFFFFA0u), static_cast<uint32_t>(cpu.eax));
  goto L_005a3dc2;
L_005a3d96:;
  cpu.wr32((cpu.ebp + 0xFFFFFF9Cu), static_cast<uint32_t>(cpu.edi));
  goto L_005a3dc2;
L_005a3d9b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF9Cu), static_cast<uint32_t>(0x100E2u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a3dac;
  cpu.wr32((cpu.ebp + 0xFFFFFF9Cu), static_cast<uint32_t>(cpu.eax));
L_005a3dac:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.and8(cpu.cl, cpu.cl);
  cpu.wr32((cpu.ebp + 0xFFFFFFA0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_005a3e18;
  cpu.eax = static_cast<uint32_t>((cpu.edx * 4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFA0u), static_cast<uint32_t>(cpu.eax));
L_005a3dc2:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_005a3e18;
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.push32(0x005A3DD0u); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr8((cpu.edi + 0x2u), static_cast<uint8_t>(0x0u));
  cpu.wr16(cpu.edi, static_cast<uint16_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005A3DE9u); fn_005a63e0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005A3DF1u); fn_005a6460(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFA8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr16((cpu.ebp + 0xFFFFFFD4u), static_cast<uint16_t>(0x1u));
  cpu.edx = static_cast<uint32_t>((cpu.ecx * 4u));
  cpu.wr16((cpu.ebp + 0xFFFFFFE2u), static_cast<uint16_t>(0x10u));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr16((cpu.ebp + 0xFFFFFFE0u), static_cast<uint16_t>(0x2u));
  goto L_005a3e26;
L_005a3e18:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005A3E20u); fn_005a63e0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFA8u), static_cast<uint32_t>(cpu.eax));
L_005a3e26:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF98u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x005A3E3Cu; cpu.push32(0x005A3E3Fu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a3e57;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A3E4Fu); fn_005a5a30(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DE1CCu; cpu.push32(_v); }
  goto L_005a3ec2;
L_005a3e57:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005A3E62u); fn_005a6440(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD6u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE2u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.wr32((cpu.esi + 0x68u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0xFFFFu));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x0u));
  if (cpu.cc_ne()) goto L_005a3ee4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA0u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.esi + 0x60u), static_cast<uint8_t>(0x1u));
  cpu.push32(0x005A3EACu); fn_005a3f10(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a3ee4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A3EBCu); fn_005a5a30(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DE1F8u; cpu.push32(_v); }
L_005a3ec2:;
  cpu.push32(0x005A3EC7u); fn_004c97e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.push32(0x005A3ED2u); fn_005a6b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005A3ED9u); fn_005a6240(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_005a3ee4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.push32(0x005A3EECu); fn_005a6b20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
L_005a3ef7:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_005a3f05;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A3F05u); fn_005a6b20(cpu);
L_005a3f05:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_005a3f10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x18u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ebx));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x2Du)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_005a3f5f;
  cpu.sub32(cpu.rd32((cpu.eax + 0x30u)), cpu.ebx);
  if (cpu.cc_e()) goto L_005a3f5f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x005A3F44u); fn_005a6430(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x24u)); cpu.last_ip = 0x005A3F4Bu; cpu.push32(0x005A3F4Eu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a3f6d;
  { uint32_t _v = 0x5DE214u; cpu.push32(_v); }
L_005a3f57:;
  cpu.push32(0x005A3F5Cu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_005a3f5f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x80004005u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a3f6d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x2u));
  cpu.sub8(cpu.al, 0x2u);
  if (cpu.cc_ne()) goto L_005a3fa8;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x5B00A0u));
L_005a3f7d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x005A3F85u); fn_005a6430(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x50u)); cpu.last_ip = 0x005A3F88u; cpu.push32(0x005A3F8Bu); call_indirect(cpu, _t); }
  cpu.sub32(cpu.eax, 0x88780096u);
  if (cpu.cc_ne()) goto L_005a3f96;
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x005A3F94u; cpu.push32(0x005A3F96u); call_indirect(cpu, _t); }
L_005a3f96:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x005A3F9Eu); fn_005a6430(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x50u)); cpu.last_ip = 0x005A3FA1u; cpu.push32(0x005A3FA4u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a3f7d;
L_005a3fa8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.sub32(cpu.ecx, cpu.ebx);
  if (cpu.cc_ne()) goto L_005a3fb6;
  { uint32_t _v = 0x5DE254u; cpu.push32(_v); }
  goto L_005a3f57;
L_005a3fb6:;
  cpu.push32(0x005A3FBBu); fn_005a6be0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_005a3fec;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.sub32(cpu.ecx, cpu.ebx);
  if (cpu.cc_ne()) goto L_005a3fdf;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.push32(0x005A3FCEu); fn_005a6bf0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a3fd5;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  goto L_005a3fe5;
L_005a3fd5:;
  { uint32_t _v = 0x5DE290u; cpu.push32(_v); }
  goto L_005a3f57;
L_005a3fdf:;
  cpu.push32(0x005A3FE4u); fn_005a4e60(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_005a3fe5:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x005A3FECu); fn_005a3ac0(cpu);
L_005a3fec:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x60u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a4023;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A4000u); fn_005a6b40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x005A4008u); fn_005a6450(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a4023;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x005A4014u); fn_005a6450(cpu);
  cpu.wr8((cpu.eax + 0x2u), static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x005A4020u); fn_005a6450(cpu);
  cpu.wr16(cpu.eax, static_cast<uint16_t>(cpu.bx));
L_005a4023:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.wr8((cpu.esi + 0x60u), static_cast<uint8_t>(0x0u));
  cpu.push32(0x005A402Fu); fn_005a64f0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_le()) goto L_005a4040;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x005A403Eu); fn_005a64f0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
L_005a4040:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x005A4048u); fn_005a6430(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x005A406Au); fn_005a6400(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x2Cu)); cpu.last_ip = 0x005A406Fu; cpu.push32(0x005A4072u); call_indirect(cpu, _t); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_005a409d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A4084u); fn_005a5a30(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DE2D0u; cpu.push32(_v); }
  cpu.push32(0x005A408Fu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a409d:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x005A40ADu); fn_005a6450(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a40f4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edi = static_cast<uint32_t>(cpu.shr32(cpu.edi, static_cast<uint8_t>(0x2u)));
  cpu.ebx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.edi * 2u)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005A40C8u); fn_005a6bb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A40D3u); fn_005a6450(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>((cpu.edi + cpu.edi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005A40E2u); fn_005a7600(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>((cpu.ecx * 4u));
  goto L_005a4101;
L_005a40f4:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x005A4101u); fn_005a6bb0(cpu);
L_005a4101:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x70u)), 0x8u);
  cpu.bl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.and32(cpu.ebx, 0x80u));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr8((cpu.ebp + 0xBu), static_cast<uint8_t>(cpu.bl));
  if (cpu.cc_ae()) goto L_005a4122;
L_005a4116:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr8((cpu.eax + cpu.ecx + 0xFFFFFFFFu), static_cast<uint8_t>(cpu.bl));
  if (cpu.cc_b()) goto L_005a4116;
L_005a4122:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a419a;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x005A4137u); fn_005a6450(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a417d;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.edi = static_cast<uint32_t>(cpu.shr32(cpu.edi, static_cast<uint8_t>(0x2u)));
  cpu.ebx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.edx + (cpu.edi * 2u)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005A4152u); fn_005a6bb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A415Du); fn_005a6450(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + cpu.edi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005A416Cu); fn_005a7600(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xBu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  goto L_005a418a;
L_005a417d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.push32(0x005A418Au); fn_005a6bb0(cpu);
L_005a418a:;
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_ae()) goto L_005a419a;
L_005a418e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr8((cpu.eax + cpu.edx + 0xFFFFFFFFu), static_cast<uint8_t>(cpu.bl));
  if (cpu.cc_b()) goto L_005a418e;
L_005a419a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x005A41A2u); fn_005a6430(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x4Cu)); cpu.last_ip = 0x005A41B7u; cpu.push32(0x005A41BAu); call_indirect(cpu, _t); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_005a41e5;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x005A41CCu); fn_005a5a30(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5DE300u; cpu.push32(_v); }
  cpu.push32(0x005A41D7u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_005a41e5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A41F9u); fn_005a6280(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_005a4220(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x2Du)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_005a4304;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a4304;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a42fa;
  cpu.push32(0x005A4253u); fn_005a6430(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x10u)); cpu.last_ip = 0x005A425Cu; cpu.push32(0x005A425Fu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x005A4267u); fn_005a6410(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  if (cpu.cc_a()) goto L_005a427e;
  cpu.push32(0x005A4276u); fn_005a6410(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_005a4293;
L_005a427e:;
  cpu.push32(0x005A4283u); fn_005a6410(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.eax));
  cpu.push32(0x005A4290u); fn_005a6260(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_005a4293:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x005A429Bu); fn_005a6300(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a42fa;
  cpu.push32(0x005A42A7u); fn_005a4ea0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a42cf;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.shr32(cpu.edi, static_cast<uint8_t>(0x6u)));
  cpu.edi = static_cast<uint32_t>(cpu.and32(cpu.edi, 0x1u));
  cpu.push32(0x005A42BCu); fn_005a6430(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x30u)); cpu.last_ip = 0x005A42C4u; cpu.push32(0x005A42C7u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.push32(0x005A42CFu); fn_005a4e00(cpu);
L_005a42cf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x005A42D7u); fn_005a6260(cpu);
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0x3u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(cpu.sar32(cpu.edi, static_cast<uint8_t>(0x2u)));
  cpu.push32(0x005A42EAu); fn_005a64f0(cpu);
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_le()) goto L_005a42fa;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A42FAu); fn_005a4cf0(cpu);
L_005a42fa:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a4304:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a4310(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x2Du)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_005a4436;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a4436;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.push32(0x005A433Du); fn_005a0c40(cpu);
  cpu.and8(cpu.al, 0x2u);
  if (cpu.cc_e()) goto L_005a4349;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005a4349:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a4436;
  cpu.push32(0x005A4359u); fn_005a6430(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x24u)); cpu.last_ip = 0x005A4360u; cpu.push32(0x005A4363u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x1u));
  cpu.sub8(cpu.al, 0x1u);
  if (cpu.cc_e()) goto L_005a442e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x005A4379u); fn_005a5cd0(cpu);
  cpu.sub32(cpu.eax, cpu.rd32((cpu.esi + 0x14u)));
  if (cpu.cc_e()) goto L_005a43ae;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.push32(0x005A4389u); fn_005a0b30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A4393u); fn_005a5cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x005A439Au); fn_005a6430(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x4Cu)); cpu.last_ip = 0x005A43AAu; cpu.push32(0x005A43ADu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_005a43ae:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x005A43B8u); fn_005a6260(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A43C1u); fn_005a6270(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005A43CAu); fn_005a61f0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a4410;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x005A43D9u); fn_005a6430(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x34u)); cpu.last_ip = 0x005A43DEu; cpu.push32(0x005A43E1u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x005A43EDu); fn_005a6470(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.push32(0x005A43F5u); fn_005a4cc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x005A43FFu); fn_005a4cf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.push32(0x005A4407u); fn_005a4ea0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_005a4410;
  cpu.ebx = static_cast<uint32_t>(0x1u);
L_005a4410:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.shr32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0x1u));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, cpu.edx));
  cpu.push32(0x005A4423u); fn_005a6430(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x30u)); cpu.last_ip = 0x005A442Bu; cpu.push32(0x005A442Eu); call_indirect(cpu, _t); }
L_005a442e:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005a4436:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a4440(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x2Du)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_005a447d;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_005a447d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a447d;
  cpu.push32(0x005A4463u); fn_005a6430(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x24u)); cpu.last_ip = 0x005A446Au; cpu.push32(0x005A446Du); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0x1u));
  cpu.al = static_cast<uint8_t>(cpu.dec8(cpu.al));
  cpu.al = static_cast<uint8_t>(cpu.neg8(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005a447d:;
  cpu.eax = static_cast<uint32_t>(0x4u);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a4490(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x2Du)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_005a44d8;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a44d8;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a44d8;
  cpu.push32(0x005A44B2u); fn_005a6430(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x48u)); cpu.last_ip = 0x005A44B5u; cpu.push32(0x005A44B8u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x005A44C0u); fn_005a6430(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x005A44C5u; cpu.push32(0x005A44C8u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a44d4;
  cpu.push32(0x005A44D4u); fn_005a4e00(cpu);
L_005a44d4:;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005a44d8:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a44e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x2Du)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_005a4529;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_005a4529;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a4523;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A4504u); fn_005a6430(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0628u)));
  cpu.push32(0x005A451Cu); fn_00581608(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edi + 0x3Cu)); cpu.last_ip = 0x005A451Eu; cpu.push32(0x005A4521u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_005a4523:;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a4529:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a4530(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x2Du)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_005a4595;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a4595;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_005a458d;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.edi + 0x6Cu)))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.push32(0x005A455Du); fn_00581608(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.sub32(cpu.esi, 0x64u);
  if (cpu.cc_ae()) goto L_005a456b;
  cpu.esi = static_cast<uint32_t>(0x64u);
  goto L_005a4578;
L_005a456b:;
  cpu.sub32(cpu.esi, 0x186A0u);
  if (cpu.cc_be()) goto L_005a4578;
  cpu.esi = static_cast<uint32_t>(0x186A0u);
L_005a4578:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x005A457Fu); fn_005a6430(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x44u)); cpu.last_ip = 0x005A4583u; cpu.push32(0x005A4586u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.edi + 0x90u), static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_005a458d:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a4595:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a45a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x2Du)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_005a45e3;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_005a45e3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a45dd;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x005A45C4u); fn_005a6430(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0628u)));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x005A45D6u); fn_00581608(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edi + 0x40u)); cpu.last_ip = 0x005A45D8u; cpu.push32(0x005A45DBu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_005a45dd:;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a45e3:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a45f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x2Du)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_005a4673;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a4673;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_005a4673;
  cpu.push32(0x005A4616u); fn_005a6430(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x24u)); cpu.last_ip = 0x005A461Du; cpu.push32(0x005A4620u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x1u));
  cpu.sub8(cpu.al, 0x1u);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  if (cpu.cc_ne()) goto L_005a4648;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_005a466a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.push32(0x005A4639u); fn_005a6430(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x48u)); cpu.last_ip = 0x005A463Cu; cpu.push32(0x005A463Fu); call_indirect(cpu, _t); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a4648:;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_005a466a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x44u)));
  cpu.esi = static_cast<uint32_t>(cpu.shr32(cpu.esi, static_cast<uint8_t>(0x6u)));
  cpu.esi = static_cast<uint32_t>(cpu.and32(cpu.esi, 0x1u));
  cpu.push32(0x005A465Eu); fn_005a6430(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x30u)); cpu.last_ip = 0x005A4666u; cpu.push32(0x005A4669u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_005a466a:;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_005a4673:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_005a4680(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B4C2Cu));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x2Du)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_005a469e;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_005a469e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x58u)));
  cpu.push32(0x005A469Bu); fn_005a6b20(cpu);
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.esp += 4u; return;
L_005a469e:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp += 4u; return;
}

void fn_005a46b0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x005A46B9u); fn_005a2130(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x5B02D0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x808u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  cpu.wr8((cpu.esi + 0xB8u), static_cast<uint8_t>(0x0u));
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x005A46D1u; cpu.push32(0x005A46D3u); call_indirect(cpu, _t); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x804u; cpu.push32(_v); }
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x005A46DEu; cpu.push32(0x005A46E0u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a46f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x44u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x5B02D0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = 0x2200u; cpu.push32(_v); }
  { uint32_t _v = 0x803u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x5DE334u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x6B4C28u));
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x005A472Cu; cpu.push32(0x005A472Eu); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a473c;
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(0xFFFFFFFFu));
L_005a473c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x402u; cpu.push32(_v); }
  { uint32_t _v = 0x80Du; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x005A4757u; cpu.push32(0x005A4759u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a4768;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_005a4768:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x100u; cpu.push32(_v); }
  { uint32_t _v = 0x814u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x1u));
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x005A4784u; cpu.push32(0x005A4786u); call_indirect(cpu, _t); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_005a47a5;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x804u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x005A4798u; cpu.push32(0x005A479Au); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_005a47a5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0xACu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xB0u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x005A47C2u); fn_005a4bc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_005a47d0(Cpu& cpu) {
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.esp += 8u; return;
}

void fn_005a47e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xBCu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x102u; cpu.push32(_v); }
  { uint32_t _v = 0x814u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x4u));
  cpu.last_ip = 0x005A480Du; cpu.push32(0x005A4813u); win32_mciSendCommandA(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_005a4844;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>((cpu.edx + 0xFFFFFDF3u));
  cpu.sub32(cpu.eax, 0x5u);
  if (cpu.cc_a()) goto L_005a4844;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x5A4850u)); switch (_t) { case 0x005A483Eu: goto L_005a483e; case 0x005A482Cu: goto L_005a482c; case 0x005A4844u: goto L_005a4844; case 0x005A4835u: goto L_005a4835; default: cpu.last_ip = 0x005A4825u; tail_indirect(cpu, _t); return; } }
L_005a482c:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005a4835:;
  cpu.eax = static_cast<uint32_t>(0x2u);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005a483e:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_005a4844:;
  cpu.eax = static_cast<uint32_t>(0x4u);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005a4870(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xACu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xBCu)));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x806u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x005A4899u; cpu.push32(0x005A489Fu); win32_mciSendCommandA(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

} // namespace mm2
