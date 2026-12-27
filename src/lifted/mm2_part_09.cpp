#include "lifted/mm2_decls.hpp"
namespace mm2 {
void fn_004bfdf0(Cpu& cpu) {
  goto L_004bfe00;
L_004bfe00:;
  cpu.wr32(0x6A3B08u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B0Cu, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B10u, static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004bfe20(Cpu& cpu) {
  goto L_004bfe30;
L_004bfe30:;
  cpu.wr32(0x6A3B18u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x6A3B1Cu, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B20u, static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004bfe50(Cpu& cpu) {
  goto L_004bfe60;
L_004bfe60:;
  cpu.wr32(0x6A3B28u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B2Cu, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x6A3B30u, static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004bfe80(Cpu& cpu) {
  goto L_004bfe90;
L_004bfe90:;
  cpu.wr32(0x6A3B38u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B3Cu, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B40u, static_cast<uint32_t>(0x3F800000u));
  cpu.esp += 4u; return;
}

void fn_004bfee0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CE6A8u; cpu.push32(_v); }
  cpu.push32(0x004BFF0Bu); fn_004c9720(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004bff20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004bff46;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004bff64;
  goto L_004bff62;
L_004bff46:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004bff64;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(cpu.ecx))) - cpu.st(0);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004bff64;
L_004bff62:;
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.st(0)));
L_004bff64:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.ecx))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c001a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004bff95;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004bffb7;
  goto L_004bffb4;
L_004bff95:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004bffb7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u)))) - cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004bffb7;
L_004bffb4:;
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.st(0)));
L_004bffb7:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c001a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004bffe5;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c0007;
  goto L_004c0004;
L_004bffe5:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c0007;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u)))) - cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c0007;
L_004c0004:;
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.st(0)));
L_004c0007:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c001a;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004c001a:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004c0020(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::sin(cpu.st(0));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.sub32(cpu.eax, 0x7Au);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::cos(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_ne()) goto L_004c0061;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c0061:;
  cpu.sub32(cpu.eax, 0x78u);
  if (cpu.cc_ne()) goto L_004c008e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c008e:;
  cpu.sub32(cpu.eax, 0x79u);
  if (cpu.cc_ne()) goto L_004c00b2;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
L_004c00b2:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c00c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.eax, 0x5u);
  if (cpu.cc_a()) goto L_004c0136;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x4C013Cu)); switch (_t) { case 0x004C00D2u: goto L_004c00d2; case 0x004C00E4u: goto L_004c00e4; case 0x004C00F6u: goto L_004c00f6; case 0x004C0107u: goto L_004c0107; case 0x004C0118u: goto L_004c0118; case 0x004C0129u: goto L_004c0129; default: cpu.last_ip = 0x004C00CBu; tail_indirect(cpu, _t); return; } }
L_004c00d2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c00e4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c00f6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c0107:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c0118:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c0129:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
L_004c0136:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c0160(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c0190;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
L_004c0190:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c01a3;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
L_004c01a3:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c01b8;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
L_004c01b8:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c01c7;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
L_004c01c7:;
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u)))) - cpu.st(0);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c01ea;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c01ea:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c0213;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) / cpu.st(2);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  goto L_004c024f;
L_004c0213:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u)))); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c023a;
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) / cpu.st(2);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0578u)));
  goto L_004c024f;
L_004c023a:;
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) / cpu.st(2);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0438u)));
L_004c024f:;
  { double _v = cpu.st(0); cpu.st(1) = _v; cpu.fpu_pop(); }
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c0264;
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B08D4u)));
L_004c0264:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2B0Cu)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c0270(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c0296;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.st(0)));
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c0296:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.fpu_push(cpu.rdf64(0x5B2B10u));
  cpu.push32(0x004C02A3u); fn_00582d3a(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B08D4u)));
  cpu.fpu_push(cpu.st(0));
  cpu.push32(0x004C02B0u); fn_00581608(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, 0x5u);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.st(0) = cpu.st(1) - cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) - cpu.st(0);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) - cpu.st(0);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_a()) goto L_004c0365;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x4C036Cu)); switch (_t) { case 0x004C02FFu: goto L_004c02ff; case 0x004C0312u: goto L_004c0312; case 0x004C0325u: goto L_004c0325; case 0x004C0338u: goto L_004c0338; case 0x004C0345u: goto L_004c0345; case 0x004C0352u: goto L_004c0352; default: cpu.last_ip = 0x004C02F8u; tail_indirect(cpu, _t); return; } }
L_004c02ff:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c0312:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c0325:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c0338:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c0345:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c0352:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c0365:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c0390(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::sin(cpu.st(0));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::cos(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(2); cpu.st(2) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(2) = cpu.st(2) + cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c03d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::sin(cpu.st(0));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::cos(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c0400(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::sin(cpu.st(0));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::cos(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(2); cpu.st(2) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(2) = cpu.st(2) + cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c0430(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.fpu_push(cpu.st(5));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(6));
  cpu.st(0) = cpu.st(0) * cpu.st(7);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c049e;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c049e:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B2B18u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c04d3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c04d3:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0408u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c04ed;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B1980u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c04ed:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.push32(0x004C04F5u); fn_00582d70(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c0500(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.push32(0x004C051Fu); fn_00582d70(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c0530(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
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
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.wrf32(cpu.edi, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.wrf32((cpu.edi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.push32(0x004C059Fu); fn_00582d70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.edi + 0xCu), static_cast<uint32_t>(0x0u));
  cpu.wrf32((cpu.edi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004c05d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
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
  cpu.st(0) = std::sqrt(cpu.st(0));
  { double _v = cpu.st(0); cpu.st(3) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(1) = cpu.st(0) / cpu.st(1); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c0620(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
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
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(1) = cpu.st(0) / cpu.st(1); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c0670(Cpu& cpu) {
  goto L_004c0680;
L_004c0680:;
  cpu.wr32(0x6A3B48u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x6A3B4Cu, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B50u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B54u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B58u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B5Cu, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x6A3B60u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B64u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B68u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B6Cu, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B70u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x6A3B74u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B78u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B7Cu, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B80u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6A3B84u, static_cast<uint32_t>(0x3F800000u));
  cpu.esp += 4u; return;
}

void fn_004c0730(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(0x3F800000u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x28u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x34u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(cpu.edx));
  cpu.esp += 4u; return;
}

void fn_004c0770(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x34u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004c07b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x20u)));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  cpu.wr32((cpu.ecx + 0x28u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.wr32((cpu.ecx + 0x2Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.wr32((cpu.ecx + 0x30u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x34u)));
  cpu.wr32((cpu.ecx + 0x34u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x38u)));
  cpu.wr32((cpu.ecx + 0x38u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x3Cu)));
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c0870(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0xC0000000u);
  cpu.edx = static_cast<uint32_t>(0x3F800000u);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x40000000u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(0xC0400000u));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(0x40400000u));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(0xBF800000u));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x28u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x30u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x34u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004c0970(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.wrf32((cpu.ecx + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ecx + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.wrf32((cpu.ecx + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ecx + 0x2Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ecx + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.wrf32((cpu.ecx + 0x30u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(0x3F800000u));
  cpu.wrf32((cpu.ecx + 0x34u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x38u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c09e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.wr32((cpu.eax + 0x20u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.wr32((cpu.eax + 0x28u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c0a30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.wrf32((cpu.ecx + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.wrf32((cpu.ecx + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.wrf32((cpu.ecx + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.wrf32((cpu.ecx + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.wrf32((cpu.ecx + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.wrf32((cpu.ecx + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.wrf32((cpu.ecx + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.wrf32((cpu.ecx + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.wrf32((cpu.ecx + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.wrf32((cpu.ecx + 0x30u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x34u))));
  cpu.wrf32((cpu.ecx + 0x34u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x38u))));
  cpu.wrf32((cpu.ecx + 0x38u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x3Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.wrf32((cpu.ecx + 0x3Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c0ad0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0xCu))));
  cpu.wrf32((cpu.ecx + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.wrf32((cpu.ecx + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.wrf32((cpu.ecx + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.wrf32((cpu.ecx + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x1Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.wrf32((cpu.ecx + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x20u))));
  cpu.wrf32((cpu.ecx + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x24u))));
  cpu.wrf32((cpu.ecx + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x28u))));
  cpu.wrf32((cpu.ecx + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x2Cu))));
  cpu.wrf32((cpu.ecx + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x30u))));
  cpu.wrf32((cpu.ecx + 0x30u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x34u))));
  cpu.wrf32((cpu.ecx + 0x34u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x38u))));
  cpu.wrf32((cpu.ecx + 0x38u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x3Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x3Cu))));
  cpu.wrf32((cpu.ecx + 0x3Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c0b70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.wrf32((cpu.ecx + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.wrf32((cpu.ecx + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.wrf32((cpu.ecx + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.wrf32((cpu.ecx + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.wrf32((cpu.ecx + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.wrf32((cpu.ecx + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.wrf32((cpu.ecx + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.wrf32((cpu.ecx + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.wrf32((cpu.ecx + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.wrf32((cpu.ecx + 0x30u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x34u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.wrf32((cpu.ecx + 0x34u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x38u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.wrf32((cpu.ecx + 0x38u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x3Cu))));
  cpu.wrf32((cpu.ecx + 0x3Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c0c10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0xCu))));
  cpu.wrf32((cpu.ecx + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x10u))));
  cpu.wrf32((cpu.ecx + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x14u))));
  cpu.wrf32((cpu.ecx + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x18u))));
  cpu.wrf32((cpu.ecx + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x1Cu))));
  cpu.wrf32((cpu.ecx + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x20u))));
  cpu.wrf32((cpu.ecx + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x24u))));
  cpu.wrf32((cpu.ecx + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x28u))));
  cpu.wrf32((cpu.ecx + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x2Cu))));
  cpu.wrf32((cpu.ecx + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x30u))));
  cpu.wrf32((cpu.ecx + 0x30u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x34u))));
  cpu.wrf32((cpu.ecx + 0x34u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x38u))));
  cpu.wrf32((cpu.ecx + 0x38u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x3Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x3Cu))));
  cpu.wrf32((cpu.ecx + 0x3Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c0cb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.wrf32((cpu.ecx + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.wrf32((cpu.ecx + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.wrf32((cpu.ecx + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.wrf32((cpu.ecx + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.wrf32((cpu.ecx + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.wrf32((cpu.ecx + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u))));
  cpu.wrf32((cpu.ecx + 0x30u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x34u))));
  cpu.wrf32((cpu.ecx + 0x34u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x38u))));
  cpu.wrf32((cpu.ecx + 0x38u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c0d50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x34u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x34u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x38u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x34u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x38u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x3Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x3Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x3Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFD0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x3Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFCCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32((cpu.eax + 0x20u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr32((cpu.eax + 0x28u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  cpu.wr32((cpu.eax + 0x30u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  cpu.wr32((cpu.eax + 0x34u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  cpu.wr32((cpu.eax + 0x38u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x3Cu), static_cast<uint32_t>(cpu.edx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c0fc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x30u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFE0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFE4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFF0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFF4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFF4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFF0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFF4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFF0u))));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x30u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004C115Eu); fn_004c1df0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c1170(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.eax + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c1200(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c1260(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.fpu_push(cpu.st(0));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x34u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x20u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x30u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.wrf32((cpu.ecx + 0x24u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x34u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(0x3F800000u));
  cpu.wrf32((cpu.ecx + 0x28u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wr32((cpu.ecx + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x38u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c1320(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x7Cu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x3Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.wr32((cpu.ebp + 0xFFFFFFB0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wr32((cpu.ebp + 0xFFFFFFACu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.wr32((cpu.ebp + 0xFFFFFFA8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x3Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.wr32((cpu.ebp + 0xFFFFFF98u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF8Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wr32((cpu.ebp + 0xFFFFFF94u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF88u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.wr32((cpu.ebp + 0xFFFFFFA0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF84u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF9Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFF90u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFACu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFACu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF98u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF84u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF8Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF94u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF9Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF88u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF90u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF9Cu))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF98u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF94u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF90u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF8Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF88u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF84u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(5) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c1510(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004C151Eu); fn_004c1320(cpu);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.wrf32((cpu.eax + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0x30u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.wrf32((cpu.eax + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.wrf32((cpu.eax + 0x34u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.wrf32((cpu.eax + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0x38u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.wrf32((cpu.eax + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x18u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.wrf32((cpu.eax + 0x3Cu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c1c00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::cos(cpu.st(0));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::sin(cpu.st(0));
  cpu.fpu_push(cpu.st(1));
  cpu.wrf32((cpu.eax + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.eax + 0x18u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x20u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.eax + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x30u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x34u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x38u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x3Cu), static_cast<uint32_t>(0x3F800000u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c1c50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::cos(cpu.st(0));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(0x3F800000u);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::sin(cpu.st(0));
  cpu.fpu_push(cpu.st(1));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.eax + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.eax + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x30u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x34u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x38u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x3Cu), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c1ca0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::cos(cpu.st(0));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(0x3F800000u);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::sin(cpu.st(0));
  cpu.fpu_push(cpu.st(1));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.eax + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.eax + 0x20u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x28u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x30u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x34u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x38u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x3Cu), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c1cf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_004c1d0d;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CE6B8u; cpu.push32(_v); }
  cpu.push32(0x004C1D08u); fn_004c9720(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  goto L_004c1d1a;
L_004c1d0d:;
  { uint32_t _v = 0x5CE6C0u; cpu.push32(_v); }
  cpu.push32(0x004C1D17u); fn_004c9720(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004c1d1a:;
  { uint32_t _v = 0x5CE6CCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C1D26u); fn_004c5290(cpu);
  { uint32_t _v = 0x5CE6D0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x10u));
  cpu.push32(0x004C1D33u); fn_004c5290(cpu);
  { uint32_t _v = 0x5CE6D4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x20u));
  cpu.push32(0x004C1D40u); fn_004c5290(cpu);
  { uint32_t _v = 0x5CE6D8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x30u));
  cpu.push32(0x004C1D4Du); fn_004c5290(cpu);
  { uint32_t _v = 0x5CE6DCu; cpu.push32(_v); }
  cpu.push32(0x004C1D57u); fn_004c9720(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c1d60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFFu));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_l()) goto L_004c1dea;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.esi);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.edx + cpu.eax + 0x8u));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.esi * 2u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + (cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004c1d87:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xFFFFFFFCu))));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, 0x10u));
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u))));
  cpu.wrf32((cpu.edx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x34u))));
  cpu.wrf32((cpu.edx + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x38u))));
  cpu.wrf32((cpu.edx + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.edx + 0x14u), static_cast<uint32_t>(0x0u));
  if (cpu.cc_ne()) goto L_004c1d87;
L_004c1dea:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004c1df0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x34u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.edx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x38u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.edx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.edx + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c1e80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C1EA3u); fn_004c1ed0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.wrf32((cpu.eax + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c1ed0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x60u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.edi, cpu.ecx);
  if (cpu.cc_g()) goto L_004c1f1f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_004c1eef;
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
L_004c1eef:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_004c1efe;
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
L_004c1efe:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_004c1f0d;
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
L_004c1f0d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_004c23dd;
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c1f1f:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.sub32(cpu.edi, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFA8u), static_cast<uint32_t>(0x4CBEBC20u));
  cpu.wr32((cpu.ebp + 0xFFFFFFB0u), static_cast<uint32_t>(0x4CBEBC20u));
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(0x4CBEBC20u));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(0xCCBEBC20u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(0xCCBEBC20u));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0xCCBEBC20u));
  if (cpu.cc_le()) goto L_004c2109;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x4u));
L_004c1f5e:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u)))); cpu.fpu_pop();
  cpu.ecx = static_cast<uint32_t>((cpu.edx + 0xFFFFFFFCu));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c1f93;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c1fa6;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c1fa6;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c1fa6;
L_004c1f93:;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.eax));
L_004c1fa6:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c1fd7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c1fea;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c1fea;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c1fea;
L_004c1fd7:;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
L_004c1fea:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB0u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c201b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB0u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c202e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFACu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c202e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c202e;
L_004c201b:;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFACu), static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB0u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB4u), static_cast<uint32_t>(cpu.eax));
L_004c202e:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c205f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c2072;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c2072;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c2072;
L_004c205f:;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
L_004c2072:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c20a4;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c20b7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA0u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c20b7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c20b7;
L_004c20a4:;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFA0u), static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA4u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA8u), static_cast<uint32_t>(cpu.eax));
L_004c20b7:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c20e9;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c20fa;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c20fa;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c20fa;
L_004c20e9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(cpu.ecx));
L_004c20fa:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ebx));
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  if (cpu.cc_ne()) goto L_004c1f5e;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
L_004c2109:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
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
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFACu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c21fb;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c21fb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFBCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB8u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  goto L_004c22ca;
L_004c21fb:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_ne()) goto L_004c2271;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c2271;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFACu)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFACu))));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  goto L_004c22ca;
L_004c2271:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA0u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA0u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
L_004c22ca:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.sub32(cpu.edi, cpu.ecx);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_le()) goto L_004c2387;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.edi);
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x8u));
L_004c22fb:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFF8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.st(0)));
  { double _v = cpu.st(0); cpu.st(3) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c237c;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFF8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
L_004c237c:;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  if (cpu.cc_ne()) goto L_004c22fb;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
L_004c2387:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_004c23a0;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB0u))));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA8u))));
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
L_004c23a0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_004c23b8;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
L_004c23b8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_004c23cf;
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  goto L_004c23d1;
L_004c23cf:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004c23d1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_004c23dd;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
L_004c23dd:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c23f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x34u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C240Eu); fn_004c2b70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c2421;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x3u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c2421:;
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.wr8((cpu.ebp + 0x1Bu), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.ebp + 0xBu), static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004c280b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x8u));
L_004c2442:;
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x1u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.idiv32(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFF8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>((cpu.edx + (cpu.edx * 2u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + (cpu.edx * 4u)))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFF8u))));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.edx * 4u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(2); cpu.st(2) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(2); cpu.st(2) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(2) = cpu.st(2) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c24e0;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr8((cpu.ebp + 0xBu), static_cast<uint8_t>(0x0u));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x1u));
  goto L_004c255e;
L_004c24e0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr8((cpu.ebp + 0x1Bu), static_cast<uint8_t>(0x0u));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c251b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0xFFFFFFFFu));
  goto L_004c255e;
L_004c251b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c262c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0xFFFFFFFEu));
L_004c255e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.sub32(cpu.ebx, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_l()) goto L_004c2442;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x1Bu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c280b;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xBu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c280b;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
L_004c2593:;
  cpu.sub32(cpu.rd32(cpu.esi), 0xFFFFFFFEu);
  if (cpu.cc_ne()) goto L_004c25a9;
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x1u));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.sub32(cpu.rd32((cpu.ebp + (cpu.edx * 4u) + 0xFFFFFFCCu)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004c25b7;
L_004c25a9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_l()) goto L_004c2593;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
L_004c25b7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + (cpu.edx * 2u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.ecx * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.st(0)));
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
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_push(cpu.st(1));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c27b9;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.eax = static_cast<uint32_t>(0x3u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c262c:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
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
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0584u)));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_push(cpu.st(1));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c26b5;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.eax = static_cast<uint32_t>(0x3u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c26b5:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.ebx));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))) - cpu.st(0);
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u)))) - cpu.st(0);
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c26dd;
  cpu.st(0) = std::sqrt(cpu.st(0));
  goto L_004c26e5;
L_004c26dd:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004c26e5:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + (cpu.ebx * 2u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 4u)));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.st(0)));
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.st(0)));
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.wrf32(cpu.ebx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.wrf32((cpu.ebx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.ebx + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ebx)));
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
  if (cpu.cc_ne()) goto L_004c2772;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  goto L_004c277b;
L_004c2772:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(0x0u));
L_004c277b:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C2786u); fn_0042eb40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(cpu.esi))) - cpu.st(0);
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u)))) - cpu.st(0);
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u)))) - cpu.st(0);
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c27b9:;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))) - cpu.st(0);
  cpu.fpu_push(cpu.st(0));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(cpu.esi))) - cpu.st(0);
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u)))) - cpu.st(0);
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u)))) - cpu.st(0);
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c280b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(2); cpu.st(2) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(2); cpu.st(2) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(2) = cpu.st(2) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c284a;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.eax = static_cast<uint32_t>(0x3u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c284a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(cpu.eax))) - cpu.st(0);
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u)))) - cpu.st(0);
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u)))) - cpu.st(0);
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(0x2u);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c28c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x3AA02173u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C291Fu); fn_004c2db0(cpu);
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u)))); cpu.fpu_pop();
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c293b;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x3u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c293b:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C2952u); fn_004c3230(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c29ce;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = -cpu.st(0);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.fpu_push(cpu.st(0));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.st(0)));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.wrf32((cpu.ebp + 0x28u), static_cast<float>(cpu.st(0)));
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x28u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c29ce:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c2ade;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c2ade;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0360u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  if (cpu.cc_e()) goto L_004c2a21;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x1u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  goto L_004c2a37;
L_004c2a21:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x2u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
L_004c2a37:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(cpu.st(2));
  cpu.st(3) = cpu.st(3) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(3) = cpu.st(3) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(3) = cpu.st(3) + cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.fpu_push(cpu.st(1));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c2aaf;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.eax = static_cast<uint32_t>(0x3u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c2aaf:;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c2ade:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0360u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c2b0d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x4u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c2b0d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(0x4u);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c2b30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c2b6a;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c2b6a:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c2b70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c2bae;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c2bae:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c2bc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c2c1c;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.ecx))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c2c1c;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c2c1c;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c2c1c;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c2c1c;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c2c1c;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c2c1c:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c2c20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c2c37;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c2c37:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c2c4b;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c2c4b:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c2c50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004C2C8Du); fn_004c2cd0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.wrf32(cpu.edi, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.wrf32((cpu.edi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.wrf32((cpu.edi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = (static_cast<double>(cpu.rdf32(cpu.ecx))) - cpu.st(0);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c2cd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c2d21;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c2d21:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { double _v = cpu.st(0); cpu.st(3) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c2d73;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(0x2u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c2d73:;
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u)))) / cpu.st(0);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.wrf32((cpu.eax + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c2db0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.fpu_push(cpu.st(5));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(6));
  cpu.st(0) = cpu.st(0) * cpu.st(7);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ax = cpu.fpu_get_sw();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.and8(cpu.ah, 0x1u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_004c2e7c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C2E74u); fn_004c2f00(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c2e7c:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.st(0)));
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.st(0)));
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(3) = cpu.st(3) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(3) = cpu.st(3) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(3) = cpu.st(3) + cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c2ef9;
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
L_004c2ef9:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c2f00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.fpu_push(cpu.st(4));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(4));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(cpu.st(4));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(1));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c2fb1;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004c2fb9;
L_004c2fb1:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004c2fb9:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.st(0)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = -cpu.st(0);
  { double _v = cpu.st(0); cpu.st(3) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c2ff0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c3030;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004c3038;
L_004c3030:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004c3038:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c309c;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0408u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
L_004c309c:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c30a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.fpu_push(cpu.st(4));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c3134;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004c313c;
L_004c3134:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004c313c:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  { double _v = cpu.st(0); cpu.st(2) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = -cpu.st(0);
  { double _v = cpu.st(0); cpu.st(3) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c3170(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004C31A2u); fn_004c31b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c31b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c31e7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c31e7:;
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
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  { double _v = cpu.st(0); cpu.st(3) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c321f;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c321f:;
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))) / cpu.st(0);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c3230(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x18u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C3256u); fn_004c3530(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c3266;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c3266:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004C32A3u); fn_004c3170(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004C32B4u); fn_004c3170(cpu);
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c3382;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c3300;
L_004c32de:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C32E6u); fn_004c3170(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c3300:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c3339;
  cpu.push32(0x004C3318u); fn_004c30a0(cpu);
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C3326u); fn_004c30a0(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u)))); cpu.fpu_pop();
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3494;
  goto L_004c32de;
L_004c3339:;
  cpu.push32(0x004C333Eu); fn_004c30a0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004C334Fu); fn_004c30a0(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3513;
L_004c3360:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C3368u); fn_004c3170(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x0u));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c3382:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.and8(cpu.ah, 0x40u);
  cpu.ax = cpu.fpu_get_sw();
  if (cpu.cc_e()) goto L_004c342d;
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c33cb;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C33AEu); fn_004c30a0(cpu);
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C33BCu); fn_004c30a0(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u)))); cpu.fpu_pop();
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3408;
  goto L_004c3360;
L_004c33cb:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c340e;
  cpu.push32(0x004C33E6u); fn_004c30a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004C33F7u); fn_004c30a0(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3513;
L_004c3408:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
L_004c340e:;
  cpu.push32(0x004C3413u); fn_004c3170(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x3F800000u));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c342d:;
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c345e;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C343Au); fn_004c30a0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004C3448u); fn_004c30a0(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u)))); cpu.fpu_pop();
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c34f9;
  goto L_004c3360;
L_004c345e:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c34d3;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C3479u); fn_004c30a0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004C3487u); fn_004c30a0(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u)))); cpu.fpu_pop();
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c34b9;
L_004c3494:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C349Fu); fn_004c3170(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x3F800000u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c34b9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c34d3:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004C34DEu); fn_004c30a0(cpu);
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004C34ECu); fn_004c30a0(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u)))); cpu.fpu_pop();
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3513;
L_004c34f9:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c3513:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c3530(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x18u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu)))) - cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u)))) - cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(cpu.ecx))) - cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u)))) - cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u)))) - cpu.st(0);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(2); cpu.st(2) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(2) = cpu.st(2) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(2) = cpu.st(2) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(2) = cpu.st(2) / cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.edi, static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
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
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu)))) - cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u)))) - cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(cpu.eax))) - cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u)))) - cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u)))) - cpu.st(0);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(2); cpu.st(2) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(2) = cpu.st(2) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(2) = cpu.st(2) + cpu.st(0); cpu.fpu_pop();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(2) = cpu.st(2) / cpu.st(0); cpu.fpu_pop();
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3736;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c3736;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3736;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c3736;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c3736:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c3740(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(2) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0358u)));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_push(cpu.st(1));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c3885;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3799;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  goto L_004c37a9;
L_004c3799:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
L_004c37a9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c37c1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  goto L_004c37ca;
L_004c37c1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
L_004c37ca:;
  cpu.fpu_push(cpu.st(1));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c382d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c3855;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c37f3;
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  goto L_004c37f5;
L_004c37f3:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004c37f5:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3804;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
L_004c3804:;
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c382d:;
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
L_004c3851:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c3855:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c3885:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(1) = cpu.st(0) / cpu.st(1); cpu.fpu_pop();
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(cpu.st(0));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3851;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c3851;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3851;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c3851;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c3910(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x18u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3959;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  goto L_004c3a77;
L_004c3959:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c3997;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  goto L_004c3a77;
L_004c3997:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c39ce;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  goto L_004c3a72;
L_004c39ce:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c3a07;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  goto L_004c3a77;
L_004c3a07:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3a40;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  goto L_004c3a77;
L_004c3a40:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c3a7a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
L_004c3a72:;
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
L_004c3a77:;
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
L_004c3a7a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c3b1b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c3ae0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C3ADBu); fn_004c4810(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
L_004c3ae0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c3b1b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C3B16u); fn_004c4810(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
L_004c3b1b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c3bb3;
  cpu.sub32(cpu.ecx, 0x2u);
  if (cpu.cc_ge()) goto L_004c3bb3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c3b76;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C3B71u); fn_004c4810(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
L_004c3b76:;
  cpu.sub32(cpu.ecx, 0x2u);
  if (cpu.cc_ge()) goto L_004c3bb3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = -cpu.st(0);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c3bb3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C3BAEu); fn_004c4810(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
L_004c3bb3:;
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_004c3bcc;
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x3F000000u));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x3F000000u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c3bcc:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c3bea;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3c08;
L_004c3bea:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c3c11;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c3c11;
L_004c3c08:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c3c11:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c3c20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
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
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c3d78;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c3cce;
  cpu.cl = static_cast<uint8_t>(0x1u);
  goto L_004c3cd0;
L_004c3cce:;
  cpu.cl = static_cast<uint8_t>(cpu.xor8(cpu.cl, cpu.cl));
L_004c3cd0:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u)))); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ax = cpu.fpu_get_sw();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.and8(cpu.ah, 0x41u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_004c3cf4;
  cpu.al = static_cast<uint8_t>(0x1u);
  goto L_004c3cf6;
L_004c3cf4:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
L_004c3cf6:;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004c3d19;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c3d78;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
L_004c3d10:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c3d19:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_push(cpu.st(0));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c3d76;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c3d78;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.fpu_push(cpu.st(0));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c3d10;
  cpu.eax = static_cast<uint32_t>(0x2u);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c3d76:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004c3d78:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c3d80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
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
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c3f8b;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0x1Cu), static_cast<uint32_t>(0x3F800000u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c3e23;
  cpu.wr32((cpu.ebp + 0x1Cu), static_cast<uint32_t>(0xBF800000u));
L_004c3e23:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u)))); cpu.fpu_pop();
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c3e45;
  cpu.bl = static_cast<uint8_t>(0x1u);
  goto L_004c3e47;
L_004c3e45:;
  cpu.bl = static_cast<uint8_t>(cpu.xor8(cpu.bl, cpu.bl));
L_004c3e47:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u)))); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ax = cpu.fpu_get_sw();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.and8(cpu.ah, 0x41u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_004c3e6b;
  cpu.al = static_cast<uint8_t>(0x1u);
  goto L_004c3e6d;
L_004c3e6b:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
L_004c3e6d:;
  cpu.and8(cpu.bl, cpu.bl);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_004c3eb2;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c3f8b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(0));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3f8b;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c3eb2:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = -cpu.st(0);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c3f8b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c3f8b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3f5a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.fpu_push(cpu.st(0));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c3f4e;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3f50;
  cpu.eax = static_cast<uint32_t>(0x2u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c3f4e:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004c3f50:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c3f5a:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.st(0)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c3f89;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c3f8b;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c3f89:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004c3f8b:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c3fa0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(cpu.st(1));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x1Fu)));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.cl = static_cast<uint8_t>((~cpu.cl));
  cpu.edx = static_cast<uint32_t>(cpu.shr32(cpu.edx, static_cast<uint8_t>(0x1Fu)));
  cpu.cl = static_cast<uint8_t>(cpu.xor8(cpu.cl, cpu.dl));
  cpu.and8(cpu.cl, 0x1u);
  if (cpu.cc_e()) goto L_004c3fd9;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c3fd9:;
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.st(2) = cpu.st(2) / cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(cpu.st(0));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_ne()) goto L_004c4014;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c4014:;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c4020(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr8((cpu.ebp + 0xBu), static_cast<uint8_t>(0x0u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  { double _v = cpu.st(0); cpu.st(2) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c4055;
  cpu.wr8((cpu.ebp + 0xBu), static_cast<uint8_t>(0x1u));
L_004c4055:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.xor8(cpu.bl, cpu.bl));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.and8(cpu.ah, 0x1u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_004c4080;
  cpu.bl = static_cast<uint8_t>(0x1u);
L_004c4080:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xBu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c408b;
  cpu.and8(cpu.bl, cpu.bl);
  if (cpu.cc_ne()) goto L_004c40c6;
L_004c408b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(cpu.st(1));
  cpu.st(2) = cpu.st(2) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(2) = cpu.st(2) + cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c40ce;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004c40c4:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004c40c6:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c40ce:;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xBu)));
  cpu.and8(cpu.al, cpu.al);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  if (cpu.cc_e()) goto L_004c410f;
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))) - cpu.st(0);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.fpu_push(cpu.st(0));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c410f:;
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = -cpu.st(0);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_push(cpu.st(0));
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c40c4;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c40c6;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.and8(cpu.bl, cpu.bl);
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_e()) goto L_004c416d;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c416d:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x2u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c4190(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x004C41AEu); fn_004c30a0(cpu);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c41c5;
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x1u));
L_004c41c5:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.wr8((cpu.ebp + 0xBu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004C41F3u); fn_004c30a0(cpu);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.cl = static_cast<uint8_t>(0x1u);
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c420e;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xBu)));
L_004c420e:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004c421d;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004c4308;
L_004c421d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))) - cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))) - cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(cpu.edi))) - cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u)))) - cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u)))) - cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(1) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c4311;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004c4306:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004c4308:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c4311:;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.and8(cpu.dl, cpu.dl);
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  if (cpu.cc_e()) goto L_004c4334;
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u)))) - cpu.st(0);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(0x1u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c4334:;
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = -cpu.st(0);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.fpu_push(cpu.st(0));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c4306;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c4308;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.cl = static_cast<uint8_t>(cpu.neg8(cpu.cl));
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2u));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c4380(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c44c0;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c4431;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c4431;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c4431;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c4431;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x004C4429u); fn_004c4740(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x28u));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
L_004c4431:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = -cpu.st(0);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c44c3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c44c3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c44c3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c44c3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0xBF800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004C44BBu); fn_004c4740(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x28u));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
L_004c44c0:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004c44c3:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c45fb;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c4569;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c4569;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c4569;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c4569;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004C4561u); fn_004c4740(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x28u));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
L_004c4569:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = -cpu.st(0);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c45fb;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c45fb;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c45fb;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c45fb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0xBF800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004C45F3u); fn_004c4740(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x28u));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
L_004c45fb:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c4733;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c469f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c469f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c469f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c469f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x004C4697u); fn_004c4740(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x28u));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
L_004c469f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = -cpu.st(0);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c4733;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c4733;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c4733;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c4733;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xBF800000u));
  cpu.push32(0x004C4729u); fn_004c4740(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x28u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c4733:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c4740(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c4799;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c4799:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.ecx))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c47d2;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.eax = static_cast<uint32_t>(0x2u);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c47d2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.ecx))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c4804;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
L_004c4804:;
  cpu.eax = static_cast<uint32_t>(0x2u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c4810(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c483e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c483e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.ecx))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c485e;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(0x2u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c485e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.ecx))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c487a;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
L_004c487a:;
  cpu.eax = static_cast<uint32_t>(0x2u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c4890(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.edx))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c48ca;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wrf32(cpu.edx, static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004c48ca:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c48d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.edi, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_004c499b;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
L_004c48ec:;
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.idiv32(cpu.edi);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u)))); cpu.fpu_pop();
  cpu.eax = static_cast<uint32_t>((cpu.edx + (cpu.edx * 2u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebx + (cpu.eax * 4u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c4912;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c498c;
L_004c4912:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c492a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c498c;
L_004c492a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c4944;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c498c;
L_004c4944:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.edx))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c498c;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c4969;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c4989;
L_004c4969:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c498c;
L_004c4989:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
L_004c498c:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xCu));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_l()) goto L_004c48ec;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004c499b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x1u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c49b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64(0x5B1EC0u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c49e0;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c49e0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.al = static_cast<uint8_t>(0x1u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c4a10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x34u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.push32(0x004C4A2Du); fn_004c52d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C4A42u); fn_004c49b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c4bcf;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c4ade;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c4af7;
  goto L_004c4aed;
L_004c4ade:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c4aed;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
L_004c4aed:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c4b16;
L_004c4af7:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  goto L_004c4b5b;
L_004c4b16:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c4b41;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  goto L_004c4b5b;
L_004c4b41:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.esi)));
L_004c4b5b:;
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c4bcf;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c4bcf;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004c4bcf;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c4bcf:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c4c20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CE6F0u; cpu.push32(_v); }
  cpu.push32(0x004C4C54u); fn_004c9720(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x28u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c4c60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0408u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c4cb7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c4cb7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.push32(0x004C4CB5u); fn_00582d70(cpu);
  goto L_004c4cbd;
L_004c4cb7:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004c4cbd:;
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.fpu_push(cpu.st(0));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B184Cu))); cpu.fpu_pop();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004c4d53;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0408u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c4d4d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c4d4d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.push32(0x004C4D4Bu); fn_00582d70(cpu);
  goto L_004c4d53;
L_004c4d4d:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004c4d53:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = std::sin(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c4e31;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = std::sin(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = std::sin(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(1) = _v; cpu.fpu_pop(); }
  cpu.wrf32((cpu.esi + 0xCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(4));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(4) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c4e04;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004c4e0c;
L_004c4e04:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004c4e0c:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.wrf32((cpu.esi + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004c4e31:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004c4e60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x20u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0584u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B1E80u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c4f19;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.wrf32((cpu.ecx + 0xCu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0584u))) / cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x14u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x18u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0xCu))));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(4));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
L_004c4ed2:;
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(4) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c4f01;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  goto L_004c4ff1;
L_004c4f01:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  goto L_004c4ff1;
L_004c4f19:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(0x0u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B197Cu)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B1E80u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c4f74;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.st(0)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0360u))) / cpu.st(0);
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(cpu.st(4));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  goto L_004c4ed2;
L_004c4f74:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x0u));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B1E80u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c5006;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.edx + 0x14u)))) / cpu.st(0);
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.fpu_push(cpu.st(4));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(3) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c4fdf;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004c4fe7;
L_004c4fdf:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004c4fe7:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * cpu.st(1);
L_004c4ff1:;
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.wrf32((cpu.ecx + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c5006:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(0x3F800000u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c5020(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ecx + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c50b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c5150(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c51f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr16((cpu.ebp + 0xFFFFFFFCu), cpu.fpu_cw);
  cpu.fpu_fninit();
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.and8(cpu.bl, cpu.bl);
  if (cpu.cc_e()) goto L_004c522f;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6A3B88u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c5223;
  cpu.and32(cpu.esi, 0x300u);
  if (cpu.cc_e()) goto L_004c5223;
  { uint32_t _v = 0x5CE704u; cpu.push32(_v); }
  cpu.push32(0x004C5220u); fn_004c97b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004c5223:;
  cpu.esi = static_cast<uint32_t>(cpu.and32(cpu.esi, 0xFCFFu));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  goto L_004c523a;
L_004c522f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0x205u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
L_004c523a:;
  cpu.fpu_cw = cpu.rd16((cpu.ebp + 0x8u));
  cpu.wr8(0x6A3B88u, static_cast<uint8_t>(cpu.bl));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c5290(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CE74Cu; cpu.push32(_v); }
  cpu.push32(0x004C52C4u); fn_004c9720(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x28u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c52d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(1) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c5361;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004c5369;
L_004c5361:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004c5369:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  { double _v = cpu.st(0); cpu.st(1) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ecx + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004c53b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(0x0u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ecx + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c53f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.esi))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c5409;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  goto L_004c540b;
L_004c5409:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
L_004c540b:;
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c541f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  goto L_004c5422;
L_004c541f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
L_004c5422:;
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c5437;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  goto L_004c543a;
L_004c5437:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
L_004c543a:;
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c5455;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c5455:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c5460(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.esi))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c5479;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  goto L_004c547b;
L_004c5479:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
L_004c547b:;
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c548f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  goto L_004c5492;
L_004c548f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
L_004c5492:;
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c54a7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  goto L_004c54aa;
L_004c54a7:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
L_004c54aa:;
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0xCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c54c5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c54c5:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c5540(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6A3B8Cu);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.sub8(cpu.rd8(cpu.edx), 0x0u);
  if (cpu.cc_e()) goto L_004c55d2;
  cpu.edx = static_cast<uint32_t>(0x6A3B8Cu);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8(0x6A3B8Cu));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.al = static_cast<uint8_t>(0x5Cu);
  cpu.and8(cpu.bl, cpu.bl);
  if (cpu.cc_e()) goto L_004c559c;
L_004c558d:;
  cpu.sub8(cpu.rd8(cpu.edx), 0x2Fu);
  if (cpu.cc_ne()) goto L_004c5594;
  cpu.wr8(cpu.edx, static_cast<uint8_t>(cpu.al));
L_004c5594:;
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0x1u)));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.and8(cpu.bl, cpu.bl);
  if (cpu.cc_ne()) goto L_004c558d;
L_004c559c:;
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.and32(cpu.edx, cpu.edx);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_004c55ba;
  cpu.sub8(cpu.rd8((cpu.ecx + 0x6A3B8Cu)), cpu.al);
  if (cpu.cc_e()) goto L_004c55ba;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr8((cpu.ecx + 0x6A3B8Cu), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.ecx + 0x6A3B8Du), static_cast<uint8_t>(0x0u));
L_004c55ba:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3C0Cu));
  { uint32_t _v = 0x6A3B8Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5CE764u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C55CFu); fn_00402630(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_004c55d2:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c55e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x2Fu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C55F1u); fn_005832a0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c5637;
  { uint32_t _v = 0x5Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C5600u); fn_005832a0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c5637;
  cpu.sub8(cpu.rd8((cpu.edi + 0x1u)), 0x3Au);
  if (cpu.cc_e()) goto L_004c5637;
  cpu.edi = static_cast<uint32_t>(0x6A3B8Cu);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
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
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  goto L_004c563d;
L_004c5637:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr8(cpu.ebx, static_cast<uint8_t>(0x0u));
L_004c563d:;
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  { uint32_t _v = 0x2Eu; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C566Du); fn_00582fb0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c5691;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x2Eu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C5680u); fn_00582fb0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C568Au); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c56ce;
L_004c5691:;
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.cx = static_cast<uint16_t>(cpu.rd16(0x5CE784u));
  cpu.wr16((cpu.edi + 0xFFFFFFFFu), static_cast<uint16_t>(cpu.cx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
L_004c56ce:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3C0Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5CE788u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C56E5u); fn_004ac8b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c56f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x2Fu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C5701u); fn_005832a0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c5859;
  { uint32_t _v = 0x5Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C5714u); fn_005832a0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c5859;
  cpu.sub8(cpu.rd8((cpu.edi + 0x1u)), 0x3Au);
  if (cpu.cc_e()) goto L_004c5859;
  cpu.edi = static_cast<uint32_t>(0x6A3B8Cu);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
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
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004c5799;
  cpu.sub8(cpu.rd8(cpu.edi), 0x0u);
  if (cpu.cc_e()) goto L_004c5799;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x5CE760u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c5799;
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ax = static_cast<uint16_t>(cpu.rd16(0x5CE7A0u));
  cpu.wr16((cpu.edi + 0xFFFFFFFFu), static_cast<uint16_t>(cpu.ax));
L_004c5799:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
L_004c579c:;
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004c5836;
  cpu.sub8(cpu.rd8(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_004c5836;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x2Eu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C57D8u); fn_00582fb0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c57f9;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x2Eu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C57E8u); fn_00582fb0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C57F2u); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c5836;
L_004c57f9:;
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ax = static_cast<uint16_t>(cpu.rd16(0x5CE7A4u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr16((cpu.edi + 0xFFFFFFFFu), static_cast<uint16_t>(cpu.ax));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
L_004c5836:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3C0Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CE7A8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C5851u); fn_004ac8b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c5859:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr8(cpu.ebx, static_cast<uint8_t>(0x0u));
  goto L_004c579c;
}

void fn_004c5870(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x80u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C588Fu); fn_004c55e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3C0Cu));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CE7C0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C58A4u); fn_00402630(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C58B1u); fn_004c99c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x24u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c58c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x80u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C58E3u); fn_004c56f0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3C0Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CE7D0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C58F8u); fn_00402630(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C5905u); fn_004c99c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x28u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c5910(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x80u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C592Fu); fn_004c55e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3C0Cu));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CE7E0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C5944u); fn_00402630(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C594Du); fn_004c9a00(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c5960(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x80u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C5983u); fn_004c56f0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3C0Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CE7F4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C5998u); fn_00402630(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C59A1u); fn_004c9a00(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x24u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c59b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C59C4u); fn_004c5870(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c59d6;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004C59D2u); fn_004c9dc0(cpu);
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c59d6:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c59e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C59F8u); fn_004c58c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c5a0a;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004C5A06u); fn_004c9dc0(cpu);
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c5a0a:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c5a10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_be()) goto L_004c5a3e;
L_004c5a2c:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0xFFFFFFFFu)));
  cpu.sub8(cpu.cl, 0x2Fu);
  if (cpu.cc_e()) goto L_004c5a3e;
  cpu.sub8(cpu.cl, 0x5Cu);
  if (cpu.cc_e()) goto L_004c5a3e;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_a()) goto L_004c5a2c;
L_004c5a3e:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c5a40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c5a6e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_004c5a54:;
  cpu.sub8(cpu.al, 0x2Eu);
  if (cpu.cc_e()) goto L_004c5a68;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_le()) goto L_004c5a68;
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(cpu.al));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0x1u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c5a54;
L_004c5a68:;
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c5a6e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c5a80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x80u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x2Fu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004C5A97u); fn_005832a0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c5ada;
  { uint32_t _v = 0x5Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004C5AA6u); fn_005832a0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c5ada;
  cpu.sub8(cpu.rd8((cpu.ebx + 0x1u)), 0x3Au);
  if (cpu.cc_e()) goto L_004c5ada;
  cpu.edi = static_cast<uint32_t>(0x6A3B8Cu);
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
  goto L_004c5ade;
L_004c5ada:;
  cpu.wr8((cpu.ebp + 0xFFFFFF80u), static_cast<uint8_t>(0x0u));
L_004c5ade:;
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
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
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and8(cpu.al, cpu.al);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_004c5b2d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CED78u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x18u)); cpu.last_ip = 0x004C5B23u; cpu.push32(0x004C5B26u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c5b2d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C5B3Eu); fn_004ca2c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c5b50(Cpu& cpu) {
  cpu.push32(0x004C5B55u); fn_004c5b60(cpu);
  fn_004c5b80(cpu); return;
}

void fn_004c5b60(Cpu& cpu) {
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  cpu.push32(0x004C5B70u); fn_004c6630(cpu);
  cpu.esp += 4u; return;
}

void fn_004c5b80(Cpu& cpu) {
  { uint32_t _v = 0x4C5B90u; cpu.push32(_v); }
  cpu.push32(0x004C5B8Au); fn_00582a57(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c5b90(Cpu& cpu) {
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6A3C2Cu));
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.and8(cpu.al, cpu.cl);
  if (cpu.cc_ne()) goto L_004c5bae;
  cpu.cl = static_cast<uint8_t>(cpu.or8(cpu.cl, cpu.al));
  cpu.wr8(0x6A3C2Cu, static_cast<uint8_t>(cpu.cl));
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  fn_004c6680(cpu); return;
L_004c5bae:;
  cpu.esp += 4u; return;
}

void fn_004c5bb0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004c5bc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr32(0x6A3C30u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6A3C28u, static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004c5cf3;
L_004c5be2:;
  cpu.sub32(cpu.edi, cpu.rd32((cpu.ebp + 0x8u)));
  if (cpu.cc_ge()) goto L_004c5cf3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.edi * 4u))));
  cpu.sub8(cpu.rd8(cpu.eax), 0x2Du);
  if (cpu.cc_ne()) goto L_004c5ce5;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C5C03u); fn_004c6ca0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c5ce5;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.edi * 4u))));
  { uint32_t _v = 0x3Du; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C5C16u); fn_005832a0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004C5C22u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x1u));
  cpu.dl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.ebx, cpu.edx);
  if (cpu.cc_ge()) goto L_004c5c5f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.ebx * 4u)));
L_004c5c40:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.sub8(cpu.rd8(cpu.eax), 0x2Du);
  if (cpu.cc_ne()) goto L_004c5c52;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.sub8(cpu.al, 0x30u);
  if (cpu.cc_l()) goto L_004c5c5f;
  cpu.sub8(cpu.al, 0x39u);
  if (cpu.cc_g()) goto L_004c5c5f;
L_004c5c52:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.sub32(cpu.ebx, cpu.edx);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_004c5c40;
L_004c5c5f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c5c88;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C5C7Cu); fn_004c69f0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  goto L_004c5c9b;
L_004c5c88:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C5C9Bu); fn_004c69f0(cpu);
L_004c5c9b:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004C5CB3u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_be()) goto L_004c5cde;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + (cpu.ecx * 4u)));
L_004c5ccc:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  cpu.wr32((cpu.edx + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_b()) goto L_004c5ccc;
L_004c5cde:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  goto L_004c5ce6;
L_004c5ce5:;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
L_004c5ce6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3C28u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c5be2;
L_004c5cf3:;
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  cpu.push32(0x004C5CFDu); fn_004c6870(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c5d10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(0x6A3C30u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6A3C28u, static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  cpu.ebx = static_cast<uint32_t>(cpu.esi);
  if (cpu.cc_e()) goto L_004c5d39;
L_004c5d2d:;
  cpu.sub8(cpu.al, 0x20u);
  if (cpu.cc_e()) goto L_004c5d39;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebx + 0x1u)));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c5d2d;
L_004c5d39:;
  cpu.sub8(cpu.rd8(cpu.ebx), 0x0u);
  if (cpu.cc_e()) goto L_004c5d8f;
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.wr8(cpu.ebx, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004C5D48u); fn_00577360(cpu);
  cpu.wr32(0x6A3C28u, static_cast<uint32_t>(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C5D5Eu); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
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
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3C28u));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.wr8((cpu.ebx + 0xFFFFFFFFu), static_cast<uint8_t>(0x20u));
L_004c5d8f:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.ebx));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c5eaa;
L_004c5d99:;
  cpu.sub8(cpu.al, 0x2Du);
  if (cpu.cc_e()) goto L_004c5da5;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebx + 0x1u)));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c5d99;
L_004c5da5:;
  cpu.sub8(cpu.rd8(cpu.ebx), 0x2Du);
  if (cpu.cc_ne()) goto L_004c5ea0;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3C30u));
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32(0x6A3C30u, static_cast<uint32_t>(cpu.edx));
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.ebx));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c5dd3;
L_004c5dc3:;
  cpu.sub8(cpu.al, 0x3Du);
  if (cpu.cc_e()) goto L_004c5dd3;
  cpu.sub8(cpu.al, 0x20u);
  if (cpu.cc_e()) goto L_004c5dd3;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x1u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c5dc3;
L_004c5dd3:;
  cpu.sub8(cpu.rd8(cpu.edi), 0x0u);
  if (cpu.cc_e()) goto L_004c5ddc;
  cpu.wr8(cpu.edi, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
L_004c5ddc:;
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004C5DEBu); fn_004c6ca0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c5df6;
  cpu.ebx = static_cast<uint32_t>(cpu.edi);
  goto L_004c5ea0;
L_004c5df6:;
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.push32(0x004C5DFDu); fn_00577360(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x0u));
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.edi));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c5e4b;
L_004c5e10:;
  cpu.sub8(cpu.rd8(cpu.esi), 0x2Du);
  if (cpu.cc_e()) goto L_004c5e4b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.edx));
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c5e30;
L_004c5e20:;
  cpu.sub8(cpu.al, 0x3Du);
  if (cpu.cc_e()) goto L_004c5e30;
  cpu.sub8(cpu.al, 0x20u);
  if (cpu.cc_e()) goto L_004c5e30;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x1u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c5e20;
L_004c5e30:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.esi));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c5e46;
L_004c5e36:;
  cpu.sub8(cpu.al, 0x3Du);
  if (cpu.cc_e()) goto L_004c5e3e;
  cpu.sub8(cpu.al, 0x20u);
  if (cpu.cc_ne()) goto L_004c5e46;
L_004c5e3e:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x1u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c5e36;
L_004c5e46:;
  cpu.sub8(cpu.rd8(cpu.esi), 0x0u);
  if (cpu.cc_ne()) goto L_004c5e10;
L_004c5e4b:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  cpu.push32(0x004C5E5Au); fn_004c69f0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C5E65u); fn_00577360(cpu);
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_be()) goto L_004c5e9e;
L_004c5e73:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.edi);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c5e87;
L_004c5e7b:;
  cpu.sub8(cpu.al, 0x20u);
  if (cpu.cc_e()) goto L_004c5e87;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x1u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c5e7b;
L_004c5e87:;
  cpu.sub8(cpu.rd8(cpu.edi), 0x0u);
  if (cpu.cc_e()) goto L_004c5e90;
  cpu.wr8(cpu.edi, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
L_004c5e90:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.eax + (cpu.ecx * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_b()) goto L_004c5e73;
L_004c5e9e:;
  cpu.ebx = static_cast<uint32_t>(cpu.esi);
L_004c5ea0:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.ebx));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c5d99;
L_004c5eaa:;
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  cpu.push32(0x004C5EB4u); fn_004c6870(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c5ec0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004c6087;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C5EE2u); fn_004c7000(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3C28u));
  cpu.dl = static_cast<uint8_t>(cpu.al);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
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
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(0x5CE808u);
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, cpu.ecx));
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
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.and8(cpu.dl, cpu.dl);
  cpu.rep_movsb();
  if (cpu.cc_e()) goto L_004c6075;
L_004c5f45:;
  cpu.edi = static_cast<uint32_t>(0x5CE80Cu);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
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
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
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
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004c603c;
  cpu.edi = static_cast<uint32_t>(0x5CE810u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.rep_movsb();
  cpu.sub32(cpu.rd32(cpu.eax), 0x0u);
  if (cpu.cc_be()) goto L_004c605f;
L_004c5fd6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(0x5CE814u);
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, cpu.ecx));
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
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.sub32(cpu.edx, cpu.rd32(cpu.ecx));
  if (cpu.cc_b()) goto L_004c5fd6;
  goto L_004c605f;
L_004c603c:;
  cpu.edi = static_cast<uint32_t>(0x5CE818u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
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
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.rep_movsb();
L_004c605f:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C606Du); fn_004c7050(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c5f45;
L_004c6075:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr8(cpu.ebx, static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c6087:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  cpu.push32(0x004C6095u); fn_004c7000(cpu);
  cpu.dl = static_cast<uint8_t>(cpu.al);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3C28u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004c60fe;
L_004c60af:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>((cpu.esi + cpu.ecx + 0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c60eb;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_be()) goto L_004c60ec;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
L_004c60d3:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.esi = static_cast<uint32_t>((cpu.esi + cpu.ecx + 0x1u));
  if (cpu.cc_ne()) goto L_004c60d3;
  goto L_004c60ec;
L_004c60eb:;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
L_004c60ec:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  cpu.push32(0x004C60FAu); fn_004c7050(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c60af;
L_004c60fe:;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c6110(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  fn_004c67b0(cpu); return;
}

void fn_004c6120(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C6133u); fn_004c6ca0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004c6156;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C6142u); fn_00577380(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C6148u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C6156u); fn_004c6b20(cpu);
L_004c6156:;
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.push32(0x004C615Du); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x1u));
  cpu.push32(0x004C6174u); fn_004c69f0(cpu);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.push32(0x004C617Bu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c6190(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3C30u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c61a1;
  cpu.push32(0x004C61A1u); fn_004c5bb0(cpu);
L_004c61a1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C61AFu); fn_004c6ca0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.al = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c61c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3C30u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c61d1;
  cpu.push32(0x004C61D1u); fn_004c5bb0(cpu);
L_004c61d1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C61DFu); fn_004c6ca0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c6204;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.sub32(cpu.ecx, cpu.edx);
  if (cpu.cc_ae()) goto L_004c6204;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C61F8u); fn_00581743(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c6204:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c6210(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3C30u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c6221;
  cpu.push32(0x004C6221u); fn_004c5bb0(cpu);
L_004c6221:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C622Fu); fn_004c6ca0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c6254;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.sub32(cpu.ecx, cpu.edx);
  if (cpu.cc_ae()) goto L_004c6254;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C6248u); fn_005825a4(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c6254:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c6260(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3C30u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c6271;
  cpu.push32(0x004C6271u); fn_004c5bb0(cpu);
L_004c6271:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C627Fu); fn_004c6ca0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c629b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.sub32(cpu.ecx, cpu.edx);
  if (cpu.cc_ae()) goto L_004c629b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c629b:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c62a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3C30u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c62b1;
  cpu.push32(0x004C62B1u); fn_004c5bb0(cpu);
L_004c62b1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(0x6A3C10u);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C62BFu); fn_004c6ca0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c62c7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c62c7:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c62d0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004c62e0(Cpu& cpu) {
  goto L_004c62f0;
L_004c62f0:;
  cpu.ecx = static_cast<uint32_t>(0x6A3C48u);
  fn_004c7840(cpu); return;
}

void fn_004c6340(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.push32(0x004C634Bu); fn_004c77e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3C48u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF4u)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x6A3D00u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.wrf32(0x5CE824u, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004C6374u); fn_004c77e0(cpu);
  cpu.wr32(0x6A3C48u, static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6A3D29u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c638f;
  cpu.push32(0x004C6387u); fn_004c9080(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  goto L_004c63a0;
L_004c638f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C639Du); fn_004c90e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004c63a0:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x5CE840u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c6471;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6A3C40u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3C40u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wr32(0x6A3C3Cu, static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6A3C55u));
  cpu.and8(cpu.al, cpu.al);
  cpu.wrf32(0x6A3C40u, static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_ne()) goto L_004c6463;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3C58u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c6463;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE830u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c6426;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5CE830u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c6418;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32(0x5CE83Cu, static_cast<uint32_t>(0x1u));
  cpu.wr32(0x5CE820u, static_cast<uint32_t>(cpu.ecx));
  goto L_004c642e;
L_004c6418:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CE830u));
  cpu.wr32(0x5CE820u, static_cast<uint32_t>(cpu.edx));
  goto L_004c642e;
L_004c6426:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32(0x5CE820u, static_cast<uint32_t>(cpu.eax));
L_004c642e:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6A3C54u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c645b;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6A3D4Cu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c645b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3C50u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CE844u; cpu.push32(_v); }
  cpu.push32(0x004C6451u); fn_004c9750(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr8(0x6A3D4Cu, static_cast<uint8_t>(0x0u));
L_004c645b:;
  { uint32_t _ea = 0x6A3C50u; cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
  goto L_004c6495;
L_004c6463:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CE830u));
  cpu.wr32(0x5CE820u, static_cast<uint32_t>(cpu.edx));
  goto L_004c6495;
L_004c6471:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3C58u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE830u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c6488;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
L_004c6488:;
  cpu.wrf32(0x5CE820u, static_cast<float>(cpu.fpu_pop()));
  cpu.wr8(0x5CE840u, static_cast<uint8_t>(0x0u));
L_004c6495:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5CE838u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004c64b4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CE838u));
  cpu.wr32(0x5CE820u, static_cast<uint32_t>(cpu.eax));
  goto L_004c64d3;
L_004c64b4:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5CE834u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004c64d3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CE834u));
  cpu.wr32(0x5CE820u, static_cast<uint32_t>(cpu.ecx));
L_004c64d3:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.wrf32(0x5CE828u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c64f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.and8(cpu.al, cpu.al);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6A3C5Cu));
  if (cpu.cc_e()) goto L_004c6547;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c650b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6A3C4Cu)));
  goto L_004c6511;
L_004c650b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
L_004c6511:;
  cpu.wrf32(0x6A3C4Cu, static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xCu)))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr8(0x6A3C5Cu, static_cast<uint8_t>(0x1u));
  cpu.wr32(0x6A3C44u, static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(1) / cpu.st(0);
  cpu.wrf32(0x5CE820u, static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.wrf32(0x5CE828u, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c6547:;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c6570;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6A3C4Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3C4Cu));
  cpu.wr8(0x6A3C5Cu, static_cast<uint8_t>(0x0u));
  cpu.wr32(0x5CE820u, static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32(0x5CE828u, static_cast<float>(cpu.fpu_pop()));
L_004c6570:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c6580(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.wr32(0x5CE82Cu, static_cast<uint32_t>(0x42700000u));
  cpu.wr32(0x6A3C58u, static_cast<uint32_t>(0x0u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004c65b8;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32(0x5CE830u, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c65b8:;
  cpu.wr32(0x5CE830u, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c65d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(0x5CE82Cu, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x5CE83Cu, static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.wr32(0x6A3C58u, static_cast<uint32_t>(0x1u));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x5CE830u, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5CE830u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CE830u));
  cpu.wr32(0x5CE820u, static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32(0x5CE828u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c6630(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub8(cpu.cl, cpu.al);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004c6653;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C6651u); fn_004c66b0(cpu);
  goto L_004c6661;
L_004c6653:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr8((cpu.esi + 0x2u), static_cast<uint8_t>(cpu.al));
  cpu.push32(0x004C6661u); fn_004c6770(cpu);
L_004c6661:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3C60u));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6A3C60u, static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004c6680(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3C60u));
  cpu.edx = static_cast<uint32_t>(0x6A3C60u);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c669c;
L_004c668e:;
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_004c669c;
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x14u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c668e;
L_004c669c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c66a7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
L_004c66a7:;
  fn_004c67b0(cpu); return;
}

void fn_004c66b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AB5EBu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C66D6u); fn_004c6770(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.edi);
  cpu.wr8((cpu.esi + 0x2u), static_cast<uint8_t>(0x1u));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.wr16(cpu.esi, static_cast<uint16_t>(cpu.cx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C66F2u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_004c6719;
  { uint32_t _v = 0x4C7110u; cpu.push32(_v); }
  { uint32_t _v = 0x4C70A0u; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004C6719u); fn_00582522(cpu);
L_004c6719:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_le()) goto L_004c6756;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ebx));
L_004c672f:;
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16(cpu.esi))));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.ecx));
  cpu.push32(0x004C6740u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x10u));
  cpu.sub32(cpu.ebx, cpu.eax);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_l()) goto L_004c672f;
L_004c6756:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c6770(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004C677Bu); fn_004c67b0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.eax, 0x64u);
  if (cpu.cc_ge()) goto L_004c6788;
  cpu.eax = static_cast<uint32_t>(0x64u);
L_004c6788:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C6790u); fn_004c6e40(cpu);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004C67A3u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c67b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c6849;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebx + 0x2u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c67f0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c6834;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xFFFFFFFCu)));
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFCu));
  { uint32_t _v = 0x4C7110u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C67E5u); fn_0058209b(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C67EBu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  goto L_004c6834;
L_004c67f0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_004c6834;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
L_004c67fd:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004c6828;
L_004c6807:;
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004c6821;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C6818u); fn_00577380(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C681Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
L_004c6821:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004c6807;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_004c6828:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_004c67fd;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004c6834:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C683Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0xCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004c6849:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c6850(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x6A3C60u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004c6869;
L_004c685b:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C6862u); fn_004c67b0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004c685b;
L_004c6869:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c6870(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3C60u));
  cpu.edx = static_cast<uint32_t>(0x6A3C60u);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c688c;
L_004c687e:;
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_004c688c;
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x14u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c687e;
L_004c688c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004c68a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr8((cpu.edi + 0x2u), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C68B8u); fn_004c6770(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_004c68f3;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
L_004c68c5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004c68e7;
L_004c68cf:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004C68DDu); fn_004c69f0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004c68cf;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004c68e7:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_004c68c5;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004c68f3:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c6900(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_004c6926;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xCu));
L_004c6919:;
  cpu.sub8(cpu.rd8(cpu.ecx), 0x0u);
  if (cpu.cc_e()) goto L_004c693d;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x10u));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_l()) goto L_004c6919;
L_004c6926:;
  { uint32_t _v = 0x5CE888u; cpu.push32(_v); }
  cpu.push32(0x004C6930u); fn_004c9810(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004c693d:;
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + cpu.edi)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.edx + cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.edx + cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr8((cpu.edx + cpu.eax + 0xCu), static_cast<uint8_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004c69f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AB600u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C6A19u); fn_004c6dc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.ebx * 4u))));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_e()) goto L_004c6a6a;
L_004c6a2b:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
L_004c6a30:;
  cpu.bl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004c6a54;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004c6a50;
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004c6a54;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004c6a30;
L_004c6a50:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004c6a59;
L_004c6a54:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_004c6a59:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c6a90;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ne()) goto L_004c6a2b;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
L_004c6a6a:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x2u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c6aa5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C6A81u); fn_004c6900(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.wr32((cpu.ecx + (cpu.ebx * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.edi + 0xCu), static_cast<uint32_t>(cpu.eax));
  goto L_004c6b0b;
L_004c6a90:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c6aa5:;
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.push32(0x004C6AACu); fn_00577360(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.esi));
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004c6ae1;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ebx * 4u))));
  cpu.push32(0x004C6ACEu); fn_004c8180(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  goto L_004c6ae3;
L_004c6ae1:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004c6ae3:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.edx + (cpu.ebx * 4u)), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0xCu), static_cast<uint32_t>(cpu.esi));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004c6b0b;
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004C6B0Bu); fn_004c6e90(cpu);
L_004c6b0b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c6b20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004C6B37u); fn_004c6dc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.edx = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 4u)));
  if (cpu.cc_e()) goto L_004c6bfa;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
L_004c6b4d:;
  cpu.bl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004c6b71;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004c6b6d;
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004c6b71;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004c6b4d;
L_004c6b6d:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004c6b76;
L_004c6b71:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_004c6b76:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c6bb5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x2u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c6ba2;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr8((cpu.ecx + 0xCu), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.edi + 0xCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c6ba2:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004c6c43;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  goto L_004c6c35;
L_004c6bb5:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004c6bfa;
L_004c6bbf:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
L_004c6bc4:;
  cpu.bl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004c6be8;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004c6be4;
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004c6be8;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004c6bc4;
L_004c6be4:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004c6bed;
L_004c6be8:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_004c6bed:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c6c05;
  cpu.edx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_004c6bbf;
L_004c6bfa:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c6c05:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x2u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c6c2e;
  cpu.wr8((cpu.esi + 0xCu), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.edi + 0xCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c6c2e:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004c6c43;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
L_004c6c35:;
  cpu.push32(0x004C6C3Au); fn_00577380(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C6C40u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
L_004c6c43:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.edi + 0xCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c6c60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C6C71u); fn_004c6ca0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004C6C7Bu); fn_004c6b20(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c6c86;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c6c86:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C6C92u); fn_004c69f0(cpu);
  cpu.and8(cpu.al, cpu.al);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c6ca0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004C6CB1u); fn_004c6dc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004c6cf3;
L_004c6cbb:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.ebx);
L_004c6cbf:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004c6ce3;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004c6cdf;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004c6ce3;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004c6cbf;
L_004c6cdf:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004c6ce8;
L_004c6ce3:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_004c6ce8:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c6cfc;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_004c6cbb;
L_004c6cf3:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c6cfc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c6d10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004C6D21u); fn_004c6dc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004c6d63;
L_004c6d2b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.ebx);
L_004c6d2f:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004c6d53;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004c6d4f;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004c6d53;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004c6d2f;
L_004c6d4f:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004c6d58;
L_004c6d53:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_004c6d58:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c6d6c;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_004c6d2b;
L_004c6d63:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c6d6c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c6d80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C6D8Cu); fn_004c6f80(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c6d96;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c6d96:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c6da0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C6DACu); fn_004c6f80(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c6db7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c6db7:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c6dc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c6df8;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C6DDAu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.edi));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_stosb();
L_004c6df8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.cl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004c6e28;
L_004c6e05:;
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.cl)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xF0000000u));
  if (cpu.cc_e()) goto L_004c6e20;
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.shr32(cpu.edi, static_cast<uint8_t>(0x18u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.edi));
L_004c6e20:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0x1u)));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004c6e05;
L_004c6e28:;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.div32(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c6e40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x80000001u));
  if (cpu.cc_ns()) goto L_004c6e56;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFEu));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
L_004c6e56:;
  if (cpu.cc_ne()) goto L_004c6e59;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
L_004c6e59:;
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.ecx = static_cast<uint32_t>(0x3u);
  cpu.esi = static_cast<uint32_t>(cpu.sar32(cpu.esi, static_cast<uint8_t>(0x1u)));
  cpu.sub32(cpu.esi, cpu.ecx);
  if (cpu.cc_l()) goto L_004c6e76;
L_004c6e66:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.ecx);
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_004c6e82;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2u));
  cpu.sub32(cpu.ecx, cpu.esi);
  if (cpu.cc_le()) goto L_004c6e66;
L_004c6e76:;
  cpu.sub32(cpu.ecx, cpu.edi);
  if (cpu.cc_e()) goto L_004c6e59;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c6e82:;
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x2u));
  goto L_004c6e59;
}

void fn_004c6e90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.wr32((cpu.ebx + 0xCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004C6EAEu); fn_004c6e40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax * 4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004C6EC4u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.edi));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.rep_stosd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.and32(cpu.esi, cpu.esi);
  cpu.rep_stosb();
  if (cpu.cc_le()) goto L_004c6f5e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
L_004c6eef:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004c6f4c;
L_004c6ef8:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebx + 0x2u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c6f20;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C6F09u); fn_004c6dc0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x8u));
  cpu.edx = static_cast<uint32_t>(cpu.esi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edi + (cpu.eax * 4u))));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.wr32((cpu.ecx + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.edx));
  goto L_004c6f48;
L_004c6f20:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004C6F2Eu); fn_004c69f0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004c6f48;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C6F3Fu); fn_00577380(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C6F45u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
L_004c6f48:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004c6ef8;
L_004c6f4c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004c6eef;
L_004c6f5e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C6F67u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c6f80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, 0xFFFFFFFFu));
  cpu.sub32(cpu.esi, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004c6ff5;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.esi));
L_004c6faa:;
  cpu.sub32(cpu.edi, cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  if (cpu.cc_ge()) goto L_004c6ff3;
  cpu.esi = static_cast<uint32_t>(cpu.edx);
  cpu.esi = static_cast<uint32_t>(cpu.sub32(cpu.esi, 0x0u));
  if (cpu.cc_e()) goto L_004c6fcf;
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  if (cpu.cc_ne()) goto L_004c6fe5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c6fc4;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  goto L_004c6fe5;
L_004c6fc4:;
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ne()) goto L_004c6fcc;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  goto L_004c6fe5;
L_004c6fcc:;
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  goto L_004c6fe5;
L_004c6fcf:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c6fe5;
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
L_004c6fe5:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0x8u)), cpu.ebx);
  if (cpu.cc_ne()) goto L_004c6faa;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c6ff3:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004c6ff5:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c7000(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c702b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004c702b;
L_004c7017:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004C701Fu); fn_004c6f80(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c7033;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004c7017;
L_004c702b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c7033:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c7050(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.rd32((cpu.edi + 0x8u)));
  if (cpu.cc_ge()) goto L_004c7077;
L_004c7063:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004C706Bu); fn_004c6f80(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c7080;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004c7063;
L_004c7077:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c7080:;
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c70a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr8((cpu.eax + 0xCu), static_cast<uint8_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004c70b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.bl, 0x2u);
  if (cpu.cc_e()) goto L_004c70eb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFCu));
  { uint32_t _v = 0x4C7110u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C70D4u); fn_0058209b(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_004c70e2;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C70DFu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004c70e2:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c70eb:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C70F2u); fn_004c7110(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_004c7100;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C70FDu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004c7100:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c7110(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C7118u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c7130(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x494u));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6A3CECu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c745b;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF6Cu));
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr8(0x6A3CECu, static_cast<uint8_t>(0x1u));
  cpu.last_ip = 0x004C715Eu; cpu.push32(0x004C7164u); win32_GetModuleFileNameA(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF6Cu));
  { uint32_t _v = 0x2Eu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C7172u); fn_00582fb0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ne()) goto L_004c7190;
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF6Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + cpu.ecx + 0xFFFFFF6Cu));
L_004c7190:;
  cpu.edi = static_cast<uint32_t>(0x5CE8B0u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>(0x5CE8B8u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6A3C64u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_004c71e5:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF6Cu));
  { uint32_t _v = 0x5CE8C8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C71F6u); fn_005816a5(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.sub32(cpu.esi, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004c7433;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD6Cu));
  { uint32_t _v = 0x100u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(0x6A3CE8u, static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004C7223u); fn_0058361b(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD6Cu));
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C7231u); fn_005832a0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c73d5;
L_004c723c:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD6Cu));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD6Cu));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE6Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x5CE8E0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.wr8((cpu.ebp + cpu.eax + 0xFFFFFE6Cu), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE6Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C7279u); fn_00582aa0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c72a6;
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE6Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6A3C64u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
L_004c72a6:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE6Cu));
  { uint32_t _v = 0x5CE8F0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C72B7u); fn_00582aa0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c72c7;
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x1u));
  goto L_004c72d2;
L_004c72c7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c73a4;
L_004c72d2:;
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE6Cu));
  { uint32_t _v = 0x5CE904u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C72E5u); fn_005824b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c7383;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC6Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE6Cu));
  { uint32_t _v = 0x5CE90Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C730Cu); fn_00582cee(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_ne()) goto L_004c7383;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)), 0x2u);
  if (cpu.cc_ne()) goto L_004c7362;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC6Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ebx));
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
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3CE4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3CE8u));
  cpu.wr32((cpu.eax + (cpu.ecx * 8u)), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3CE8u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3CE4u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32((cpu.ecx + (cpu.eax * 8u) + 0x4u), static_cast<uint32_t>(cpu.edx));
L_004c7362:;
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC6Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3CE8u));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32(0x6A3CE8u, static_cast<uint32_t>(cpu.eax));
  cpu.ebx = static_cast<uint32_t>((cpu.ebx + cpu.ecx + 0x1u));
  goto L_004c73a4;
L_004c7383:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c73a4;
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE6Cu));
  { uint32_t _v = 0x5CE918u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C739Du); fn_005824b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c73d2;
L_004c73a4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD6Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x100u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C73B9u); fn_0058361b(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD6Cu));
  { uint32_t _v = 0xAu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C73C7u); fn_005832a0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c723c;
L_004c73d2:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
L_004c73d5:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)), 0x1u);
  if (cpu.cc_ne()) goto L_004c7413;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3CE8u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x5B00B0u));
  cpu.ecx = static_cast<uint32_t>((cpu.eax * 8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x004C73F0u; cpu.push32(0x004C73F2u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.wr32(0x6A3CE4u, static_cast<uint32_t>(cpu.eax));
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x004C73FAu; cpu.push32(0x004C73FCu); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3CE8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CE920u; cpu.push32(_v); }
  cpu.push32(0x004C7410u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
L_004c7413:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C7419u); fn_0058162f(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, 0x2u);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_004c71e5;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c7433:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF6Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB6Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CE8CCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C744Bu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB6Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.last_ip = 0x004C7455u; cpu.push32(0x004C745Bu); win32_OutputDebugStringA(cpu);
L_004c745b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c7470(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C747Bu); fn_004c7130(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3CE8u));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFFu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_l()) goto L_004c74af;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x6A3CE4u));
L_004c7492:;
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.sar32(cpu.eax, static_cast<uint8_t>(0x1u)));
  cpu.sub32(cpu.esi, cpu.rd32((cpu.edi + (cpu.eax * 8u) + 0x4u)));
  if (cpu.cc_ge()) goto L_004c74a2;
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFFu));
  goto L_004c74ab;
L_004c74a2:;
  cpu.sub32(cpu.esi, cpu.rd32((cpu.edi + (cpu.eax * 8u) + 0xCu)));
  if (cpu.cc_l()) goto L_004c74c6;
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x1u));
L_004c74ab:;
  cpu.sub32(cpu.edx, cpu.ecx);
  if (cpu.cc_le()) goto L_004c7492;
L_004c74af:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5CE954u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C74BEu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c74c6:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + (cpu.eax * 8u) + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + (cpu.eax * 8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5CE944u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C74E2u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c74f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B2B20u; cpu.push32(_v); }
  { uint32_t _v = 0x581E84u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esp));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_004c7522:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004c75a8;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF64u), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_004c75a1;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF68u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C7555u); fn_004c7470(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004c757b;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF68u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CE964u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C756Fu); fn_00582e3b(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  goto L_004c7522;
L_004c757b:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF68u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CE968u; cpu.push32(_v); }
  cpu.push32(0x004C758Cu); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  goto L_004c7522;
L_004c75a1:;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
L_004c75a8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c7598(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esp += 4u; return;
}

void fn_004c759e(Cpu& cpu) {
  cpu.esp = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c75c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebp));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x5CE96Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C75DDu); fn_004c74f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c75f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B2B30u; cpu.push32(_v); }
  { uint32_t _v = 0x581E84u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esp));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ebp));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
L_004c7629:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004c7699;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.edx, cpu.edi);
  if (cpu.cc_ne()) goto L_004c764f;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c764f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.edx));
  cpu.sub32(cpu.ecx, cpu.edi);
  if (cpu.cc_ge()) goto L_004c7676;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c7676:;
  cpu.wr32((cpu.esi + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  goto L_004c7629;
L_004c7699:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c7686(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esp += 4u; return;
}

void fn_004c768c(Cpu& cpu) {
  cpu.esp = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c76b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x80u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c770d;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004c76cc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.push32(0x004C76DBu); fn_004c7470(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5CE970u; cpu.push32(_v); }
  cpu.push32(0x004C76EAu); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004c7704;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5CE978u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004C7701u); fn_00582e3b(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
L_004c7704:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_004c76cc;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004c770d:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c7720(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x80u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C7741u); fn_004c7470(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x9Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CE980u; cpu.push32(_v); }
  cpu.push32(0x004C7783u); fn_004c9780(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CE9C8u; cpu.push32(_v); }
  cpu.push32(0x004C7796u); fn_004c9780(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  { uint32_t _v = 0x5CE9E0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x004C77ABu); fn_004c74f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x48u));
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c77c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c77e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.sub32(cpu.rd32(0x6A3D08u), 0x1u);
  if (cpu.cc_ne()) goto L_004c77f9;
  cpu.last_ip = 0x004C77EFu; cpu.push32(0x004C77F5u); win32_timeGetTime(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c77f9:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x004C77FDu; cpu.push32(0x004C7803u); win32_QueryPerformanceCounter(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c7810(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3CFCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c781e;
  fn_004c7830(cpu); return;
L_004c781e:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004c7830(Cpu& cpu) { shim_rdtsc(cpu); return; }

void fn_004c7840(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B2B48u; cpu.push32(_v); }
  { uint32_t _v = 0x581E84u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x38u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esp));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6A3D00u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004c7954;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x004C7884u; cpu.push32(0x004C788Au); win32_QueryPerformanceFrequency(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32(0x6A3D08u, static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004c78a1;
  cpu.wr32(0x6A3D00u, static_cast<uint32_t>(0x3A83126Fu));
  goto L_004c78b0;
L_004c78a1:;
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFD8u)))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6A3D00u, static_cast<float>(cpu.fpu_pop()));
L_004c78b0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6A3D00u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B1ED4u)));
  cpu.wrf32(0x6A3D04u, static_cast<float>(cpu.fpu_pop()));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x5B00B8u));
  { uint32_t _t = cpu.esi; cpu.last_ip = 0x004C78D2u; cpu.push32(0x004C78D4u); call_indirect(cpu, _t); }
  cpu.push32(0x004C78D9u); fn_004c7830(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.last_ip = 0x004C78E0u; cpu.push32(0x004C78E6u); win32_Sleep(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.esi; cpu.last_ip = 0x004C78EAu; cpu.push32(0x004C78ECu); call_indirect(cpu, _t); }
  cpu.push32(0x004C78F1u); fn_004c7830(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFD0u)))));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFE0u)))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf64((cpu.ebp + 0xFFFFFFC8u), cpu.st(0));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFD8u)))));
  cpu.st(0) = cpu.st(1) / cpu.st(0);
  cpu.wrf64((cpu.ebp + 0xFFFFFFC8u), cpu.fpu_pop());
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(cpu.rdf64((cpu.ebp + 0xFFFFFFC8u)));
  cpu.st(0) = cpu.st(0) * (cpu.rdf64(0x5B2B40u));
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.ebx));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFB8u)))));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.wrf32(0x6A3CFCu, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B1D38u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6A3CFCu)));
  cpu.wrf32(0x6A3CF0u, static_cast<float>(cpu.fpu_pop()));
  goto L_004c794d;
L_004c794d:;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
L_004c7954:;
  cpu.push32(0x004C7959u); fn_004c77e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC0u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c793a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esp += 4u; return;
}

void fn_004c7940(Cpu& cpu) {
  cpu.esp = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32(0x6A3CFCu, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004C7959u); fn_004c77e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC0u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c7a20(Cpu& cpu) {
  goto L_004c7a30;
L_004c7a30:;
  cpu.ecx = static_cast<uint32_t>(0x6A3D10u);
  fn_004c7a40(cpu); return;
}

void fn_004c7a40(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004c7a50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, 0x1000000u));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c7a80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0x2000000u));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004c7aa0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0x3000000u));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004c7ac0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0x1000000u));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c7af0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, 0x2000000u));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c7b20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, 0x3000000u));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c7b50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0xFCFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x3000000u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c7bdd;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004c7ba6;
  cpu.sub32(cpu.eax, 0x1000000u);
  if (cpu.cc_ne()) goto L_004c7b7e;
  { uint32_t _t = cpu.edx; cpu.last_ip = 0x004C7B77u; cpu.push32(0x004C7B79u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c7b7e:;
  cpu.sub32(cpu.eax, 0x2000000u);
  if (cpu.cc_ne()) goto L_004c7b90;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.edx; cpu.last_ip = 0x004C7B89u; cpu.push32(0x004C7B8Bu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c7b90:;
  cpu.sub32(cpu.eax, 0x3000000u);
  if (cpu.cc_ne()) goto L_004c7bdd;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.edx; cpu.last_ip = 0x004C7B9Fu; cpu.push32(0x004C7BA1u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c7ba6:;
  cpu.sub32(cpu.eax, 0x1000000u);
  if (cpu.cc_ne()) goto L_004c7bb4;
  { uint32_t _t = cpu.edx; cpu.last_ip = 0x004C7BADu; cpu.push32(0x004C7BAFu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c7bb4:;
  cpu.sub32(cpu.eax, 0x2000000u);
  if (cpu.cc_ne()) goto L_004c7bc9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _t = cpu.edx; cpu.last_ip = 0x004C7BBFu; cpu.push32(0x004C7BC1u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c7bc9:;
  cpu.sub32(cpu.eax, 0x3000000u);
  if (cpu.cc_ne()) goto L_004c7bdd;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _t = cpu.edx; cpu.last_ip = 0x004C7BD8u; cpu.push32(0x004C7BDAu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
L_004c7bdd:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c7bf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004C7BF9u); fn_004c7c50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D1Cu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c7c41;
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.and8(cpu.bl, cpu.bl);
  if (cpu.cc_e()) goto L_004c7c26;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5B2B58u; cpu.push32(_v); }
  cpu.push32(0x004C7C15u); fn_004c99c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr8(0x6A3D20u, static_cast<uint8_t>(cpu.bl));
  cpu.wr32(0x6A3D1Cu, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c7c26:;
  { uint32_t _v = 0x5B2B58u; cpu.push32(_v); }
  cpu.push32(0x004C7C30u); fn_004c9a00(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr8(0x6A3D20u, static_cast<uint8_t>(cpu.bl));
  cpu.wr32(0x6A3D1Cu, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c7c41:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr8(0x6A3D20u, static_cast<uint8_t>(cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c7c50(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D1Cu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004c7c69;
  cpu.push32(0x004C7C5Fu); fn_004c9dc0(cpu);
  cpu.wr32(0x6A3D1Cu, static_cast<uint32_t>(0x0u));
L_004c7c69:;
  cpu.esp += 4u; return;
}

void fn_004c7c70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D1Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_004c7e8b;
  cpu.ecx = static_cast<uint32_t>(0x9u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x9u; cpu.push32(_v); }
  cpu.rep_stosd();
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C7C9Fu); fn_004c7ea0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6A3D20u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and8(cpu.al, cpu.al);
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_004c7e47;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D1Cu));
  cpu.push32(0x004C7CC0u); fn_004c9aa0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D1Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C7CD1u); fn_004c9aa0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEB4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D1Cu));
  cpu.push32(0x004C7CE7u); fn_004c9aa0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D1Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C7CF8u); fn_004c9aa0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.bl = static_cast<uint8_t>(cpu.xor8(cpu.bl, cpu.bl));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_004c7d15;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CEA1Cu; cpu.push32(_v); }
  cpu.push32(0x004C7D10u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.bl = static_cast<uint8_t>(0x1u);
L_004c7d15:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_e()) goto L_004c7d33;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEA44u; cpu.push32(_v); }
  cpu.push32(0x004C7D2Bu); fn_004c97e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.bl = static_cast<uint8_t>(0x1u);
L_004c7d33:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEB4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repe_cmpsb();
  if (cpu.cc_e()) goto L_004c7d9d;
  { uint32_t _v = 0x5CEA6Cu; cpu.push32(_v); }
  cpu.push32(0x004C7D4Du); fn_004c97e0(cpu);
  { uint32_t _v = 0x5CEA94u; cpu.push32(_v); }
  cpu.push32(0x004C7D57u); fn_004c9780(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C7D64u); fn_004c7fb0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C7D6Eu); fn_004c80b0(cpu);
  { uint32_t _v = 0x5CEAA0u; cpu.push32(_v); }
  cpu.push32(0x004C7D78u); fn_004c9780(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEB4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C7D88u); fn_004c7fb0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEB4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C7D98u); fn_004c80b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x2Cu));
  cpu.bl = static_cast<uint8_t>(0x1u);
L_004c7d9d:;
  cpu.ecx = static_cast<uint32_t>(0x8u);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsd();
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_e()) goto L_004c7dea;
  { uint32_t _v = 0x5CEAA8u; cpu.push32(_v); }
  cpu.push32(0x004C7DB9u); fn_004c97e0(cpu);
  { uint32_t _v = 0x5CEACCu; cpu.push32(_v); }
  cpu.push32(0x004C7DC3u); fn_004c9780(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C7DCEu); fn_004c7f60(cpu);
  { uint32_t _v = 0x5CEAD8u; cpu.push32(_v); }
  cpu.push32(0x004C7DD8u); fn_004c9780(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C7DE3u); fn_004c7f60(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.bl = static_cast<uint8_t>(0x1u);
  goto L_004c7df2;
L_004c7dea:;
  cpu.and8(cpu.bl, cpu.bl);
  if (cpu.cc_e()) goto L_004c7e8b;
L_004c7df2:;
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)))));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFEu)))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.ah)));
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.al)));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8((cpu.ebp + 0xBu)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8((cpu.ebp + 0xAu)))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.ah)));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.al)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CEAE0u; cpu.push32(_v); }
  cpu.push32(0x004C7E26u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x24u));
  cpu.and8(cpu.bl, cpu.bl);
  if (cpu.cc_e()) goto L_004c7e8b;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x14u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c7e8b;
  { uint32_t _v = 0x5CEB10u; cpu.push32(_v); }
  cpu.push32(0x004C7E3Eu); fn_004c9810(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c7e47:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D1Cu));
  cpu.push32(0x004C7E56u); fn_004c9bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D1Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C7E67u); fn_004c9bf0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D1Cu));
  cpu.push32(0x004C7E7Au); fn_004c9bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D1Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C7E8Bu); fn_004c9bf0(cpu);
L_004c7e8b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c7ea0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B2B68u; cpu.push32(_v); }
  { uint32_t _v = 0x581E84u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esp));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ebp));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
L_004c7ed9:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004c7f49;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.edx, cpu.edi);
  if (cpu.cc_ne()) goto L_004c7eff;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c7eff:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.edx));
  cpu.sub32(cpu.ecx, cpu.edi);
  if (cpu.cc_ge()) goto L_004c7f26;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c7f26:;
  cpu.wr32((cpu.esi + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  goto L_004c7ed9;
L_004c7f49:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c7f36(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esp += 4u; return;
}

void fn_004c7f3c(Cpu& cpu) {
  cpu.esp = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c7f60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x80u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c7fa1;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004c7f78:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.push32(0x004C7F87u); fn_004c7470(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5CEB30u; cpu.push32(_v); }
  cpu.push32(0x004C7F96u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c7f78;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004c7fa1:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c7fb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_le()) goto L_004c80a6;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edi));
  goto L_004c7fd4;
L_004c7fce:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
L_004c7fd4:;
  cpu.sub32(cpu.edi, 0x10u);
  if (cpu.cc_le()) goto L_004c7fde;
  cpu.edi = static_cast<uint32_t>(0x10u);
L_004c7fde:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEB38u; cpu.push32(_v); }
  cpu.push32(0x004C7FE9u); fn_005824e8(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_004c8014;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, cpu.eax));
L_004c7ff7:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebx + cpu.esi)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEB40u; cpu.push32(_v); }
  cpu.push32(0x004C8007u); fn_005824e8(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_l()) goto L_004c7ff7;
  cpu.sub32(cpu.esi, 0x10u);
  if (cpu.cc_ge()) goto L_004c802b;
L_004c8014:;
  cpu.ebx = static_cast<uint32_t>(0x10u);
  cpu.ebx = static_cast<uint32_t>(cpu.sub32(cpu.ebx, cpu.esi));
L_004c801b:;
  { uint32_t _v = 0x5CEB48u; cpu.push32(_v); }
  cpu.push32(0x004C8025u); fn_005824e8(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_004c801b;
L_004c802b:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_004c8064;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ebx = static_cast<uint32_t>((cpu.eax + cpu.edx));
L_004c803a:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebx + cpu.esi)));
  cpu.sub8(cpu.al, 0x20u);
  if (cpu.cc_b()) goto L_004c8045;
  cpu.sub8(cpu.al, 0x7Fu);
  if (cpu.cc_b()) goto L_004c8047;
L_004c8045:;
  cpu.al = static_cast<uint8_t>(0x2Eu);
L_004c8047:;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CEB4Cu; cpu.push32(_v); }
  cpu.push32(0x004C8057u); fn_005824e8(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_l()) goto L_004c803a;
  cpu.sub32(cpu.esi, 0x10u);
  if (cpu.cc_ge()) goto L_004c807b;
L_004c8064:;
  cpu.edi = static_cast<uint32_t>(0x10u);
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.esi));
L_004c806b:;
  { uint32_t _v = 0x5CEB50u; cpu.push32(_v); }
  cpu.push32(0x004C8075u); fn_005824e8(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  if (cpu.cc_ne()) goto L_004c806b;
L_004c807b:;
  { uint32_t _v = 0x5CEB54u; cpu.push32(_v); }
  cpu.push32(0x004C8085u); fn_005824e8(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x10u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, 0x10u));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_l()) goto L_004c7fce;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004c80a6:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c80b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.shr32(cpu.ebx, static_cast<uint8_t>(0x2u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_le()) goto L_004c8179;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edi));
  goto L_004c80e1;
L_004c80de:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004c80e1:;
  cpu.sub32(cpu.edi, 0x3u);
  if (cpu.cc_le()) goto L_004c80eb;
  cpu.edi = static_cast<uint32_t>(0x3u);
L_004c80eb:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEB58u; cpu.push32(_v); }
  cpu.push32(0x004C80F9u); fn_004c9720(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_004c8130;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edi));
L_004c810a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0x5CEB60u; cpu.push32(_v); }
  cpu.push32(0x004C811Cu); fn_004c9720(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_004c810a;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.sub32(cpu.edi, 0x4u);
  if (cpu.cc_ae()) goto L_004c8147;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
L_004c8130:;
  cpu.esi = static_cast<uint32_t>(0x4u);
  cpu.esi = static_cast<uint32_t>(cpu.sub32(cpu.esi, cpu.eax));
L_004c8137:;
  { uint32_t _v = 0x5CEB64u; cpu.push32(_v); }
  cpu.push32(0x004C8141u); fn_004c9720(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  if (cpu.cc_ne()) goto L_004c8137;
L_004c8147:;
  { uint32_t _v = 0x5CEB68u; cpu.push32(_v); }
  cpu.push32(0x004C8151u); fn_004c9720(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x3u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.esi = static_cast<uint32_t>(cpu.sub32(cpu.esi, 0x3u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0xCu));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_l()) goto L_004c80de;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004c8179:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c8180(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004c8190;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c8190:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004C81A7u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c81d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr8((cpu.esi + cpu.eax + 0xFFFFFFFFu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x004C81EDu); fn_0058323b(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c8200(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B063Cu));
  cpu.esp += 4u; return;
}

void fn_004c8210(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(0x20u));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.ecx + 0x18u), static_cast<uint8_t>(cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c8240(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x1u));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8(cpu.edx));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c8265;
  cpu.esi = static_cast<uint32_t>((cpu.esi + cpu.ecx + 0x18u));
L_004c825a:;
  cpu.wr8(cpu.esi, static_cast<uint8_t>(cpu.al));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0x1u)));
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c825a;
L_004c8265:;
  cpu.wr8((cpu.ecx + 0x18u), static_cast<uint8_t>(0x20u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c8270(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c8281;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ecx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8((cpu.eax + cpu.ecx + 0x18u)))));
  cpu.esp += 4u; return;
L_004c8281:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_ge()) goto L_004c829b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8((cpu.eax + cpu.edx + 0xFFFFFFFFu)))));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.esp += 4u; return;
L_004c829b:;
  cpu.push32(0x004C82A0u); fn_004c9d00(cpu);
  cpu.esp += 4u; return;
}

void fn_004c82b0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CEB70u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ne()) goto L_004c82ee;
L_004c82c0:;
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004c82e1;
L_004c82c5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.eax, 0xAu);
  if (cpu.cc_e()) goto L_004c82e1;
  cpu.sub32(cpu.eax, 0xDu);
  if (cpu.cc_e()) goto L_004c82e1;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C82D9u); fn_004c8270(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004c82c5;
L_004c82e1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CEB70u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_004c82c0;
L_004c82ee:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c82f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
L_004c82f9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.eax, 0x20u);
  if (cpu.cc_e()) goto L_004c8314;
  cpu.sub32(cpu.eax, 0x9u);
  if (cpu.cc_e()) goto L_004c8314;
  cpu.sub32(cpu.eax, 0xAu);
  if (cpu.cc_e()) goto L_004c8319;
  cpu.sub32(cpu.eax, 0xDu);
  if (cpu.cc_e()) goto L_004c8314;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c8328;
L_004c8314:;
  cpu.sub32(cpu.eax, 0xAu);
  if (cpu.cc_ne()) goto L_004c831c;
L_004c8319:;
  { uint32_t _ea = (cpu.esi + 0x8u); cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
L_004c831c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C8323u); fn_004c8270(cpu);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  goto L_004c82f9;
L_004c8328:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.ebx = static_cast<uint32_t>(0x22u);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_ne()) goto L_004c8395;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C8340u); fn_004c8270(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004c8379;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_004c834b:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x10u)), cpu.ebx);
  if (cpu.cc_e()) goto L_004c8376;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0xFFFFFFFFu));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ge()) goto L_004c8367;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x10u)));
  cpu.wr8((cpu.eax + cpu.ecx), static_cast<uint8_t>(cpu.dl));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_004c8367:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C836Eu); fn_004c8270(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004c834b;
L_004c8376:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_004c8379:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C8380u); fn_004c8270(cpu);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr8((cpu.edi + cpu.eax), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c8395:;
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004c8426;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_004c83a1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.eax, 0x20u);
  if (cpu.cc_e()) goto L_004c8426;
  cpu.sub32(cpu.eax, 0x9u);
  if (cpu.cc_e()) goto L_004c8426;
  cpu.sub32(cpu.eax, 0xAu);
  if (cpu.cc_e()) goto L_004c8426;
  cpu.sub32(cpu.eax, 0xDu);
  if (cpu.cc_e()) goto L_004c8426;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c8426;
  cpu.sub32(cpu.eax, cpu.rd32(0x5CEB70u));
  if (cpu.cc_ne()) goto L_004c8402;
L_004c83c4:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C83CBu); fn_004c82b0(cpu);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_004c8402;
L_004c83cf:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.eax, 0x20u);
  if (cpu.cc_e()) goto L_004c83ea;
  cpu.sub32(cpu.eax, 0x9u);
  if (cpu.cc_e()) goto L_004c83ea;
  cpu.sub32(cpu.eax, 0xAu);
  if (cpu.cc_e()) goto L_004c83ea;
  cpu.sub32(cpu.eax, 0xDu);
  if (cpu.cc_e()) goto L_004c83ea;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c83f6;
L_004c83ea:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C83F1u); fn_004c8270(cpu);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  goto L_004c83cf;
L_004c83f6:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CEB70u));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_e()) goto L_004c83c4;
L_004c8402:;
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0xFFFFFFFFu));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ge()) goto L_004c8413;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x10u)));
  cpu.wr8((cpu.edi + cpu.edx), static_cast<uint8_t>(cpu.cl));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
L_004c8413:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C841Au); fn_004c8270(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004c83a1;
L_004c8426:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr8((cpu.edi + cpu.eax), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c8440(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.rd32((cpu.esi + 0x10u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004c846f;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004c8453:;
  cpu.sub32(cpu.edi, cpu.rd32((cpu.ebp + 0xCu)));
  if (cpu.cc_ge()) goto L_004c846f;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x10u)));
  cpu.wr8((cpu.edi + cpu.ebx), static_cast<uint8_t>(cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.push32(0x004C8466u); fn_004c9d00(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004c8453;
L_004c846f:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c8480(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x40u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFC0u), static_cast<uint8_t>(0x0u));
  cpu.push32(0x004C8498u); fn_004c82f0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c84d5;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
L_004c84a6:;
  cpu.bl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004c84ca;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004c84c6;
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004c84ca;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004c84a6;
L_004c84c6:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004c84cf;
L_004c84ca:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_004c84cf:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c84f0;
L_004c84d5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CEB74u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CEB6Cu); cpu.last_ip = 0x004C84E7u; cpu.push32(0x004C84EDu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
L_004c84f0:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8500(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x40u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFC0u), static_cast<uint8_t>(0x0u));
  cpu.push32(0x004C8518u); fn_004c82f0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c856f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
L_004c8524:;
  cpu.bl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.dl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004c8548;
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004c8544;
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x1u)));
  cpu.dl = static_cast<uint8_t>(cpu.bl);
  cpu.sub8(cpu.bl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004c8548;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_ne()) goto L_004c8524;
L_004c8544:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  goto L_004c854d;
L_004c8548:;
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.sbb32(cpu.ecx, 0xFFFFFFFFu));
L_004c854d:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_004c856f;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xCu)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004c8566;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004C8566u); fn_004c8240(cpu);
L_004c8566:;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c856f:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004C857Bu); fn_004c8240(cpu);
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c8590(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_le()) goto L_004c8605;
L_004c85a6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.push32(0x004C85AEu); fn_004c9d00(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CEB70u));
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_ne()) goto L_004c85c0;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004C85C0u); fn_004c82b0(cpu);
L_004c85c0:;
  cpu.sub32(cpu.ebx, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004c85fe;
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8((cpu.ebp + 0x10u)))));
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_e()) goto L_004c8605;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c85ec;
  cpu.sub32(cpu.ebx, 0x20u);
  if (cpu.cc_e()) goto L_004c85f7;
  cpu.sub32(cpu.ebx, 0x9u);
  if (cpu.cc_e()) goto L_004c85f7;
  cpu.sub32(cpu.ebx, 0xAu);
  if (cpu.cc_e()) goto L_004c85f7;
  cpu.sub32(cpu.ebx, 0xDu);
  if (cpu.cc_e()) goto L_004c85f7;
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004c85f7;
L_004c85ec:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x0u));
  cpu.wr8((cpu.esi + cpu.ecx), static_cast<uint8_t>(cpu.bl));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
L_004c85f7:;
  cpu.sub32(cpu.esi, cpu.rd32((cpu.ebp + 0xCu)));
  if (cpu.cc_ge()) goto L_004c8605;
  goto L_004c85a6;
L_004c85fe:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004c8605;
  cpu.esi = static_cast<uint32_t>(cpu.or32(cpu.esi, 0xFFFFFFFFu));
L_004c8605:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFFu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_l()) goto L_004c862f;
L_004c860f:;
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8((cpu.ecx + cpu.edx)))));
  cpu.sub32(cpu.eax, 0x20u);
  if (cpu.cc_e()) goto L_004c862b;
  cpu.sub32(cpu.eax, 0x9u);
  if (cpu.cc_e()) goto L_004c862b;
  cpu.sub32(cpu.eax, 0xAu);
  if (cpu.cc_e()) goto L_004c862b;
  cpu.sub32(cpu.eax, 0xDu);
  if (cpu.cc_e()) goto L_004c862b;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c862f;
L_004c862b:;
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_ns()) goto L_004c860f;
L_004c862f:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_l()) goto L_004c8637;
  cpu.wr8((cpu.esi + cpu.edx), static_cast<uint8_t>(0x0u));
L_004c8637:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004c8650(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
L_004c8653:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.push32(0x004C865Bu); fn_004c9d00(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004c8665;
  cpu.sub32(cpu.eax, 0xAu);
  if (cpu.cc_ne()) goto L_004c8653;
L_004c8665:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c8670(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFFu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C867Fu); fn_004c82f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c8690(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x64u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x1u);
L_004c869f:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF9Cu));
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004C86ACu); fn_004c82f0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFF9Cu)));
  cpu.sub8(cpu.al, 0x7Bu);
  if (cpu.cc_ne()) goto L_004c86b6;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  goto L_004c86bb;
L_004c86b6:;
  cpu.sub8(cpu.al, 0x7Du);
  if (cpu.cc_ne()) goto L_004c86bb;
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
L_004c86bb:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_g()) goto L_004c869f;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c86d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c870a;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_ge()) goto L_004c870a;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr8((cpu.esi + cpu.edx), static_cast<uint8_t>(cpu.al));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.al)));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.eax, 0x1u);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.al = static_cast<uint8_t>(cpu.cl);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c870a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C8713u); fn_004c9d30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.eax, 0x1u);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.al = static_cast<uint8_t>(cpu.cl);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8730(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x200u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE00u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C874Du); fn_0058323b(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE00u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x004C875Eu; cpu.push32(0x004C8761u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c8770(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C8784u); fn_004c82f0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFE0u)));
  if (cpu.cc_e()) goto L_004c878f;
  cpu.sub8(cpu.al, 0x2Du);
  if (cpu.cc_e()) goto L_004c8797;
L_004c878f:;
  cpu.sub8(cpu.al, 0x30u);
  if (cpu.cc_l()) goto L_004c87a8;
  cpu.sub8(cpu.al, 0x39u);
  if (cpu.cc_g()) goto L_004c87a8;
L_004c8797:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C87A0u); fn_00581743(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c87a8:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CEB98u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CEB6Cu); cpu.last_ip = 0x004C87B5u; cpu.push32(0x004C87BBu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c87d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C87E4u); fn_004c82f0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFE0u)));
  if (cpu.cc_e()) goto L_004c87ef;
  cpu.sub8(cpu.al, 0x2Du);
  if (cpu.cc_e()) goto L_004c881c;
L_004c87ef:;
  cpu.sub8(cpu.al, 0x2Eu);
  if (cpu.cc_e()) goto L_004c881c;
  cpu.sub8(cpu.al, 0x30u);
  if (cpu.cc_l()) goto L_004c87fb;
  cpu.sub8(cpu.al, 0x39u);
  if (cpu.cc_le()) goto L_004c881c;
L_004c87fb:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEBB4u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CEB6Cu); cpu.last_ip = 0x004C8808u; cpu.push32(0x004C880Eu); call_indirect(cpu, _t); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c881c:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C8825u); fn_005825a4(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c8830(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4u)); cpu.last_ip = 0x004C8839u; cpu.push32(0x004C883Cu); call_indirect(cpu, _t); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.edi, static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x4u)); cpu.last_ip = 0x004C8845u; cpu.push32(0x004C8848u); call_indirect(cpu, _t); }
  cpu.wrf32((cpu.edi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8860(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4u)); cpu.last_ip = 0x004C8869u; cpu.push32(0x004C886Cu); call_indirect(cpu, _t); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.edi, static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x4u)); cpu.last_ip = 0x004C8875u; cpu.push32(0x004C8878u); call_indirect(cpu, _t); }
  cpu.wrf32((cpu.edi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4u)); cpu.last_ip = 0x004C887Fu; cpu.push32(0x004C8882u); call_indirect(cpu, _t); }
  cpu.wrf32((cpu.edi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8890(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4u)); cpu.last_ip = 0x004C8899u; cpu.push32(0x004C889Cu); call_indirect(cpu, _t); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.edi, static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x4u)); cpu.last_ip = 0x004C88A5u; cpu.push32(0x004C88A8u); call_indirect(cpu, _t); }
  cpu.wrf32((cpu.edi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4u)); cpu.last_ip = 0x004C88AFu; cpu.push32(0x004C88B2u); call_indirect(cpu, _t); }
  cpu.wrf32((cpu.edi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x4u)); cpu.last_ip = 0x004C88B9u; cpu.push32(0x004C88BCu); call_indirect(cpu, _t); }
  cpu.wrf32((cpu.edi + 0xCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c88d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C88DCu); fn_004c8480(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c88e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C88EFu); fn_004c8480(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004C88F3u; cpu.push32(0x004C88F5u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8900(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C890Fu); fn_004c8480(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x4u)); cpu.last_ip = 0x004C8913u; cpu.push32(0x004C8916u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8920(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C892Fu); fn_004c8480(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x004C8937u; cpu.push32(0x004C893Au); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c8940(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C894Fu); fn_004c8480(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004C8957u; cpu.push32(0x004C895Au); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c8960(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C896Fu); fn_004c8480(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x004C8977u; cpu.push32(0x004C897Au); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c8980(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004C89AAu); fn_004c9bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_e()) goto L_004c89e4;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.esi));
L_004c89b6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c89da;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_ge()) goto L_004c89da;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr8((cpu.edx + cpu.eax), static_cast<uint8_t>(0x9u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  goto L_004c89e1;
L_004c89da:;
  { uint32_t _v = 0x9u; cpu.push32(_v); }
  cpu.push32(0x004C89E1u); fn_004c9d30(cpu);
L_004c89e1:;
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  if (cpu.cc_ne()) goto L_004c89b6;
L_004c89e4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.edi, cpu.ecx);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c8a00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x40u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = 0x5CEBCCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C8A1Cu); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C8A2Eu); fn_004c9bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.cl);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8a40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x40u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0x5CEBD0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C8A61u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.push32(0x004C8A73u); fn_004c9bf0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.dl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.dl);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8a90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x80u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0x5CEBD4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C8ABFu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.push32(0x004C8AD1u); fn_004c9bf0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.dl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.dl);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8af0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x80u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0x5CEBDCu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C8B28u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.push32(0x004C8B3Au); fn_004c9bf0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.dl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.dl);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8b50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x80u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0x5CEBE8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C8B91u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x28u));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.push32(0x004C8BA3u); fn_004c9bf0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.dl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.dl);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8bc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x44u)); cpu.last_ip = 0x004C8BCBu; cpu.push32(0x004C8BCEu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8be0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C8BF5u); fn_004c9aa0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004c8c16;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEBF8u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CEB6Cu); cpu.last_ip = 0x004C8C06u; cpu.push32(0x004C8C0Cu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c8c16:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c8c20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C8C35u); fn_004c9aa0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004c8c5a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEC14u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CEB6Cu); cpu.last_ip = 0x004C8C46u; cpu.push32(0x004C8C4Cu); call_indirect(cpu, _t); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c8c5a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c8c70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.push32(0x004C8C84u); fn_004c9aa0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004c8c9e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEC2Cu; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CEB6Cu); cpu.last_ip = 0x004C8C95u; cpu.push32(0x004C8C9Bu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_004c8c9e:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8cb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.push32(0x004C8CC4u); fn_004c9aa0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004c8cde;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEC48u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CEB6Cu); cpu.last_ip = 0x004C8CD5u; cpu.push32(0x004C8CDBu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_004c8cde:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8cf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.push32(0x004C8D04u); fn_004c9aa0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004c8d1e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEC64u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CEB6Cu); cpu.last_ip = 0x004C8D15u; cpu.push32(0x004C8D1Bu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_004c8d1e:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8d30(Cpu& cpu) {
  cpu.esp += 8u; return;
}

void fn_004c8d40(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004C8D42u; cpu.push32(0x004C8D44u); call_indirect(cpu, _t); }
  cpu.esp += 8u; return;
}

void fn_004c8d50(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4u)); cpu.last_ip = 0x004C8D52u; cpu.push32(0x004C8D55u); call_indirect(cpu, _t); }
  cpu.esp += 8u; return;
}

void fn_004c8d60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x10u)); cpu.last_ip = 0x004C8D69u; cpu.push32(0x004C8D6Cu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c8d70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x004C8D79u; cpu.push32(0x004C8D7Cu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c8d80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x8u)); cpu.last_ip = 0x004C8D89u; cpu.push32(0x004C8D8Cu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c8d90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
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
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C8DB3u); fn_004c9bf0(cpu);
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_ne()) goto L_004c8dd6;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x6A3D24u; cpu.push32(_v); }
  cpu.push32(0x004C8DC6u); fn_004c9bf0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c8dd6;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c8dd6:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c8de0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C8DF1u); fn_004c9bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.eax, 0x4u);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.al = static_cast<uint8_t>(cpu.cl);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8e00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C8E11u); fn_004c9bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.eax, 0x4u);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.al = static_cast<uint8_t>(cpu.cl);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8e20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C8E31u); fn_004c9bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.eax, 0x8u);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.al = static_cast<uint8_t>(cpu.cl);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8e40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C8E51u); fn_004c9bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.eax, 0xCu);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.al = static_cast<uint8_t>(cpu.cl);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8e60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C8E71u); fn_004c9bf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.eax, 0x10u);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.al = static_cast<uint8_t>(cpu.cl);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c8e80(Cpu& cpu) {
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.esp += 8u; return;
}

void fn_004c8e90(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x5B1778u));
  cpu.wr32((cpu.eax + 0x58u), static_cast<uint32_t>(0x5B2B74u));
  cpu.esp += 4u; return;
}

void fn_004c8ea0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C8EC9u); fn_004c9aa0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004c8eda;
  { uint32_t _v = 0x5CEC80u; cpu.push32(_v); }
  cpu.push32(0x004C8ED7u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004c8eda:;
  cpu.wr8((cpu.ebp + cpu.edi + 0xFFFFFFE0u), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
L_004c8ee2:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004c8f06;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004c8f02;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004c8f06;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004c8ee2;
L_004c8f02:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004c8f0b;
L_004c8f06:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_004c8f0b:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c8f29;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004C8F1Eu); fn_004c8210(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004c8f29:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
L_004c8f2f:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004c8f53;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004c8f4f;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004c8f53;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004c8f2f;
L_004c8f4f:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004c8f58;
L_004c8f53:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_004c8f58:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c8f79;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x58u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C8F6Eu); fn_004c8210(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004c8f79:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5CEC9Cu; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CEB6Cu); cpu.last_ip = 0x004C8F88u; cpu.push32(0x004C8F8Eu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C8F9Du); fn_004c8210(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004c8fb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_004c8fca;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x58u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_004c8fd2;
L_004c8fca:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_004c8fd2:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C8FD9u); fn_004c8210(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x44u)); cpu.last_ip = 0x004C8FE3u; cpu.push32(0x004C8FE6u); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x5CECC4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x48u)); cpu.last_ip = 0x004C8FEFu; cpu.push32(0x004C8FF2u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004c9010(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2BC0u));
  cpu.push32(0x004C902Bu); fn_004c8210(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c9060(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D30u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D2Cu));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32(0x6A3D30u, static_cast<uint32_t>(cpu.eax));
  fn_004c9330(cpu); return;
}

void fn_004c9080(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D2Cu));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C9095u); fn_004c9280(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D30u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.wr32(0x6A3D30u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c90b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D30u));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32(0x6A3D30u, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D2Cu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004c90d3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C90D3u); fn_004c9360(cpu);
L_004c90d3:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c90e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D30u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  cpu.wr32(0x6A3D30u, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D2Cu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004c9107;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C9107u); fn_004c92d0(cpu);
L_004c9107:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9110(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.push32(0x004C9118u); fn_004c91b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.ecx, cpu.eax);
  cpu.wr32(0x6A3D2Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.wr8(0x6A3D29u, static_cast<uint8_t>(cpu.al));
  if (cpu.cc_e()) goto L_004c9141;
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x5B2C0Cu; cpu.push32(_v); }
  cpu.wr32(0x6A3D30u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004C913Du); fn_004c92d0(cpu);
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c9141:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9150(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C9159u); fn_004c91b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr8(0x6A3D29u, static_cast<uint8_t>(0x1u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32(0x6A3D2Cu, static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_004c9197;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C9178u); fn_004c9280(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D2Cu));
  cpu.sub32(cpu.eax, 0x30595052u);
  if (cpu.cc_e()) goto L_004c919d;
  cpu.push32(0x004C918Du); fn_004c9390(cpu);
  cpu.wr32(0x6A3D2Cu, static_cast<uint32_t>(0x0u));
L_004c9197:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c919d:;
  cpu.push32(0x004C91A2u); fn_004c93a0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x4u));
  cpu.wr32(0x6A3D34u, static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c91b0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D2Cu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004c91c9;
  cpu.push32(0x004C91BFu); fn_004c9390(cpu);
  cpu.wr32(0x6A3D2Cu, static_cast<uint32_t>(0x0u));
L_004c91c9:;
  cpu.wr8(0x6A3D29u, static_cast<uint8_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004c9280(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x1Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.eax));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_le()) goto L_004c92a1;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c92a1:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x20u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x20u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.edx + 0x20u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c92d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x1Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.eax));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_le()) goto L_004c92f1;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c92f1:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x1Cu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.edx + 0x20u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c9330(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C933Fu); fn_004c9280(cpu);
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004c9350;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c9350:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9360(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C936Eu); fn_004c92d0(cpu);
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004c937f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c937f:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c9390(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.edx));
  cpu.esp += 4u; return;
}

void fn_004c93a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.esp += 4u; return;
}

void fn_004c93b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5B2C10u; cpu.push32(_v); }
  { uint32_t _v = 0x581E84u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esp));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004C93E3u); fn_004c9460(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(0x5B02E8u));
  { uint32_t _t = cpu.ebx; cpu.last_ip = 0x004C93EEu; cpu.push32(0x004C93F0u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.last_ip = 0x004C93F5u; cpu.push32(0x004C93FBu); win32_Sleep(cpu);
  cpu.push32(0x004C9400u); fn_004c9460(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esi = static_cast<uint32_t>(cpu.sub32(cpu.esi, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.esi));
  { uint32_t _t = cpu.ebx; cpu.last_ip = 0x004C9407u; cpu.push32(0x004C9409u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.rd32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 4u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.eax * 4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x3u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.div32(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  goto L_004c943b;
L_004c943b:;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9432(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esp += 4u; return;
}

void fn_004c9438(Cpu& cpu) {
  cpu.esp = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9460(Cpu& cpu) { shim_rdtsc(cpu); return; }

void fn_004c9470(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C9477u); fn_004c93b0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004C947Eu); fn_004c93b0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_004c9480:;
  cpu.push32(0x004C9485u); fn_004c93b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.esi));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edx));
  cpu.sub32(cpu.eax, 0x5u);
  if (cpu.cc_ge()) goto L_004c94b1;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edx));
  cpu.sub32(cpu.eax, 0x5u);
  if (cpu.cc_ge()) goto L_004c94b1;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edx));
  cpu.sub32(cpu.eax, 0x5u);
  if (cpu.cc_l()) goto L_004c94b7;
L_004c94b1:;
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  goto L_004c9480;
L_004c94b7:;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.esi));
  cpu.eax = static_cast<uint32_t>(0x55555556u);
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.imul32_1(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x1Fu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_004c9510(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CED60u; cpu.push32(_v); }
  cpu.push32(0x004C9521u); fn_005824e8(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9530(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D40u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004c9549;
  cpu.push32(0x004C953Fu); fn_004c9dc0(cpu);
  cpu.wr32(0x6A3D40u, static_cast<uint32_t>(0x0u));
L_004c9549:;
  cpu.esp += 4u; return;
}

void fn_004c9550(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(0x6A3D44u, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9560(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(0x6A3D48u, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9570(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D44u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c957b;
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x004C9579u; tail_indirect(cpu, _t); return; }
L_004c957b:;
  cpu.esp += 4u; return;
}

void fn_004c9580(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D48u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c958b;
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x004C9589u; tail_indirect(cpu, _t); return; }
L_004c958b:;
  cpu.esp += 4u; return;
}

void fn_004c9590(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(0x5CECECu, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c95a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D40u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c95e2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C95B5u); fn_004c9a00(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(0x6A3D40u, static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c95c5;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c95c5:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6A3D4Du));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c95e2;
  { uint32_t _v = 0x4C9530u; cpu.push32(_v); }
  cpu.wr8(0x6A3D4Du, static_cast<uint8_t>(0x1u));
  cpu.push32(0x004C95DFu); fn_00582a57(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004c95e2:;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c95f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(0x2000u);
  cpu.push32(0x004C95FDu); fn_00582bf0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFF000u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C9612u); fn_0058323b(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wr16((cpu.ebp + 0x12u), cpu.fpu_cw);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6A3D3Cu));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c9629;
  cpu.sub32(cpu.esi, 0x4u);
  if (cpu.cc_e()) goto L_004c9637;
L_004c9629:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x5CECE8u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004c965f;
  cpu.sub32(cpu.esi, 0x5u);
  if (cpu.cc_ne()) goto L_004c965f;
L_004c9637:;
  cpu.push32(0x004C963Cu); fn_004c9570(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(((cpu.esi * 4u) + 0x5CECF4u)));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFF000u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.last_ip = 0x004C964Fu; cpu.push32(0x004C9655u); win32_MessageBoxA(cpu);
  cpu.sub32(cpu.esi, 0x4u);
  if (cpu.cc_ne()) goto L_004c965f;
  cpu.push32(0x004C965Fu); fn_004c9580(cpu);
L_004c965f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(((cpu.esi * 4u) + 0x5CECF4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x5B0090u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x004C966Eu; cpu.push32(0x004C9670u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFF000u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x004C9677u; cpu.push32(0x004C9679u); call_indirect(cpu, _t); }
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004c9684;
  { uint32_t _v = 0x5CED64u; cpu.push32(_v); }
  { uint32_t _t = cpu.edi; cpu.last_ip = 0x004C9682u; cpu.push32(0x004C9684u); call_indirect(cpu, _t); }
L_004c9684:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(((cpu.esi * 4u) + 0x5CED0Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(((cpu.esi * 4u) + 0x5CECF4u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFF000u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFE000u));
  { uint32_t _v = 0x5CED68u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004C96ACu); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFE000u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CECF0u); cpu.last_ip = 0x004C96B3u; cpu.push32(0x004C96B9u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.fpu_cw = cpu.rd16((cpu.ebp + 0x12u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D40u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c96f9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(((cpu.esi * 4u) + 0x5CED0Cu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFF000u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(((cpu.esi * 4u) + 0x5CECF4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CED70u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C96EBu); fn_004c9ed0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D40u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.push32(0x004C96F9u); fn_004c9e60(cpu);
L_004c96f9:;
  cpu.sub32(cpu.esi, 0x5u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_004c9714;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D38u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c9714;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFF000u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x004C970Fu; cpu.push32(0x004C9711u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004c9714:;
  cpu.wr8(0x6A3D4Cu, static_cast<uint8_t>(0x1u));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9720(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and8(cpu.rd8(0x5CECECu), 0x2u);
  if (cpu.cc_e()) goto L_004c973f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CED24u); cpu.last_ip = 0x004C9736u; cpu.push32(0x004C973Cu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_004c973f:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9750(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and8(cpu.rd8(0x5CECECu), 0x2u);
  if (cpu.cc_e()) goto L_004c976f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CED24u); cpu.last_ip = 0x004C9766u; cpu.push32(0x004C976Cu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_004c976f:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9780(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and8(cpu.rd8(0x5CECECu), 0x2u);
  if (cpu.cc_e()) goto L_004c979f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CED24u); cpu.last_ip = 0x004C9796u; cpu.push32(0x004C979Cu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_004c979f:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c97b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and8(cpu.rd8(0x5CECECu), 0x4u);
  if (cpu.cc_e()) goto L_004c97cf;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CED24u); cpu.last_ip = 0x004C97C6u; cpu.push32(0x004C97CCu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_004c97cf:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c97e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and8(cpu.rd8(0x5CECECu), 0x8u);
  if (cpu.cc_e()) goto L_004c97ff;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CED24u); cpu.last_ip = 0x004C97F6u; cpu.push32(0x004C97FCu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_004c97ff:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9810(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c9820;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C9820u); fn_00581944(cpu);
L_004c9820:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CED24u); cpu.last_ip = 0x004C9827u; cpu.push32(0x004C982Du); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D50u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c983b;
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x004C9839u; cpu.push32(0x004C983Bu); call_indirect(cpu, _t); }
L_004c983b:;
  cpu.last_ip = 0x004C983Bu; cpu.push32(0x004C9841u); win32_DebugBreak(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004C9848u); fn_00581944(cpu);
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c9860;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C9860u); fn_00581944(cpu);
L_004c9860:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CED24u); cpu.last_ip = 0x004C9867u; cpu.push32(0x004C986Du); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D50u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c987b;
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x004C9879u; cpu.push32(0x004C987Bu); call_indirect(cpu, _t); }
L_004c987b:;
  cpu.last_ip = 0x004C987Bu; cpu.push32(0x004C9881u); win32_DebugBreak(cpu);
  cpu.wr32(0x0u, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9850(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c9860;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C9860u); fn_00581944(cpu);
L_004c9860:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x5CED24u); cpu.last_ip = 0x004C9867u; cpu.push32(0x004C986Du); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D50u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c987b;
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x004C9879u; cpu.push32(0x004C987Bu); call_indirect(cpu, _t); }
L_004c987b:;
  cpu.last_ip = 0x004C987Bu; cpu.push32(0x004C9881u); win32_DebugBreak(cpu);
  cpu.wr32(0x0u, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9890(Cpu& cpu) {
  cpu.push32(0x004C9895u); fn_004c98a0(cpu);
  fn_004c98b0(cpu); return;
}

void fn_004c98a0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004c98b0(Cpu& cpu) {
  { uint32_t _v = 0x4C98C0u; cpu.push32(_v); }
  cpu.push32(0x004C98BAu); fn_00582a57(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c98c0(Cpu& cpu) {
  fn_004c9970(cpu); return;
}

void fn_004c98d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.eax = static_cast<uint32_t>(0x6A3D68u);
L_004c98dd:;
  cpu.sub32(cpu.rd32(cpu.eax), cpu.esi);
  if (cpu.cc_e()) goto L_004c9903;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1Cu));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.sub32(cpu.eax, 0x6A3EB8u);
  if (cpu.cc_l()) goto L_004c98dd;
  cpu.push32(0x004C98F1u); fn_004c9970(cpu);
  { uint32_t _v = 0x5CEDACu; cpu.push32(_v); }
  cpu.push32(0x004C98FBu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004c9900:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c9903:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx * 8u));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.edx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.wr32((cpu.ecx + 0x6A3D6Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x6A3D68u));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ecx + 0x6A3D80u), static_cast<uint32_t>(0x1000u));
  cpu.wr32((cpu.ecx + 0x6A3D74u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ecx + 0x6A3D78u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ecx + 0x6A3D7Cu), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.edx);
  cpu.esi = static_cast<uint32_t>(cpu.shl32(cpu.esi, static_cast<uint8_t>(0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x6A3EB8u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ecx + 0x6A3D70u), static_cast<uint32_t>(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CED80u));
  cpu.sub32(cpu.edx, cpu.ecx);
  if (cpu.cc_le()) goto L_004c9900;
  cpu.wr32(0x5CED80u, static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9970(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CED80u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CEDC4u; cpu.push32(_v); }
  cpu.push32(0x004C9983u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.esi = static_cast<uint32_t>(0x6A3D6Cu);
L_004c998d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c99a5;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5CEDE0u; cpu.push32(_v); }
  cpu.push32(0x004C99A2u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_004c99a5:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x1Cu));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.esi, 0x6A3EBCu);
  if (cpu.cc_l()) goto L_004c998d;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c99c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x5CED78u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004c99d8;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x5CED7Cu));
L_004c99d8:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.esi); cpu.last_ip = 0x004C99DDu; cpu.push32(0x004C99DFu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004c99f6;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004C99EFu); fn_004c98d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c99f6:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9a00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CED7Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x4u)); cpu.last_ip = 0x004C9A0Du; cpu.push32(0x004C9A10u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004c9a2c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CED7Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C9A26u); fn_004c98d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c9a2c:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9a40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edi); cpu.last_ip = 0x004C9A50u; cpu.push32(0x004C9A52u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004c9a69;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C9A62u); fn_004c98d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c9a69:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9a70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edi + 0x4u)); cpu.last_ip = 0x004C9A7Cu; cpu.push32(0x004C9A7Fu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004c9a96;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004C9A8Fu); fn_004c98d0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c9a96:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9aa0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_ne()) goto L_004c9acf;
  cpu.sub32(cpu.rd32((cpu.ebx + 0x10u)), cpu.edi);
  if (cpu.cc_e()) goto L_004c9acf;
  cpu.push32(0x004C9ABFu); fn_004c9e60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004c9acf;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c9acf:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  cpu.sub32(cpu.edx, cpu.ecx);
  if (cpu.cc_le()) goto L_004c9ba5;
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_e()) goto L_004c9b1f;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.esi));
L_004c9b1f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.ecx));
  cpu.sub32(cpu.edx, cpu.eax);
  cpu.wr32((cpu.ebx + 0xCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_l()) goto L_004c9b73;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x8u)); cpu.last_ip = 0x004C9B3Cu; cpu.push32(0x004C9B3Fu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ge()) goto L_004c9b5a;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x14u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c9b5a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.wr32((cpu.ebx + 0x14u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebx + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c9b73:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x8u)); cpu.last_ip = 0x004C9B7Eu; cpu.push32(0x004C9B81u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebx + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_ge()) goto L_004c9ba2;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x14u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c9ba2:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_004c9ba5:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edi));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_le()) goto L_004c9bb6;
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
L_004c9bb6:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c9bf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004c9c1b;
  cpu.push32(0x004C9C0Bu); fn_004c9e60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004c9c1b;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c9c1b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.sub32(cpu.esi, cpu.ecx);
  if (cpu.cc_l()) goto L_004c9c6b;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004C9C29u); fn_004c9e60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004c9c39;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c9c39:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x004C9C44u; cpu.push32(0x004C9C47u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004c9c5a;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c9c5a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebx + 0xCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c9c6b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  cpu.sub32(cpu.esi, cpu.ecx);
  if (cpu.cc_l()) goto L_004c9cc2;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.sub32(cpu.esi, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004C9CAFu); fn_004c9e60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004c9cbf;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004c9cbf:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_004c9cc2:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004c9d00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C9D0Fu); fn_004c9aa0(cpu);
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004c9d20;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c9d20:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9d30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C9D3Eu); fn_004c9bf0(cpu);
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004c9d4f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c9d4f:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c9d60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_004c9d7a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c9d7a:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C9D81u); fn_004c9e60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004c9d8d;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004c9d8d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x10u)); cpu.last_ip = 0x004C9D9Cu; cpu.push32(0x004C9D9Fu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004c9db0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.esp += 4u; return;
}

void fn_004c9dc0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c9dd6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c9dd6;
  cpu.push32(0x004C9DD6u); fn_004c9e60(cpu);
L_004c9dd6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x14u)); cpu.last_ip = 0x004C9DDCu; cpu.push32(0x004C9DDFu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9e00(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004c9e17;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _t = cpu.eax; cpu.last_ip = 0x004C9E10u; cpu.push32(0x004C9E12u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c9e17:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C9E1Eu); fn_004c9e60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004c9e27;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c9e27:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x004C9E33u; cpu.push32(0x004C9E36u); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x10u)); cpu.last_ip = 0x004C9E42u; cpu.push32(0x004C9E45u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x10u)); cpu.last_ip = 0x004C9E50u; cpu.push32(0x004C9E53u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x24u));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9e60(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004c9e8a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_ne()) goto L_004c9e77;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004c9ea2;
L_004c9e77:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.ecx + 0x10u)); cpu.last_ip = 0x004C9E85u; cpu.push32(0x004C9E88u); call_indirect(cpu, _t); }
  goto L_004c9e9f;
L_004c9e8a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004c9ea2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004C9E9Cu; cpu.push32(0x004C9E9Fu); call_indirect(cpu, _t); }
L_004c9e9f:;
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_004c9ea2:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004c9ecd;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.ecx; cpu.last_ip = 0x004C9EC8u; cpu.push32(0x004C9ECAu); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004c9ecd:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9ed0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x200u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE00u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004C9EEEu); fn_0058323b(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE00u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE00u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C9F11u); fn_004c9bf0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9f20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004c9f3a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C9F37u); fn_004c9d60(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c9f3a:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004c9f59;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C9F49u); fn_004c9db0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C9F56u); fn_004c9d60(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c9f59:;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_ne()) goto L_004c9f78;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004C9F68u); fn_004c9e00(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004C9F75u); fn_004c9d60(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c9f78:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9f80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_004c9fdd;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004c9f99:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_ge()) goto L_004c9fb1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8((cpu.eax + cpu.ecx + 0xFFFFFFFFu)))));
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.ecx));
  goto L_004c9fb8;
L_004c9fb1:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004C9FB8u); fn_004c9d00(cpu);
L_004c9fb8:;
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004c9fd3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr8(cpu.esi, static_cast<uint8_t>(cpu.al));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.eax, 0xAu);
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_004c9fd3;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_g()) goto L_004c9f99;
L_004c9fd3:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.wr8(cpu.esi, static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004c9fdd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004c9ff0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x100u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004c9ffd:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CA004u); fn_004c9d00(cpu);
  cpu.sub32(cpu.eax, 0x9u);
  if (cpu.cc_e()) goto L_004c9ffd;
  cpu.sub32(cpu.eax, 0xAu);
  if (cpu.cc_e()) goto L_004c9ffd;
  cpu.sub32(cpu.eax, 0x20u);
  if (cpu.cc_e()) goto L_004c9ffd;
  cpu.sub32(cpu.eax, 0xDu);
  if (cpu.cc_e()) goto L_004c9ffd;
  cpu.wr8((cpu.ebp + 0xFFFFFF00u), static_cast<uint8_t>(cpu.al));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF01u));
  { uint32_t _v = 0xFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CA030u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ca08e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF00u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CA068u); fn_00582cee(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x28u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004ca086;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF00u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5CEDF0u; cpu.push32(_v); }
  cpu.push32(0x004CA083u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_004ca086:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004ca08e:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ca0a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004ca0b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CA0C0u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ca0d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ca0e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x84u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004ca0f8;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004ca0f8:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CA101u); fn_004c9e00(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CA109u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CA118u); fn_004c9aa0(cpu);
  cpu.edi = static_cast<uint32_t>(0x5CEE0Cu);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>(0x5CEE18u);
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
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.push32(0x004CA178u); fn_004c9dc0(cpu);
  { uint32_t _v = 0x5CED88u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF7Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CA18Bu); fn_004c98d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ca1b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xCu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_004ca1d8;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x80000000u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x004CA1D0u; cpu.push32(0x004CA1D6u); win32_CreateFileA(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004ca1d8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0xC0000000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.last_ip = 0x004CA1E3u; cpu.push32(0x004CA1E9u); win32_CreateFileA(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ca1f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xC0000000u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x004CA209u; cpu.push32(0x004CA20Fu); win32_CreateFileA(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ca220(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.last_ip = 0x004CA231u; cpu.push32(0x004CA237u); win32_SetFilePointer(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ca240(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x004CA255u; cpu.push32(0x004CA25Bu); win32_WriteFile(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ca264;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004ca264:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ca270(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x004CA285u; cpu.push32(0x004CA28Bu); win32_ReadFile(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ca294;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004ca294:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ca2a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.last_ip = 0x004CA2A7u; cpu.push32(0x004CA2ADu); win32_CloseHandle(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ca2c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x240u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDC0u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x5CEE4Eu));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDC0u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.cx = static_cast<uint16_t>(cpu.rd16(0x5CEE4Cu));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC0u));
  cpu.wr16(cpu.edi, static_cast<uint16_t>(cpu.cx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDC0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr8((cpu.edi + 0x2u), static_cast<uint8_t>(cpu.dl));
  cpu.last_ip = 0x004CA323u; cpu.push32(0x004CA329u); win32_FindFirstFileA(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.sub32(cpu.edi, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004ca36d;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_004ca333:;
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004ca354;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFEC0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.shr32(cpu.eax, static_cast<uint8_t>(0x4u)));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0x1u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEECu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _t = cpu.esi; cpu.last_ip = 0x004CA34Fu; cpu.push32(0x004CA351u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_004ca354:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.last_ip = 0x004CA35Cu; cpu.push32(0x004CA362u); win32_FindNextFileA(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004ca333;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.last_ip = 0x004CA367u; cpu.push32(0x004CA36Du); win32_FindClose(cpu);
L_004ca36d:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ca380(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AB644u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004CA3A7u); fn_004a0ce0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2C28u));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0x48F42400u));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(0x49742400u));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x42C80000u));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr8((cpu.esi + 0x2Cu), static_cast<uint8_t>(0x1u));
  cpu.wr8((cpu.esi + 0x2Du), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.esi + 0x348u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x34Cu), static_cast<uint32_t>(0x3F4CCCCDu));
  cpu.wr32((cpu.esi + 0x350u), static_cast<uint32_t>(0xBFE66666u));
  cpu.wr32((cpu.esi + 0x35Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x358u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x354u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFED8u));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_ne()) goto L_004ca43b;
  { uint32_t _v = 0xB4u; cpu.push32(_v); }
  cpu.push32(0x004CA41Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_004ca431;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CA42Fu); fn_0045ece0(cpu);
  goto L_004ca433;
L_004ca431:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004ca433:;
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.bl));
  cpu.wr32(0x6AFED4u, static_cast<uint32_t>(cpu.eax));
L_004ca43b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFED8u));
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32(0x6AFED8u, static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004CA44Fu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  if (cpu.cc_e()) goto L_004ca466;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CA464u); fn_00460eb0(cpu);
  goto L_004ca468;
L_004ca466:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004ca468:;
  cpu.wr32((cpu.esi + 0x360u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.esi + 0x364u), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0x370u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x36Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x368u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x37Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x378u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x374u), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = 0x60u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0x380u), static_cast<uint32_t>(0x41800000u));
  cpu.push32(0x004CA4ACu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  if (cpu.cc_e()) goto L_004ca4c3;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CA4C1u); fn_00460690(cpu);
  goto L_004ca4c5;
L_004ca4c3:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004ca4c5:;
  { uint32_t _v = 0x4Cu; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0x384u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x388u), static_cast<uint32_t>(0x3ECCCCCDu));
  cpu.push32(0x004CA4DFu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  if (cpu.cc_e()) goto L_004ca4f6;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CA4F4u); fn_0045fe70(cpu);
  goto L_004ca4f8;
L_004ca4f6:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004ca4f8:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0x38Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x390u), static_cast<uint32_t>(0x40000000u));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr8((cpu.esi + 0x24u), static_cast<uint8_t>(cpu.bl));
  cpu.wr8((cpu.esi + 0x25u), static_cast<uint8_t>(cpu.bl));
  cpu.push32(0x004CA51Bu); fn_004cae60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ca530(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AB656u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2C28u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CA565u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CA575u); fn_00577380(cpu);
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFED8u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32(0x6AFED8u, static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004ca59c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ca59c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004CA59Au; cpu.push32(0x004CA59Cu); call_indirect(cpu, _t); }
L_004ca59c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x360u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ca5ac;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004CA5AAu; cpu.push32(0x004CA5ACu); call_indirect(cpu, _t); }
L_004ca5ac:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ca5bc;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004CA5BAu; cpu.push32(0x004CA5BCu); call_indirect(cpu, _t); }
L_004ca5bc:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x384u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004ca5cc;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004CA5CAu; cpu.push32(0x004CA5CCu); call_indirect(cpu, _t); }
L_004ca5cc:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004CA5DAu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ca5f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CEE60u);
  cpu.esp += 4u; return;
}

void fn_004ca600(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AB676u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004CA62Fu); fn_004a0d70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  { uint32_t _v = 0x5CEE70u; cpu.push32(_v); }
  cpu.push32(0x004CA63Fu); fn_004a0d70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x3F800000u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x3Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x40000000u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3F800000u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x30u));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.wr32((cpu.edx + 0x48u), static_cast<uint32_t>(0x3F4CCCCDu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.wr32((cpu.eax + 0x4Cu), static_cast<uint32_t>(0x3ECCCCCDu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.wr32((cpu.ecx + 0x50u), static_cast<uint32_t>(0x3E4CCCCDu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.wr32((cpu.edx + 0x68u), static_cast<uint32_t>(0x3F800000u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.wr32((cpu.eax + 0x58u), static_cast<uint32_t>(0x3E99999Au));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.wr32((cpu.ecx + 0x5Cu), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.wr32((cpu.edx + 0x90u), static_cast<uint32_t>(0xFFFFFFF1u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.wr32((cpu.eax + 0x60u), static_cast<uint32_t>(0x3CF5C28Fu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.wr32((cpu.ecx + 0x80u), static_cast<uint32_t>(0x40400000u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x360u)));
  cpu.push32(0x004CA729u); fn_00460fb0(cpu);
  cpu.ebx = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEE84u; cpu.push32(_v); }
  cpu.push32(0x004CA739u); fn_004b30f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ca7d0;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x360u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CA750u); fn_00461050(cpu);
  { uint32_t _v = 0x5CEE8Cu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CA75Fu); fn_004a5280(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004ca78f;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x364u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, cpu.bl));
  cpu.wr8((cpu.esi + 0x364u), static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr32((cpu.esi + 0x368u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x36Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x370u), static_cast<uint32_t>(cpu.edx));
L_004ca78f:;
  { uint32_t _v = 0x5CEE98u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB8u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CA79Eu); fn_004a5280(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004ca7d4;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x364u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x2u));
  cpu.wr8((cpu.esi + 0x364u), static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32((cpu.esi + 0x374u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x378u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x37Cu), static_cast<uint32_t>(cpu.eax));
  goto L_004ca7d4;
L_004ca7d0:;
  cpu.wr8((cpu.esi + 0x2Cu), static_cast<uint8_t>(0x0u));
L_004ca7d4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x384u)));
  { uint32_t _v = 0x5CEEA4u; cpu.push32(_v); }
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.push32(0x004CA7E6u); fn_00460740(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x28u)); cpu.last_ip = 0x004CA7EAu; cpu.push32(0x004CA7EDu); call_indirect(cpu, _t); }
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.push32(0x004CA7F4u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004ca814;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x4CB350u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CA812u); fn_004c7b20(cpu);
  goto L_004ca816;
L_004ca814:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004ca816:;
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004CA826u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_004ca83c;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CA83Au); fn_004c7a40(cpu);
  goto L_004ca83e;
L_004ca83c:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004ca83e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004ca8a2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xBCu)));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.edx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004ca874;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x6316D4u)));
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  goto L_004ca876;
L_004ca874:;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_004ca876:;
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.edx + 0xAu)));
  cpu.and16(cpu.ax, cpu.ax);
  if (cpu.cc_e()) goto L_004ca897;
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x6316C8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ebx * 4u))));
  goto L_004ca899;
L_004ca897:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004ca899:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x004CA8A2u); fn_0045ff80(cpu);
L_004ca8a2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x14u)); cpu.last_ip = 0x004CA8ABu; cpu.push32(0x004CA8AEu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004CA8B5u); fn_0046e4b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004ca8d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.st(0)));
  cpu.push32(0x004CA8E9u); fn_00581608(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004caa33;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x30u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x20u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xB8u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x6Cu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xB8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x6Cu));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0xCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x10u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x18u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x14u)))));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(cpu.esi))) - cpu.st(0);
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CAA1Cu); fn_00461490(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x30u));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
L_004caa33:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004caa40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x40u))));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.esi + 0x30u)))) - cpu.st(0);
  cpu.wrf32((cpu.esi + 0x30u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004caa6c;
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(0x0u));
L_004caa6c:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004caa92;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  goto L_004caaad;
L_004caa92:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004caaaa;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x3F800000u));
  goto L_004caaad;
L_004caaaa:;
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
L_004caaad:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0438u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.push32(0x004CAAC1u); fn_00582c1f(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.push32(0x004CAAC9u); fn_00581608(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cac2e;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x2Cu)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004cac2e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_004cab1e;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_004cab08;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_004cab01;
  cpu.wr32((cpu.ecx + 0xA0u), static_cast<uint32_t>(0x2u));
  cpu.wr32((cpu.ecx + 0xA4u), static_cast<uint32_t>(0x2u));
  goto L_004cab2f;
L_004cab01:;
  cpu.eax = static_cast<uint32_t>(0x3u);
  goto L_004cab23;
L_004cab08:;
  cpu.wr32((cpu.ecx + 0xA0u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ecx + 0xA4u), static_cast<uint32_t>(0x0u));
  goto L_004cab2f;
L_004cab1e:;
  cpu.eax = static_cast<uint32_t>(0x1u);
L_004cab23:;
  cpu.wr32((cpu.ecx + 0xA0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xA4u), static_cast<uint32_t>(cpu.eax));
L_004cab2f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x354u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004cab6c;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x358u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004cab6c;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x35Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004cac0b;
L_004cab6c:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x24u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004cab9b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u) + 0xD2u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0x1u));
  cpu.edx = static_cast<uint32_t>((cpu.esi + (cpu.ecx * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.ecx * 4u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  goto L_004cabf1;
L_004cab9b:;
  cpu.push32(0x004CABA0u); fn_004bbd50(cpu);
  cpu.push32(0x004CABA5u); fn_004bbe30(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x354u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x348u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x348u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x358u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x34Cu))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x34Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x35Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x350u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x350u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004CABF1u); fn_004bbd80(cpu);
L_004cabf1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5CEE54u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x360u)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x344u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_004cac27;
L_004cac0b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5CEE54u));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x348u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x360u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x344u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
L_004cac27:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CAC2Eu); fn_004ca8d0(cpu);
L_004cac2e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x360u)));
  cpu.push32(0x004CAC39u); fn_004610f0(cpu);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x364u)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004cacfd;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xB8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x2C4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B2C6Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x280u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B2C6Cu)));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004cac82;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  goto L_004cac9d;
L_004cac82:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cac9a;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3F800000u));
  goto L_004cac9d;
L_004cac9a:;
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
L_004cac9d:;
  cpu.and8(cpu.cl, 0x1u);
  if (cpu.cc_e()) goto L_004caccb;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CEE54u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x360u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x368u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x344u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CACCBu); fn_004ca8d0(cpu);
L_004caccb:;
  cpu.and8(cpu.rd8((cpu.esi + 0x364u)), 0x2u);
  if (cpu.cc_e()) goto L_004cacfd;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CEE54u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x360u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x374u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x344u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CACFDu); fn_004ca8d0(cpu);
L_004cacfd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x384u)));
  cpu.push32(0x004CAD08u); fn_00460be0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cad1d;
  cpu.and8(cpu.rd8((cpu.ecx + 0x10u)), 0x1u);
  if (cpu.cc_e()) goto L_004cad1d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x8u)); cpu.last_ip = 0x004CAD1Au; cpu.push32(0x004CAD1Du); call_indirect(cpu, _t); }
L_004cad1d:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x44u));
  cpu.edx = static_cast<uint32_t>(0xCu);
L_004cad2b:;
  cpu.sub32(cpu.rd32(cpu.ecx), 0x0u);
  if (cpu.cc_e()) goto L_004cad4b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.wrf32((cpu.ecx + 0x3Cu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004cad4b;
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x0u));
L_004cad4b:;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x40u));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  if (cpu.cc_ne()) goto L_004cad2b;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x5CEE58u));
  cpu.and8(cpu.al, cpu.al);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_004cae00;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xB8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x6F4u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2C68u)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004cad96;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  goto L_004cadab;
L_004cad96:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cadab;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
L_004cadab:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2C64u)));
  cpu.wrf32((cpu.ecx + 0x6D0u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2C60u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xB8u)));
  cpu.wrf32((cpu.eax + 0xBA8u), static_cast<float>(cpu.st(0)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xB8u)));
  cpu.wrf32((cpu.edx + 0x93Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xB8u)));
  cpu.wrf32((cpu.ecx + 0xE14u), static_cast<float>(cpu.fpu_pop()));
L_004cae00:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x34u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004cae1b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xBCu)));
  cpu.push32(0x004CAE1Bu); fn_004cdca0(cpu);
L_004cae1b:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x394u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004cae52;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xBCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cae4b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x388u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x398u));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004CAE4Bu); fn_005921e0(cpu);
L_004cae4b:;
  cpu.wr8((cpu.esi + 0x394u), static_cast<uint8_t>(0x0u));
L_004cae52:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cae60(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004CAE68u); fn_004cae80(cpu);
  cpu.wr8((cpu.esi + 0x394u), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cae80(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x360u)));
  cpu.push32(0x004CAE8Eu); fn_00461040(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.wr32((cpu.esi + 0x344u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  cpu.wr32((cpu.eax + 0xA0u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0xA4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x44u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004caeb3:;
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x40u));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_ne()) goto L_004caeb3;
  cpu.esp += 4u; return;
}

void fn_004caec0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u))));
  cpu.wrf32((cpu.ecx + 0x30u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004caee0;
  cpu.wr32((cpu.ecx + 0x30u), static_cast<uint32_t>(0x0u));
L_004caee0:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004caef0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x44u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x3Cu)));
  cpu.sub32(cpu.ecx, cpu.esi);
  if (cpu.cc_ne()) goto L_004caf0e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x40u)));
L_004caf0e:;
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3F800000u));
  if (cpu.cc_e()) goto L_004caf32;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004caf32;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.st(0) = cpu.st(1) / cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004caf32:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x004CAF5Au; cpu.push32(0x004CAF5Du); call_indirect(cpu, _t); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.edx = static_cast<uint32_t>((cpu.edi + 0x44u));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
L_004caf74:;
  cpu.sub32(cpu.rd32(cpu.eax), cpu.esi);
  if (cpu.cc_e()) goto L_004cafa0;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x40u));
  cpu.sub32(cpu.ecx, 0xCu);
  if (cpu.cc_l()) goto L_004caf74;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
L_004caf85:;
  cpu.sub32(cpu.rd32(cpu.eax), 0x0u);
  if (cpu.cc_e()) goto L_004cb040;
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x40u));
  cpu.sub32(cpu.ebx, 0xCu);
  if (cpu.cc_l()) goto L_004caf85;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004cafa0:;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x6u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + cpu.edi + 0x78u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B2C70u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + cpu.edi));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004cafee;
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x7Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2u));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x6u)));
  cpu.wrf32((cpu.edx + 0x7Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.edx + 0x78u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x44u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CEE50u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wrf32((cpu.ecx + cpu.edi), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CAFE5u); fn_004cb140(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004cafee:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.edi + 0x3Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cb131;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x20u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xB8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x24Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0428u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004cb023;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cb131;
L_004cb023:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x7Cu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32((cpu.edx + 0x7Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004CB037u); fn_004caec0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004cb040:;
  cpu.edx = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x6u)));
  cpu.esi = static_cast<uint32_t>((cpu.edx + cpu.edi));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x44u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x20u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xB8u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x1D4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CB06Au); fn_004be8e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x2u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x20u));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.esi + 0x68u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wrf32((cpu.esi + 0x48u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ebx = static_cast<uint32_t>(cpu.shl32(cpu.ebx, static_cast<uint8_t>(0x6u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CEE50u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32((cpu.ebx + cpu.edi), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004CB131u); fn_004cb140(cpu);
L_004cb131:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004cb140(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x34u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5CEE5Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cb208;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(0x3E8u);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cb183;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.sub32(cpu.ebx, 0x3E8u);
  if (cpu.cc_le()) goto L_004cb183;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_004cb183:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x254u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cb208;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x28u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004cb1ae;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
L_004cb1ae:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004cb1cc;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
L_004cb1cc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x30u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004cb1ea;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
L_004cb1ea:;
  cpu.push32(0x004CB1EFu); fn_004d1730(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cb208;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004CB208u); fn_00511860(cpu);
L_004cb208:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cb341;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xB8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x24Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0428u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004cb242;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x24u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004cb341;
L_004cb242:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x24Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B04E4u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004cb27d;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x380u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x38u))));
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x1Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.push32(0x004CB271u); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x384u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CB27Du); fn_00460830(cpu);
L_004cb27d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cb2c5;
  cpu.and8(cpu.rd8((cpu.ecx + 0x10u)), 0x1u);
  if (cpu.cc_e()) goto L_004cb2c5;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xB8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x248u))));
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x6Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x38u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.edi + 0x10u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004CB2C5u); fn_00460030(cpu);
L_004cb2c5:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CB2D0u); fn_004caec0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x394u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004cb2fc;
  cpu.wr8((cpu.esi + 0x394u), static_cast<uint8_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.wr32((cpu.esi + 0x398u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.wr32((cpu.esi + 0x39Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.wr32((cpu.esi + 0x3A0u), static_cast<uint32_t>(cpu.edx));
L_004cb2fc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xBCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xA0u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cb31e;
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.eax + 0x6u)))));
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CB31Eu); fn_004d88a0(cpu);
L_004cb31e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cb332;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x18u)); cpu.last_ip = 0x004CB32Fu; cpu.push32(0x004CB332u); call_indirect(cpu, _t); }
L_004cb332:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004cb341;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CB341u); fn_004c7b50(cpu);
L_004cb341:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cb350(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  cpu.push32(0x004CB360u); fn_004c7840(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCCu)));
  cpu.push32(0x004CB371u); fn_004d60c0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004cb3a7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x3Cu)));
  cpu.ebx = static_cast<uint32_t>((cpu.edx + 0x4u));
  cpu.sub32(cpu.ecx, cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_004cb38f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x40u)));
  goto L_004cb391;
L_004cb38f:;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
L_004cb391:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xC0u)));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x2Du)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004cb3a7;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CB3A7u); fn_004caef0(cpu);
L_004cb3a7:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x65D9DCu));
  cpu.esi = static_cast<uint32_t>((cpu.edx + 0x7Cu));
  cpu.push32(0x004CB3B5u); fn_004c77e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF4u)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x6A3D04u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.wrf32(cpu.esi, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cb3e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004cb400(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x34u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CEEACu; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CB420u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x38u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEEB8u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CB436u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x3Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEEC4u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CB44Cu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x40u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CEED4u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CB462u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x348u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEEE4u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CB47Bu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x388u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEEF0u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CB494u); fn_004a79d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6AFED4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x18u)); cpu.last_ip = 0x004CB49Du; cpu.push32(0x004CB4A0u); call_indirect(cpu, _t); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x354u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEF04u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CB4B9u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x24u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CEF14u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CB4CFu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x25u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5CEF20u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CB4E5u); fn_004a79d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cb4f0(Cpu& cpu) {
  goto L_004cb500;
L_004cb500:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B2C1Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6AFEBCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004cb520(Cpu& cpu) {
  goto L_004cb530;
L_004cb530:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6AFEBCu)));
  cpu.wrf32(0x6AFEC0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004cb550(Cpu& cpu) {
  goto L_004cb560;
L_004cb560:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B2C1Cu)));
  cpu.wrf32(0x6AFED0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004cb580(Cpu& cpu) {
  goto L_004cb590;
L_004cb590:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B2C1Cu)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6AFECCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004cb5b0(Cpu& cpu) {
  goto L_004cb5c0;
L_004cb5c0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B2C20u)));
  cpu.wrf32(0x6AFEC8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004cb5e0(Cpu& cpu) {
  goto L_004cb5f0;
L_004cb5f0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B2C24u)));
  cpu.wrf32(0x6AFEC4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004cb610(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004CB61Bu); fn_004ca530(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004cb62a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004CB627u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004cb62a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004cb640(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CEF2Cu);
  cpu.esp += 4u; return;
}

void fn_004cb650(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.esp += 8u; return;
}

void fn_004cb660(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AB7BCu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004CB686u); fn_004a0ce0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x18u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004CB693u); fn_00475d40(cpu);
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x25Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004CB6A0u); fn_004d8c10(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x2E0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004CB6AFu); fn_004cf0f0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x3D4u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x004CB6BEu); fn_004d9d60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x420u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.push32(0x004CB6CDu); fn_004d9d60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x46Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  cpu.push32(0x004CB6DCu); fn_004d9d60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4B8u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  cpu.push32(0x004CB6EBu); fn_004d2190(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x724u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x6u));
  cpu.push32(0x004CB6FAu); fn_004d2190(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x990u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x7u));
  cpu.push32(0x004CB709u); fn_004d2190(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xBFCu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x8u));
  cpu.push32(0x004CB718u); fn_004d2190(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xE68u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x9u));
  cpu.push32(0x004CB727u); fn_004d9990(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xF04u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xAu));
  cpu.push32(0x004CB736u); fn_004d9990(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xFA0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xBu));
  cpu.push32(0x004CB745u); fn_004d97a0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1028u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xCu));
  cpu.push32(0x004CB754u); fn_004d97a0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x10B0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xDu));
  cpu.push32(0x004CB763u); fn_004d97a0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1138u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xEu));
  cpu.push32(0x004CB772u); fn_004d97a0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x11C0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xFu));
  cpu.push32(0x004CB781u); fn_004d97a0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1248u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x10u));
  cpu.push32(0x004CB790u); fn_004d97a0(cpu);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x11u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x12D0u));
  cpu.push32(0x004CB79Fu); fn_004d97a0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1358u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x12u));
  cpu.push32(0x004CB7AEu); fn_004d97a0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x13E0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x13u));
  cpu.push32(0x004CB7BDu); fn_004d97a0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1468u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x14u));
  cpu.push32(0x004CB7CCu); fn_004d97a0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x14F0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x15u));
  cpu.push32(0x004CB7DBu); fn_004d9320(cpu);
  cpu.eax = static_cast<uint32_t>(0x3F800000u);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2C74u));
  cpu.wr32((cpu.esi + 0x258u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x254u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x1544u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x155Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x1558u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x234u), static_cast<uint32_t>(0x4u));
  cpu.wr32((cpu.esi + 0x250u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x218u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x214u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x210u), static_cast<uint32_t>(cpu.edi));
  cpu.edx = static_cast<uint32_t>(0x40000000u);
  cpu.ecx = static_cast<uint32_t>(0x40400000u);
  cpu.wr32((cpu.esi + 0x23Cu), static_cast<uint32_t>(0x3E4CCCCDu));
  cpu.wr32((cpu.esi + 0x238u), static_cast<uint32_t>(0x3E99999Au));
  cpu.wr32((cpu.esi + 0x240u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x1D0u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x244u), static_cast<uint32_t>(0x44FA0000u));
  cpu.wr32((cpu.esi + 0x153Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x228u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x22Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x230u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x21Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x220u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x224u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x20Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x208u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x204u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x16u));
  cpu.wr8((cpu.esi + 0x20u), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004CB8A6u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x2E0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CB8B4u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x14F0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CB8C2u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CB8C9u); fn_004cba70(cpu);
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

void fn_004cb8e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AB8F4u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B2C74u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x14F0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x15u));
  cpu.push32(0x004CB917u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1468u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x14u));
  cpu.push32(0x004CB926u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x13E0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x13u));
  cpu.push32(0x004CB935u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1358u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x12u));
  cpu.push32(0x004CB944u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x12D0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x11u));
  cpu.push32(0x004CB953u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1248u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x10u));
  cpu.push32(0x004CB962u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x11C0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xFu));
  cpu.push32(0x004CB971u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1138u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xEu));
  cpu.push32(0x004CB980u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x10B0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xDu));
  cpu.push32(0x004CB98Fu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1028u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xCu));
  cpu.push32(0x004CB99Eu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xFA0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xBu));
  cpu.push32(0x004CB9ADu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xF04u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xAu));
  cpu.push32(0x004CB9BCu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xE68u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x9u));
  cpu.push32(0x004CB9CBu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xBFCu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x8u));
  cpu.push32(0x004CB9DAu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x990u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x7u));
  cpu.push32(0x004CB9E9u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x724u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x6u));
  cpu.push32(0x004CB9F8u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x4B8u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  cpu.push32(0x004CBA07u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x46Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  cpu.push32(0x004CBA16u); fn_004a0d00(cpu);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x420u));
  cpu.push32(0x004CBA25u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x3D4u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x004CBA34u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x2E0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004CBA43u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x25Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x004CBA52u); fn_004d8cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004CBA60u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cba70(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004CBA78u); fn_004a0e10(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x18u));
  cpu.push32(0x004CBA80u); fn_00475e10(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x210u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x90u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x250u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x6A3B28u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x6Cu));
  cpu.push32(0x004CBAB0u); fn_004bcd70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CBAB7u); fn_004cbf50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x1548u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x154Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1550u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1554u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x248u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1540u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004CBAEAu); fn_004cc050(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cbaf0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CEF40u);
  cpu.esp += 4u; return;
}

void fn_004cbb00(Cpu& cpu) {
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x6DEu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004cbb11;
  cpu.eax = static_cast<uint32_t>(0x1u);
L_004cbb11:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x94Au)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004cbb1c;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
L_004cbb1c:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0xBB6u)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004cbb27;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
L_004cbb27:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0xE22u)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004cbb32;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
L_004cbb32:;
  cpu.esp += 4u; return;
}

void fn_004cbb40(Cpu& cpu) {
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x6DFu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004cbb51;
  cpu.eax = static_cast<uint32_t>(0x1u);
L_004cbb51:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x94Bu)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004cbb5c;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
L_004cbb5c:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0xBB7u)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004cbb67;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
L_004cbb67:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0xE23u)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_004cbb72;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
L_004cbb72:;
  cpu.esp += 4u; return;
}

void fn_004cbb80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x5Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebx + 0x1CCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x1D0u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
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
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004CBBCBu); fn_004a0d70(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x28u)); cpu.last_ip = 0x004CBBCFu; cpu.push32(0x004CBBD2u); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x234u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0x18u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x204u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x4B8u));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5CEF50u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004CBC0Fu); fn_004d2690(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x234u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x204u));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x724u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x5CEF58u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004CBC46u); fn_004d2690(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x234u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x204u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0x990u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  { uint32_t _v = 0x5CEF60u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004CBC82u); fn_004d2690(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x234u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x18u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x204u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xBFCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x5CEF68u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x208u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x20Cu)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004CBCC0u); fn_004d2690(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x3D4u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CBCCCu); fn_004d9dd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x3D4u));
  cpu.push32(0x004CBCD7u); fn_004d9e20(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x420u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CBCE3u); fn_004d9dd0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x46Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CBCEFu); fn_004d9dd0(cpu);
  { uint32_t _v = 0x5CEF70u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x25Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CBD01u); fn_004d8d20(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x2E0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CBD0Du); fn_004cf560(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x724u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xE68u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x4B8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CEF78u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x150Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004CBD33u); fn_004d9a50(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0xBFCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xF04u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5CEF80u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CBD4Du); fn_004d9a50(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x4B8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x12D0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CEF88u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CBD66u); fn_004d9810(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x724u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x1358u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CEF90u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CBD7Fu); fn_004d9810(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5CEF98u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x13E0u));
  cpu.push32(0x004CBD92u); fn_004d9810(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0xBFCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x1468u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CEFA0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CBDABu); fn_004d9810(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x4B8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x10B0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CEFA8u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CBDC4u); fn_004d9810(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x724u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x1138u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CEFB0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CBDDDu); fn_004d9810(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5CEFB8u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x11C0u));
  cpu.push32(0x004CBDF0u); fn_004d9810(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0xBFCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x1248u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CEFC0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CBE09u); fn_004d9810(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5CEFC8u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xFA0u));
  cpu.push32(0x004CBE1Cu); fn_004d9810(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0xBFCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x1028u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CEFD0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004CBE35u); fn_004d9810(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x41490FDBu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x48u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x41490FDBu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x41490FDBu));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x230u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x22Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x228u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x244u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x18u));
  cpu.push32(0x004CBE82u); fn_004760d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x228u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x22Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x21Cu));
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x4B8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x230u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x724u));
  cpu.push32(0x004CBEB4u); fn_004d4110(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xBFCu));
  cpu.push32(0x004CBEC0u); fn_004d4110(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x420u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x46Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004CBED2u); fn_004d9de0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004CBED9u); fn_004cc0b0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x25Cu));
  cpu.push32(0x004CBEE4u); fn_004d8dc0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x2E0u));
  cpu.push32(0x004CBEEFu); fn_004cf220(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xE68u));
  cpu.push32(0x004CBEFAu); fn_004d9a20(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xF04u));
  cpu.push32(0x004CBF05u); fn_004d9a20(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x724u));
  cpu.push32(0x004CBF10u); fn_004d23f0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xBFCu));
  cpu.push32(0x004CBF1Bu); fn_004d23f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CBF22u); fn_004d23f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004CBF29u); fn_004d23f0(cpu);
  { uint32_t _v = 0x6A3B08u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004CBF35u); fn_004cc830(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004CBF39u; cpu.push32(0x004CBF3Cu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004cbf50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x655D9Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x90u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x50u)); cpu.last_ip = 0x004CBF6Au; cpu.push32(0x004CBF6Du); call_indirect(cpu, _t); }
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004cbf9e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x98u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x94u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0x5CEFD8u; cpu.push32(_v); }
  cpu.push32(0x004CBF9Bu); fn_004c97b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
L_004cbf9e:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x78u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x208u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x84u))));
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x6Cu));
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0x1D4u));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x20Cu))));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x204u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x208u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x204u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x20Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x208u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x204u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x20Cu))));
  cpu.rep_movsd();
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x1F8u))));
  cpu.wrf32((cpu.ebx + 0x1F8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x1FCu))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wrf32((cpu.ebx + 0x1FCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x200u))));
  cpu.wrf32((cpu.ebx + 0x200u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cc050(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x240u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cc07b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x23Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x18u)); cpu.last_ip = 0x004CC066u; cpu.push32(0x004CC069u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x240u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x238u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x10u)); cpu.last_ip = 0x004CC078u; cpu.push32(0x004CC07Bu); call_indirect(cpu, _t); }
L_004cc07b:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cc080(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x240u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004cc0a4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x18u)); cpu.last_ip = 0x004CC091u; cpu.push32(0x004CC094u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x240u)));
  { uint32_t _v = 0x40000000u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x004CC0A1u; cpu.push32(0x004CC0A4u); call_indirect(cpu, _t); }
L_004cc0a4:;
  cpu.wr32((cpu.esi + 0x154Cu), static_cast<uint32_t>(0x3F800000u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004cc0b0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004CC0B8u); fn_004cc4e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004CC0BFu); fn_004cc0d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

} // namespace mm2
