#include "lifted/mm2_decls.hpp"
namespace mm2 {
void fn_004d9e90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x4Cu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B2D18u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004d9ed1;
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_004d9eed;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x28u));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
L_004d9ebc:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x1E8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x48u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  if (cpu.cc_ne()) goto L_004d9ebc;
  goto L_004d9eed;
L_004d9ed1:;
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_004d9eed;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x28u));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
L_004d9eda:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x1E8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x44u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  if (cpu.cc_ne()) goto L_004d9eda;
L_004d9eed:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004d9f3b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x20u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x70u))));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  if (cpu.cc_e()) goto L_004d9f19;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + (cpu.ecx * 4u) + 0x58u))));
  goto L_004d9f1d;
L_004d9f19:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + (cpu.ecx * 4u) + 0x30u))));
L_004d9f1d:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x64u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x34u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE828u)));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  { double _v = cpu.st(0); cpu.st(2) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004d9f3b:;
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.and32(cpu.edx, cpu.edx);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x0u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  if (cpu.cc_le()) goto L_004d9f63;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x28u));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
L_004d9f52:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x238u))));
  if (cpu.cc_ne()) goto L_004d9f52;
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
L_004d9f63:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004d9fc0;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004d9fa4;
  cpu.st(1) = cpu.st(0) - cpu.st(1); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d9f9f;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  goto L_004da020;
L_004d9f9f:;
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  goto L_004da020;
L_004d9fa4:;
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d9f9f;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  goto L_004da020;
L_004d9fc0:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004d9fdc;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004d9ff7;
L_004d9fdc:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004d9ff1;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_004d9ff7;
L_004d9ff1:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004d9ff7:;
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004da016;
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x1u));
L_004da016:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004da020:;
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004da065;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004da065;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  if (cpu.cc_e()) goto L_004da03b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + (cpu.ecx * 4u) + 0x58u))));
  goto L_004da03f;
L_004da03b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + (cpu.ecx * 4u) + 0x30u))));
L_004da03f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  if (cpu.cc_e()) goto L_004da04f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + (cpu.ecx * 4u) + 0x58u))));
  goto L_004da053;
L_004da04f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + (cpu.ecx * 4u) + 0x30u))));
L_004da053:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x34u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B035Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  goto L_004da077;
L_004da065:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x244u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0C70u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
L_004da077:;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_004da0a5;
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x28u));
L_004da080:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + (cpu.edi * 4u) + 0xFFFFFFB4u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + (cpu.edi * 4u) + 0xFFFFFFD4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + (cpu.edi * 4u) + 0xFFFFFFC4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.push32(0x004DA09Au); fn_004d2a00(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x4u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004da080;
L_004da0a5:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CFB1Cu)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004da261;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5CFB24u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004da0e0;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5CFB20u));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  goto L_004da103;
L_004da0e0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CFB24u)));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CFB1Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CFB20u)));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x6AFFECu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004da103:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.sub32(cpu.edx, 0x1u);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_le()) goto L_004da25a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B1D38u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004da13f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B310Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004da25a;
L_004da13f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_004da1a0;
  cpu.edi = static_cast<uint32_t>((cpu.edx + 0x1u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.edi = static_cast<uint32_t>(cpu.shr32(cpu.edi, static_cast<uint8_t>(0x1u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x2Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
L_004da167:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xFFFFFFFCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x8u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x238u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x238u))));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.st(3) = cpu.st(3) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0xFFFFFFF4u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.st(2) = cpu.st(2) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0xFFFFFFF8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  if (cpu.cc_ne()) goto L_004da167;
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.st(0)));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
L_004da1a0:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x40u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004da1be;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  goto L_004da1cd;
L_004da1be:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004da1cd;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
L_004da1cd:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0434u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.and32(cpu.edx, cpu.edx);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0410u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  if (cpu.cc_le()) goto L_004da261;
L_004da20f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + (cpu.eax * 4u) + 0xFFFFFFC4u))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.wrf32((cpu.ebp + (cpu.eax * 4u) + 0xFFFFFFBCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + (cpu.eax * 4u) + 0xFFFFFFACu))));
  cpu.wrf32((cpu.ebp + (cpu.eax * 4u) + 0xFFFFFFACu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + (cpu.eax * 4u) + 0xFFFFFFCCu))));
  cpu.wrf32((cpu.ebp + (cpu.eax * 4u) + 0xFFFFFFCCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + (cpu.eax * 4u) + 0xFFFFFFC0u))));
  cpu.wrf32((cpu.ebp + (cpu.eax * 4u) + 0xFFFFFFC0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + (cpu.eax * 4u) + 0xFFFFFFB0u))));
  cpu.wrf32((cpu.ebp + (cpu.eax * 4u) + 0xFFFFFFB0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + (cpu.eax * 4u) + 0xFFFFFFD0u))));
  cpu.wrf32((cpu.ebp + (cpu.eax * 4u) + 0xFFFFFFD0u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_l()) goto L_004da20f;
  goto L_004da261;
L_004da25a:;
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x3F800000u));
L_004da261:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x40u))));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_004da278;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
L_004da270:;
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_ne()) goto L_004da270;
L_004da278:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
L_004da288:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(2) / cpu.st(0);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004da2e0;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B3108u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_004da306;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
L_004da2c7:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004da2d6;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
L_004da2d6:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.sub32(cpu.ecx, cpu.edi);
  if (cpu.cc_l()) goto L_004da2c7;
  goto L_004da306;
L_004da2e0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B2E00u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_004da306;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
L_004da2ef:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004da2fe;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
L_004da2fe:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.sub32(cpu.ecx, cpu.edi);
  if (cpu.cc_l()) goto L_004da2ef;
L_004da306:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004da322;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004da33e;
L_004da322:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004da3a0;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004da3a0;
L_004da33e:;
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(3) = cpu.st(3) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004da362;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004da380;
L_004da362:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004da37a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_004da380;
L_004da37a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004da380:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B3104u)));
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)), 0x14u);
  cpu.wrf32((cpu.ebp + (cpu.ebx * 4u) + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + (cpu.ebx * 4u) + 0xFFFFFFB4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + (cpu.ebx * 4u) + 0xFFFFFFC4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  if (cpu.cc_le()) goto L_004da288;
  goto L_004da3a2;
L_004da3a0:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004da3a2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.and32(cpu.eax, cpu.eax);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_004da3fb;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004da3d4;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004da3f4;
L_004da3d4:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004da3fb;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004da3fb;
L_004da3f4:;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
L_004da3fb:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_004da49a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004da49a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004da429;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  goto L_004da447;
L_004da429:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004da441;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0408u)));
  goto L_004da447;
L_004da441:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004da447:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  if (cpu.cc_e()) goto L_004da457;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + (cpu.eax * 4u) + 0x58u))));
  goto L_004da45b;
L_004da457:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + (cpu.eax * 4u) + 0x30u))));
L_004da45b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = std::fabs(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.edx + 0x38u)))) / cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004da482;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  goto L_004da493;
L_004da482:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004da493;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
L_004da493:;
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004da49a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_004da509;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  if (cpu.cc_e()) goto L_004da4b7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + (cpu.eax * 4u) + 0x58u))));
  goto L_004da4bb;
L_004da4b7:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + (cpu.eax * 4u) + 0x30u))));
L_004da4bb:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004da4d8;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0x0u));
  goto L_004da509;
L_004da4d8:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.edx + 0x38u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004da506;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x38u))));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  if (cpu.cc_e()) goto L_004da4f7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + (cpu.eax * 4u) + 0x58u))));
  goto L_004da4fb;
L_004da4f7:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + (cpu.eax * 4u) + 0x30u))));
L_004da4fb:;
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.esi + 0x38u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004da506:;
  cpu.wrf32((cpu.edx + 0x64u), static_cast<float>(cpu.fpu_pop()));
L_004da509:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_le()) goto L_004da54e;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x2Cu));
L_004da522:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x3Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x8u));
  cpu.wrf32((cpu.edx + 0x23Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xFFFFFFF8u)));
  cpu.wrf32((cpu.edx + 0x23Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.sub32(cpu.ecx, cpu.edx);
  if (cpu.cc_l()) goto L_004da522;
L_004da54e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.and8(cpu.al, 0x1u);
  if (cpu.cc_e()) goto L_004da562;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.eax * 4u) + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.wr32((cpu.eax + 0x23Cu), static_cast<uint32_t>(cpu.ecx));
L_004da562:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DA569u); fn_004a0db0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004da570(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x40u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CFB38u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004DA590u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x44u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CFB44u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004DA5A6u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x48u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5CFB58u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004DA5BCu); fn_004a79d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004da5d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004DA5DBu); fn_004ccec0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004da5ea;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004DA5E7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004da5ea:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004da600(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5CFB68u);
  cpu.esp += 4u; return;
}

void fn_004da610(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABE63u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004DA636u); fn_004855e0(cpu);
  { uint32_t _v = 0x4Cu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3110u));
  cpu.push32(0x004DA64Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_004da661;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DA65Fu); fn_004664c0(cpu);
  goto L_004da663;
L_004da661:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004da663:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004da680(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABE75u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3110u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DA6B5u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004DA6C6u); fn_00485620(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004da6e0(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_004da6fc;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
L_004da6ea:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x68u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7Cu)));
  cpu.wr32((cpu.edx + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_l()) goto L_004da6ea;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004da6fc:;
  cpu.esp += 4u; return;
}

void fn_004da700(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004da710(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.eax + 0x28u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004da720(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_004da740(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.sub32(cpu.ecx, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_le()) goto L_004da7f9;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  goto L_004da76b;
L_004da768:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_004da76b:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DA77Bu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004da7b3;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004da7a0;
L_004da78d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004da78d;
L_004da7a0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DA7A9u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x0u));
L_004da7b3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004DA7C4u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(0x5u);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.rd32((cpu.ecx + 0x8u)));
  if (cpu.cc_l()) goto L_004da768;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004da7f9:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  cpu.wr32((cpu.ebx + 0x14u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.wr32((cpu.ebx + 0x18u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.wr32((cpu.ebx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004da820(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004da874;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004da874;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004da859;
L_004da838:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DA844u); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004da838;
L_004da859:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DA862u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004da874:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004da880(Cpu& cpu) {
  cpu.push32(0x004DA885u); fn_004da890(cpu);
  fn_004da8b0(cpu); return;
}

void fn_004da890(Cpu& cpu) {
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0000u);
  cpu.push32(0x004DA8A0u); fn_004c6630(cpu);
  cpu.esp += 4u; return;
}

void fn_004da8b0(Cpu& cpu) {
  { uint32_t _v = 0x4DA8C0u; cpu.push32(_v); }
  cpu.push32(0x004DA8BAu); fn_00582a57(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004da8c0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(0x6B0000u);
  fn_004c6680(cpu); return;
}

void fn_004da8d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5CFB78u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DA8EAu); fn_00581e2a(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.ecx = static_cast<uint32_t>(0x6B0000u);
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DA908u); fn_004c6d10(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004da91c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.ecx, 0xFFFFFFFFu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004da91c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5CFB84u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DA932u); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004da956;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0000u);
  cpu.push32(0x004DA94Bu); fn_004c69f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004da956:;
  { uint32_t _v = 0x1Cu; cpu.push32(_v); }
  cpu.push32(0x004DA95Du); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004da96d;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DA96Bu); fn_004da720(cpu);
  goto L_004da96f;
L_004da96d:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004da96f:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004DA979u); fn_004da9d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DA982u); fn_004c9dc0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004da990(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CFB88u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DA9A8u); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.ecx = static_cast<uint32_t>(0x6B0000u);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DA9BDu); fn_004c69f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004da9d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x4B0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DA9F3u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CFB94u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DAA04u); fn_005825f1(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DAA16u); fn_004c9f80(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CFB98u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DAA27u); fn_005825f1(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CFB9Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DAA38u); fn_005825f1(cpu);
  { uint32_t _v = 0x5CFBA0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DAA46u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DAA4Cu); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x10u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5CFBA4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DAA61u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x48u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DAA78u); fn_0050fcb0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004DAA8Du); fn_004c9f80(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CFBB0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DAA9Eu); fn_005825f1(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DAAB0u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004dabf4;
L_004daabb:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CFBB4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DAACCu); fn_005825f1(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DAADCu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004dab14;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004dab01;
L_004daaee:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004daaee;
L_004dab01:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DAB0Au); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
L_004dab14:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x004DAB29u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CFBB8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004DAB40u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DAB46u); fn_005825a4(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0x5CFBBCu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DAB5Au); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DAB60u); fn_005825a4(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0x5CFBC0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.wrf32((cpu.eax + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DAB75u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DAB7Bu); fn_005825a4(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0x5CFBC4u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.wrf32((cpu.edx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DAB90u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DAB96u); fn_005825a4(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x34u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.wrf32((cpu.ecx + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004dabc2;
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004dabca;
L_004dabc2:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004dabca:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0xCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.edi + 0x10u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004DABE9u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004daabb;
L_004dabf4:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x2u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dac10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x004DAC1Fu); fn_0050dc50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DAC2Au); fn_0050ddb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x3F75C28Fu; cpu.push32(_v); }
  cpu.push32(0x004DAC36u); fn_0050dd70(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dac40(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004DAC49u); fn_0050dc80(cpu);
  cpu.esp += 4u; return;
}

void fn_004dac50(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x8u)); cpu.last_ip = 0x004DAC54u; tail_indirect(cpu, _t); return; }
}

void fn_004dac60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.push32(0x004DAC79u); fn_0050f9f0(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dac80(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x004DAC8Au); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dac95;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x004DAC95u); fn_0050e1f0(cpu);
L_004dac95:;
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004daca0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu)))); cpu.fpu_pop();
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004dad08;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004dad08;
  cpu.ebx = static_cast<uint32_t>((cpu.edx + 0xFFFFFFFFu));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_004dad1b;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
L_004dacc9:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.edx))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004dace4;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.edx + 0x4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004dacf3;
L_004dace4:;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_004dacc9;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004dacf3:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.edx)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x14u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004dad08:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u) + 0xFFFFFFFCu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x14u), static_cast<float>(cpu.fpu_pop()));
L_004dad1b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004dad30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DAD47u); fn_0050da30(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DAD58u); fn_0050dab0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x004DAD63u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004dad74;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DAD74u); fn_0050db30(cpu);
L_004dad74:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x004DAD7Bu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004dad90;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004DAD90u); fn_0050e150(cpu);
L_004dad90:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004dada0(Cpu& cpu) {
  goto L_004dadb0;
L_004dadb0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B316Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6AFFF0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dadd0(Cpu& cpu) {
  goto L_004dade0;
L_004dade0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6AFFF0u)));
  cpu.wrf32(0x6AFFF4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dae00(Cpu& cpu) {
  goto L_004dae10;
L_004dae10:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B316Cu)));
  cpu.wrf32(0x6B001Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dae30(Cpu& cpu) {
  goto L_004dae40;
L_004dae40:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B316Cu)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B0018u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dae60(Cpu& cpu) {
  goto L_004dae70;
L_004dae70:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3170u)));
  cpu.wrf32(0x6AFFFCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dae90(Cpu& cpu) {
  goto L_004daea0;
L_004daea0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3174u)));
  cpu.wrf32(0x6AFFF8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004daec0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, 0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.eax + 0x28u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x30u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(0x3F800000u);
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x20u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_004daef0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABE8Bu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x14u)));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.sub32(cpu.ecx, cpu.eax);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_004db009;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
L_004daf4f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DAF5Fu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004daf94;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004daf83;
L_004daf71:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004daf71;
L_004daf83:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DAF8Bu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_004daf94:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004DAFA8u); fn_004db130(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x004DAFB6u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004dafd4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DAFD2u); fn_004df280(cpu);
  goto L_004dafd6;
L_004dafd4:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004dafd6:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_004daf4f;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004db009:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004db020(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_004db078;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004db05f;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
L_004db033:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004db04c;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004DB043u); fn_004df2e0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004DB049u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004db04c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004db033;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004db05f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DB067u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004db078:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004db080(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABEA0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DB0ADu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004db0e2;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004db0d1;
L_004db0bf:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004db0bf;
L_004db0d1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DB0D9u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_004db0e2:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x004DB0F6u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004db110;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DB10Eu); fn_004df260(cpu);
  goto L_004db112;
L_004db110:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004db112:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004db130(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004db140(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.esp += 4u; return;
}

void fn_004db150(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004DB16Fu); fn_004db1c0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004db1b4;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DB185u); fn_0050da30(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DB197u); fn_0050dab0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x004DB1A2u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004db1b4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DB1B4u); fn_0050db30(cpu);
L_004db1b4:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004db1c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.rd32((cpu.edx + 0xCu)), 0x2u);
  cpu.al = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.esp += 4u; return;
}

void fn_004db1e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_004db1f7;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004db1f7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  cpu.sub32(cpu.rd32((cpu.eax + 0xCu)), 0x2u);
  if (cpu.cc_e()) goto L_004db20d;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004db20d:;
  cpu.push32(0x004DB212u); fn_0050e250(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x1u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0358u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DB232u); fn_0050f230(cpu);
  cpu.push32(0x004DB237u); fn_00581608(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004db248;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004db248:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DB261u); fn_004db150(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DB26Cu); fn_004df400(cpu);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004db280(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004db2fb;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x18u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004db2fb;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  { uint32_t _v = 0x41200000u; cpu.push32(_v); }
  cpu.push32(0x004DB2ACu); fn_0050f230(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5CFBC8u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004db2fb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.sub32(cpu.rd32((cpu.ecx + 0xCu)), 0x2u);
  if (cpu.cc_e()) goto L_004db2da;
  cpu.sub32(cpu.ecx, cpu.ebx);
  if (cpu.cc_e()) goto L_004db2fb;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DB2DAu); fn_004df3d0(cpu);
L_004db2da:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DB2EDu); fn_004db150(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DB2F8u); fn_004df400(cpu);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.edi));
L_004db2fb:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004db310(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  fn_004df330(cpu); return;
}

void fn_004db320(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.push32(0x004DB339u); fn_0050f9f0(cpu);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004db350(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.push32(0x004DB35Bu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004db367;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.push32(0x004DB367u); fn_0050e1f0(cpu);
L_004db367:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DB36Eu); fn_004db310(cpu);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004db380(Cpu& cpu) {
  cpu.push32(0x004DB385u); fn_004db390(cpu);
  fn_004db3b0(cpu); return;
}

void fn_004db390(Cpu& cpu) {
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x65u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0030u);
  cpu.push32(0x004DB3A0u); fn_004c6630(cpu);
  cpu.esp += 4u; return;
}

void fn_004db3b0(Cpu& cpu) {
  { uint32_t _v = 0x4DB3C0u; cpu.push32(_v); }
  cpu.push32(0x004DB3BAu); fn_00582a57(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004db3c0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(0x6B0030u);
  fn_004c6680(cpu); return;
}

void fn_004db3d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5CFBCCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x0u));
  cpu.push32(0x004DB3F3u); fn_00581e2a(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.ecx = static_cast<uint32_t>(0x6B0030u);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DB408u); fn_004c6d10(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004db41c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.ecx, 0xFFFFFFFFu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004db41c:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5CFBD4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CFBD8u; cpu.push32(_v); }
  cpu.push32(0x004DB433u); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004db457;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B0030u);
  cpu.push32(0x004DB44Cu); fn_004c69f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004db457:;
  { uint32_t _v = 0x34u; cpu.push32(_v); }
  cpu.push32(0x004DB45Eu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004db46e;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DB46Cu); fn_004daec0(cpu);
  goto L_004db470;
L_004db46e:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004db470:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004DB47Au); fn_004db4d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DB483u); fn_004c9dc0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004db490(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CFBECu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DB4A8u); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.ecx = static_cast<uint32_t>(0x6B0030u);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DB4BDu); fn_004c69f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004db4d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x4B8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB48u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DB4F3u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB48u));
  { uint32_t _v = 0x5CFBF4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DB504u); fn_005825f1(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB48u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DB516u); fn_004c9f80(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB48u));
  { uint32_t _v = 0x5CFBF8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DB527u); fn_005825f1(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB48u));
  { uint32_t _v = 0x5CFBFCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DB538u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  { uint32_t _v = 0x5CFC00u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DB54Au); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x3Cu));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DB561u); fn_0050fcb0(cpu);
  { uint32_t _v = 0x5CFC0Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004DB570u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DB576u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x10u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFC10u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DB585u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DB58Bu); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x14u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFC14u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DB59Au); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DB5A0u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x18u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB48u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.push32(0x004DB5B7u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x30u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004db663;
L_004db5c2:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB48u));
  { uint32_t _v = 0x5CFC18u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DB5D3u); fn_005825f1(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB48u));
  { uint32_t _v = 0x5CFC1Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DB5E4u); fn_005825f1(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x5CFC20u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DB5F1u); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004db613;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DB5FFu); fn_004db080(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DB606u); fn_004db140(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DB60Fu); fn_004db130(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  goto L_004db643;
L_004db613:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DB619u); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFC34u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DB628u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DB62Eu); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004DB643u); fn_004df340(cpu);
L_004db643:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB48u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DB658u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004db5c2;
L_004db663:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x2u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004db680(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.push32(0x004DB691u); fn_004df440(cpu);
  cpu.esp += 4u; return;
}

void fn_004db6a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.push32(0x004DB6B0u); fn_0050dc50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DB6BCu); fn_0050ddb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0x3F75C28Fu; cpu.push32(_v); }
  cpu.push32(0x004DB6C9u); fn_0050dd70(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004db6d0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004DB6DAu); fn_0050dc80(cpu);
  cpu.esp += 4u; return;
}

void fn_004db6e0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x8u)); cpu.last_ip = 0x004DB6E5u; tail_indirect(cpu, _t); return; }
}

void fn_004db6f0(Cpu& cpu) {
  goto L_004db700;
L_004db700:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B3178u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B0020u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004db720(Cpu& cpu) {
  goto L_004db730;
L_004db730:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B0020u)));
  cpu.wrf32(0x6B0024u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004db750(Cpu& cpu) {
  goto L_004db760;
L_004db760:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3178u)));
  cpu.wrf32(0x6B004Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004db780(Cpu& cpu) {
  goto L_004db790;
L_004db790:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B3178u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B0048u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004db7b0(Cpu& cpu) {
  goto L_004db7c0;
L_004db7c0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B317Cu)));
  cpu.wrf32(0x6B002Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004db7e0(Cpu& cpu) {
  goto L_004db7f0;
L_004db7f0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3180u)));
  cpu.wrf32(0x6B0028u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004db810(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABED4u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004DB834u); fn_00511ab0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x80u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004DB846u); fn_004dde50(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004DB855u); fn_004dd8b0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3190u));
  cpu.push32(0x004DB87Cu); fn_004db900(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_004db890(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABEF4u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3190u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  cpu.push32(0x004DB8C7u); fn_004dd8c0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x80u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x004DB8D6u); fn_004ddef0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004DB8E4u); fn_00511b20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004db900(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xA0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(0x3F800000u);
  cpu.wr32((cpu.ebx + 0x60u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x64u), static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr8((cpu.ebx + 0x12Cu), static_cast<uint8_t>(cpu.al));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x90u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.or32(cpu.esi, 0xFFFFFFFFu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0x10Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebx + 0x11Cu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x100u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebx + 0x110u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebx + 0x120u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x114u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebx + 0x6Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebx + 0x78u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebx + 0x68u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebx + 0x124u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x70u), static_cast<uint32_t>(0x41200000u));
  cpu.wr32((cpu.ebx + 0x74u), static_cast<uint32_t>(0x3D4CCCCDu));
  cpu.wr32((cpu.ebp + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004DB97Cu); fn_00511b80(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.ebx + 0x11Cu), static_cast<uint32_t>(cpu.esi));
  cpu.and8(cpu.al, cpu.al);
  cpu.wr8((cpu.ebx + 0x12Du), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.ebx + 0x7Cu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_ne()) goto L_004db998;
  cpu.wr32((cpu.ebx + 0x44u), static_cast<uint32_t>(cpu.esi));
  goto L_004db9a4;
L_004db998:;
  cpu.sub32(cpu.rd32((cpu.ebx + 0x44u)), cpu.esi);
  if (cpu.cc_e()) goto L_004db9a4;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004DB9A4u); fn_00512250(cpu);
L_004db9a4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0x128u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebx + 0x118u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004DB9C2u); fn_004dc020(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004db9de;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CFC38u; cpu.push32(_v); }
  cpu.push32(0x004DB9D6u); fn_004dc020(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004dbb39;
L_004db9de:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DB9EFu); fn_004df250(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DB9FAu); fn_004ddf50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6276F8u));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_004dba4d;
  cpu.sub32(cpu.rd32((cpu.eax + 0x58u)), 0x3u);
  if (cpu.cc_ne()) goto L_004dba2b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF60u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CFC40u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DBA1Eu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.edi = static_cast<uint32_t>(0x5CFC50u);
  goto L_004dba7d;
L_004dba2b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF60u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CFC64u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DBA40u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.edi = static_cast<uint32_t>(0x5CFC74u);
  goto L_004dba7d;
L_004dba4d:;
  cpu.edi = static_cast<uint32_t>(0x5CFC88u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF60u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>(0x5CFC9Cu);
L_004dba7d:;
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  { uint32_t _v = 0x5CFCB0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x80u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DBAB0u); fn_004de560(cpu);
  { uint32_t _v = 0x5CFCC4u; cpu.push32(_v); }
  { uint32_t _v = 0x5CFCD8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DBAC1u); fn_004de730(cpu);
  { uint32_t _v = 0x5CFCE8u; cpu.push32(_v); }
  { uint32_t _v = 0x5CFCFCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DBAD2u); fn_004dec10(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x1Cu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dbae5;
  { uint32_t _v = 0x5CFD08u; cpu.push32(_v); }
  { uint32_t _v = 0x5CFD20u; cpu.push32(_v); }
  goto L_004dbaef;
L_004dbae5:;
  { uint32_t _v = 0x5CFD28u; cpu.push32(_v); }
  { uint32_t _v = 0x5CFD3Cu; cpu.push32(_v); }
L_004dbaef:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004DBAF6u); fn_004dc510(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DBB01u); fn_00512320(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x1Cu)));
  { uint32_t _v = 0x43160000u; cpu.push32(_v); }
  cpu.wr8((cpu.ebx + 0x9Du), static_cast<uint8_t>(cpu.al));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(0x9u));
  cpu.push32(0x004DBB1Fu); fn_00512060(cpu);
  { uint32_t _v = 0x40A00000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebx + 0x60u), static_cast<uint32_t>(0x441C4000u));
  cpu.wr32((cpu.ebx + 0x64u), static_cast<uint32_t>(0x3F866666u));
  cpu.push32(0x004DBB39u); fn_004dc000(cpu);
L_004dbb39:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004dbb50(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x118u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x304u)));
  cpu.esp += 4u; return;
}

void fn_004dbb60(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x304u)));
  if (cpu.cc_e()) goto L_004dbb9f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x124u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004dbb8c;
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_004dbb90;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004dbb9f;
L_004dbb8c:;
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_004dbb9f;
L_004dbb90:;
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004DBB9Fu); fn_0050e090(cpu);
L_004dbb9f:;
  cpu.wr32((cpu.esi + 0x124u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dbbb0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x24u)));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x12Du)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004dbbd6;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004dbbd2;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DBBD0u); fn_004dc350(cpu);
  goto L_004dbbe1;
L_004dbbd2:;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dbbe1;
L_004dbbd6:;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004dbbe1;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DBBE1u); fn_004dc400(cpu);
L_004dbbe1:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x12Du)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dbbf2;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DBBF2u); fn_004dc4c0(cpu);
L_004dbbf2:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dbc02;
  cpu.push32(0x004DBC00u); fn_004dbc10(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004dbc02:;
  cpu.push32(0x004DBC07u); fn_004dbcb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dbc10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B0064u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DBC24u); fn_004dbd00(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_004dbc38;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DBC30u); fn_00512250(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004dbc38:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004DBC53u); fn_004dbb60(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x2C4u))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  cpu.push32(0x004DBC7Au); fn_004dd980(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x80u));
  cpu.push32(0x004DBC8Eu); fn_004ddfd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x100u)));
  cpu.push32(0x004DBC99u); fn_00511840(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dbcb0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004DBCB8u); fn_004dbb60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x2C4u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DBCD3u); fn_004dd9c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x80u));
  cpu.push32(0x004DBCE5u); fn_004de030(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x100u)));
  cpu.push32(0x004DBCF0u); fn_00511840(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dbd00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004DBD0Eu); fn_00512090(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dbd1c;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004dbd1c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DBD23u); fn_00512280(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x6Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x70u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004dbd44;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x74u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x6Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  goto L_004dbd4a;
L_004dbd44:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
L_004dbd4a:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DBD51u); fn_00512200(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x60u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004dbd64;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
L_004dbd64:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DBD71u); fn_0050f0d0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004dbd99;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DBD85u); fn_005122c0(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x100u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DBD97u); fn_005118f0(cpu);
  goto L_004dbd9c;
L_004dbd99:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
L_004dbd9c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DBDA7u); fn_00512000(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x100u)));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DBDBAu); fn_00511950(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dbdf4;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x78u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DBDD3u); fn_0050da30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DBDE2u); fn_0050dab0(cpu);
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004dbdf4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DBDF4u); fn_0050db30(cpu);
L_004dbdf4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dbe22;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x114u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DBE10u); fn_0050da30(cpu);
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004dbe22;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DBE22u); fn_0050db30(cpu);
L_004dbe22:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dbe30(Cpu& cpu) {
  fn_00511bb0(cpu); return;
}

void fn_004dbe40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x48u)));
  cpu.push32(0x004DBE5Cu); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004dbe6b;
  cpu.and8(cpu.bl, cpu.bl);
  if (cpu.cc_ne()) goto L_004dbe6b;
  cpu.bl = static_cast<uint8_t>(0x1u);
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(cpu.bl));
  goto L_004dbe72;
L_004dbe6b:;
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>(0x0u));
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
L_004dbe72:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004dbea7;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DBE90u); fn_0050f9f0(cpu);
  cpu.and8(cpu.bl, cpu.bl);
  cpu.wr32((cpu.esi + 0x110u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004dbea7;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DBEA7u); fn_0050db30(cpu);
L_004dbea7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004dbed6;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DBEBFu); fn_0050f9f0(cpu);
  cpu.and8(cpu.bl, cpu.bl);
  cpu.wr32((cpu.esi + 0x10Cu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004dbed6;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DBED6u); fn_0050db30(cpu);
L_004dbed6:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DBEE2u); fn_004dda70(cpu);
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x80u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004DBEF0u); fn_004de980(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x128u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B0068u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.wr32((cpu.esi + 0x100u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004DBF10u); fn_005117f0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dbf33;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DBF26u); fn_004ddd00(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004DBF2Eu); fn_004de920(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  goto L_004dbf37;
L_004dbf33:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
L_004dbf37:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x100u)));
  cpu.push32(0x004DBF42u); fn_005118d0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xBFCu));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x990u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x724u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4B8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004DBF6Bu); fn_004ddf60(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dbf80(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x12Du)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dbf92;
  cpu.push32(0x004DBF92u); fn_004dc400(cpu);
L_004dbf92:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dbfba;
  cpu.push32(0x004DBFA1u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dbfb0;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.push32(0x004DBFB0u); fn_0050e1f0(cpu);
L_004dbfb0:;
  cpu.wr32((cpu.esi + 0x10Cu), static_cast<uint32_t>(0x0u));
L_004dbfba:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x80u));
  cpu.wr32((cpu.esi + 0x110u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004DBFCFu); fn_004de9f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x100u)));
  cpu.push32(0x004DBFDAu); fn_00511820(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  cpu.wr32((cpu.esi + 0x100u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004DBFEFu); fn_004ddac0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dc000(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x64u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x70u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x74u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dc020(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x4B0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and8(cpu.bl, cpu.bl);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_004dc049;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x5CFD44u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CFD48u; cpu.push32(_v); }
  goto L_004dc057;
L_004dc049:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x5CFD60u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CFD64u; cpu.push32(_v); }
L_004dc057:;
  cpu.push32(0x004DC05Cu); fn_004c58c0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_004dc06e;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004dc06e:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DC080u); fn_004c9f80(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5CFD78u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DC091u); fn_005825f1(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DC0A3u); fn_004c9f80(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5CFD7Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DC0B4u); fn_005825f1(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5CFD80u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DC0C5u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = 0x5CFD84u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DC0D7u); fn_00581e2a(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x12Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x3Cu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004dc0f4;
  cpu.and8(cpu.bl, cpu.bl);
  if (cpu.cc_e()) goto L_004dc0f4;
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(0xFFFFFFFFu));
  goto L_004dc10e;
L_004dc0f4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DC108u); fn_0050fcb0(cpu);
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(cpu.eax));
L_004dc10e:;
  { uint32_t _v = 0x5CFD90u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DC11Au); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DC120u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x78u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFD94u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DC12Fu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DC135u); fn_00581743(cpu);
  { uint32_t _v = 0x5CFD98u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DC141u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DC147u); fn_00581743(cpu);
  { uint32_t _v = 0x5CFD9Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DC153u); fn_005825f1(cpu);
  { uint32_t _v = 0x5CFDA0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DC161u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DC167u); fn_005825a4(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x38u));
  cpu.wrf32((cpu.esi + 0x114u), static_cast<float>(cpu.fpu_pop()));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004dc18d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004DC185u); fn_0050fcb0(cpu);
  cpu.wr32((cpu.esi + 0x120u), static_cast<uint32_t>(cpu.eax));
  goto L_004dc197;
L_004dc18d:;
  cpu.wr32((cpu.esi + 0x120u), static_cast<uint32_t>(0xFFFFFFFFu));
L_004dc197:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  cpu.push32(0x004DC1A3u); fn_004ddaf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DC1ACu); fn_004c9dc0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004dc1c0(Cpu& cpu) {
  cpu.sub32(cpu.rd32((cpu.ecx + 0x44u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004dc1cb;
  fn_00512250(cpu); return;
L_004dc1cb:;
  cpu.esp += 4u; return;
}

void fn_004dc1d0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dc208;
  cpu.push32(0x004DC1E2u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004dc208;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DC1F3u); fn_0050e2e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004DC208u); fn_0050e150(cpu);
L_004dc208:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dc210(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dc231;
  cpu.push32(0x004DC222u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dc231;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.push32(0x004DC231u); fn_0050e1f0(cpu);
L_004dc231:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dc240(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x004DC254u); fn_0050f0d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_e()) goto L_004dc293;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DC271u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.push32(0x004DC281u); fn_0050dab0(cpu);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004dc293;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004DC293u); fn_0050db30(cpu);
L_004dc293:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dc2bb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DC2A9u); fn_0050da30(cpu);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004dc2dd;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004DC2BBu); fn_0050db30(cpu);
L_004dc2bb:;
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004dc2dd;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x80u));
  cpu.push32(0x004DC2CEu); fn_004de920(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DC2DDu); fn_004ddd00(cpu);
L_004dc2dd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x100u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dc2f2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DC2F2u); fn_005118d0(cpu);
L_004dc2f2:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dc300(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x100u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dc313;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004DC313u); fn_005118d0(cpu);
L_004dc313:;
  cpu.esp += 4u; return;
}

void fn_004dc320(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x90u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DC334u); fn_00511b80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DC33Bu); fn_00512390(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dc340(Cpu& cpu) {
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x9Cu)));
  cpu.esp += 4u; return;
}

void fn_004dc350(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xA0u)));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  cpu.push32(0x004DC374u); fn_004dd9f0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x80u));
  cpu.push32(0x004DC380u); fn_004de8c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dc3c3;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004DC391u); fn_0050dc50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  cpu.push32(0x004DC3A1u); fn_0050ddb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  { uint32_t _v = 0x3F75C28Fu; cpu.push32(_v); }
  cpu.push32(0x004DC3B1u); fn_0050dd70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x3F7F3B64u; cpu.push32(_v); }
  cpu.push32(0x004DC3C3u); fn_0050de00(cpu);
L_004dc3c3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dc3f0;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004DC3D4u); fn_0050dc50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DC3E0u); fn_0050ddb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  { uint32_t _v = 0x3F75C28Fu; cpu.push32(_v); }
  cpu.push32(0x004DC3F0u); fn_0050dd70(cpu);
L_004dc3f0:;
  cpu.wr8((cpu.esi + 0x12Du), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dc400(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  cpu.push32(0x004DC40Eu); fn_004dda20(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x80u));
  cpu.push32(0x004DC419u); fn_004de8f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dc42a;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004DC42Au); fn_0050dc80(cpu);
L_004dc42a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dc43b;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004DC43Bu); fn_0050dc80(cpu);
L_004dc43b:;
  cpu.wr8((cpu.esi + 0x12Du), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dc450(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dc471;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DC471u); fn_0050db30(cpu);
L_004dc471:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dc483;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DC483u); fn_0050db30(cpu);
L_004dc483:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x80u));
  cpu.push32(0x004DC48Fu); fn_004de920(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x100u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dc49f;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DC49Fu); fn_005118f0(cpu);
L_004dc49f:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  cpu.push32(0x004DC4ABu); fn_004ddd00(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dc4c0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dc4d2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x8u)); cpu.last_ip = 0x004DC4CFu; cpu.push32(0x004DC4D2u); call_indirect(cpu, _t); }
L_004dc4d2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dc4e1;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x004DC4DEu; cpu.push32(0x004DC4E1u); call_indirect(cpu, _t); }
L_004dc4e1:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x80u));
  cpu.push32(0x004DC4ECu); fn_004df170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dc4f0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x80u));
  fn_004ddfa0(cpu); return;
}

void fn_004dc500(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x118u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x248u))));
  cpu.esp += 4u; return;
}

void fn_004dc510(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABF14u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x128u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004DC54Eu); fn_00511370(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004dc568;
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004dc568:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004dc580;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004dc580:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B006Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x28u)));
  cpu.edx = static_cast<uint32_t>(((cpu.ecx * 4u) + 0x4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DC59Du); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B006Cu));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004dc5df;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004dc5cb;
L_004dc5b2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B0068u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B006Cu));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004dc5b2;
L_004dc5cb:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B0068u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DC5D6u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B006Cu));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004dc5df:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32(0x6B0068u, static_cast<uint32_t>(cpu.esi));
  cpu.wr32(0x6B006Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004DC5F6u); fn_00577360(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.esi, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004dc702;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DC625u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004dc65a;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004dc649;
L_004dc637:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004dc637;
L_004dc649:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DC651u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_004dc65a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.sub32(cpu.ebx, 0x1u);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_le()) goto L_004dc6fd;
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
L_004dc677:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DC687u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004dc6bc;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004dc6ab;
L_004dc699:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004dc699;
L_004dc6ab:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DC6B3u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_004dc6bc:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x004DC6D0u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_004dc6eb;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DC6E9u); fn_00511160(cpu);
  goto L_004dc6ed;
L_004dc6eb:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004dc6ed:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004dc677;
L_004dc6fd:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  goto L_004dc704;
L_004dc702:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004dc704:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B0068u));
  cpu.wr32((cpu.ecx + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004dc730(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x100u)));
  cpu.esp += 4u; return;
}

void fn_004dc740(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(0x6B0068u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B006Cu, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004dc750(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B0068u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_004dc806;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B006Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_le()) goto L_004dc7ea;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
L_004dc774:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B0068u));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ebx * 4u))));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_e()) goto L_004dc7d2;
  cpu.sub32(cpu.rd32(cpu.esi), cpu.edi);
  if (cpu.cc_e()) goto L_004dc7c9;
  cpu.sub32(cpu.rd32((cpu.esi + 0x4u)), cpu.edi);
  if (cpu.cc_le()) goto L_004dc7b9;
L_004dc789:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004dc7a2;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004DC799u); fn_00511270(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004DC79Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004dc7a2:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.wr32((cpu.edx + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004dc789;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_004dc7b9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DC7C1u); fn_00577380(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
L_004dc7c9:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004DC7CFu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004dc7d2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B0068u));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ecx + (cpu.ebx * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B006Cu));
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_l()) goto L_004dc774;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004dc7ea:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B0068u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DC7F6u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(0x6B0068u, static_cast<uint32_t>(cpu.edi));
  cpu.wr32(0x6B006Cu, static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004dc806:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dc810(Cpu& cpu) {
  goto L_004dc820;
L_004dc820:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B3184u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B0050u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dc840(Cpu& cpu) {
  goto L_004dc850;
L_004dc850:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B0050u)));
  cpu.wrf32(0x6B0054u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dc870(Cpu& cpu) {
  goto L_004dc880;
L_004dc880:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3184u)));
  cpu.wrf32(0x6B0064u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dc8a0(Cpu& cpu) {
  goto L_004dc8b0;
L_004dc8b0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B3184u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B0060u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dc8d0(Cpu& cpu) {
  goto L_004dc8e0;
L_004dc8e0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3188u)));
  cpu.wrf32(0x6B005Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dc900(Cpu& cpu) {
  goto L_004dc910;
L_004dc910:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B318Cu)));
  cpu.wrf32(0x6B0058u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dc930(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABF3Eu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004DC954u); fn_00511ab0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x80u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004DC966u); fn_004dde50(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004DC975u); fn_004dd8b0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B31B4u));
  cpu.push32(0x004DC99Fu); fn_004dc9d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_004dc9c0(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B31B4u));
  fn_004db890(cpu); return;
}

void fn_004dc9d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = 0x5CFDA4u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x138u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x13Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x130u), static_cast<uint32_t>(0x3F5EB852u));
  cpu.wr32((cpu.esi + 0x134u), static_cast<uint32_t>(0x3F666666u));
  cpu.wr32((cpu.esi + 0x140u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x144u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004DCA11u); fn_004dcd70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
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
  cpu.push32(0x004DCA30u); fn_004db900(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004dca40(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x24u)));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x12Du)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004dca62;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dca74;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DCA60u); fn_004dcf50(cpu);
  goto L_004dca74;
L_004dca62:;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004dca6d;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DCA6Du); fn_004dcfd0(cpu);
L_004dca6d:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DCA74u); fn_004dd050(cpu);
L_004dca74:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dca84;
  cpu.push32(0x004DCA82u); fn_004dca90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004dca84:;
  cpu.push32(0x004DCA89u); fn_004dcb50(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dca90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004DCA9Eu); fn_004dbc10(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004dcb42;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004DCAC5u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004dcae8;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DCADAu); fn_0050db30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DCAE8u); fn_0050db30(cpu);
L_004dcae8:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x130u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DCB00u); fn_0050da30(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DCB0Fu); fn_0050dab0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x134u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DCB27u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DCB33u); fn_0050dab0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DCB3Au); fn_004dcb70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DCB41u); fn_004dcbd0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004dcb42:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dcb50(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004DCB58u); fn_004dbcb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DCB5Fu); fn_004dcb70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DCB66u); fn_004dcbd0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dcb70(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004DCB78u); fn_004dbb50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004dcbaf;
  cpu.push32(0x004DCB87u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004dcbc3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DCB98u); fn_0050e2e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004DCBADu); fn_0050e150(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004dcbaf:;
  cpu.push32(0x004DCBB4u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dcbc3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.push32(0x004DCBC3u); fn_0050e1f0(cpu);
L_004dcbc3:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dcbd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004DCBDCu); fn_004dc500(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DCBE6u); fn_004dc4f0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B233Cu))); cpu.fpu_pop();
  cpu.cl = static_cast<uint8_t>(cpu.al);
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004dcc29;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004dcc2d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B0088u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004dcc37;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004DCC1Au); fn_0050e090(cpu);
  cpu.wr32(0x6B0088u, static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004dcc29:;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004dcc37;
L_004dcc2d:;
  cpu.wr32(0x6B0088u, static_cast<uint32_t>(0x0u));
L_004dcc37:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dcc40(Cpu& cpu) {
  fn_00511bb0(cpu); return;
}

void fn_004dcc50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.push32(0x004DCC67u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004dcc76;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x48u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004dcc76;
  cpu.bl = static_cast<uint8_t>(0x1u);
  goto L_004dcc78;
L_004dcc76:;
  cpu.bl = static_cast<uint8_t>(cpu.xor8(cpu.bl, cpu.bl));
L_004dcc78:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x144u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004dccad;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DCC96u); fn_0050f9f0(cpu);
  cpu.and8(cpu.bl, cpu.bl);
  cpu.wr32((cpu.esi + 0x138u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004dccad;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DCCADu); fn_0050db30(cpu);
L_004dccad:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004dccdc;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DCCC5u); fn_0050f9f0(cpu);
  cpu.and8(cpu.bl, cpu.bl);
  cpu.wr32((cpu.esi + 0x13Cu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004dccdc;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DCCDCu); fn_0050db30(cpu);
L_004dccdc:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DCCE3u); fn_004dbe40(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dccf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x12Du)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dcd05;
  cpu.push32(0x004DCD05u); fn_004dcfd0(cpu);
L_004dcd05:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dcd2d;
  cpu.push32(0x004DCD14u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dcd23;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.push32(0x004DCD23u); fn_0050e1f0(cpu);
L_004dcd23:;
  cpu.wr32((cpu.esi + 0x138u), static_cast<uint32_t>(0x0u));
L_004dcd2d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dcd55;
  cpu.push32(0x004DCD3Cu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dcd4b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  cpu.push32(0x004DCD4Bu); fn_0050e1f0(cpu);
L_004dcd4b:;
  cpu.wr32((cpu.esi + 0x13Cu), static_cast<uint32_t>(0x0u));
L_004dcd55:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DCD60u); fn_004dbf80(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dcd70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3E8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CFDB0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5CFDB4u; cpu.push32(_v); }
  cpu.push32(0x004DCD94u); fn_004c58c0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004dce73;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DCDB4u); fn_004c9f80(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CFDC8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DCDC5u); fn_005825f1(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DCDD7u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CFDCCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DCDE8u); fn_005825f1(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CFDD0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DCDF9u); fn_005825f1(cpu);
  { uint32_t _v = 0x5CFDD4u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DCE07u); fn_005825f1(cpu);
  { uint32_t _v = 0x5CFDD8u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004DCE16u); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x40u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DCE1Fu); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x130u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFDDCu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DCE31u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DCE37u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x134u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004DCE4Eu); fn_0050fcb0(cpu);
  cpu.wr32((cpu.esi + 0x144u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DCE65u); fn_0050fcb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x140u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004DCE72u); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004dce73:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dce80(Cpu& cpu) {
  cpu.sub32(cpu.rd32((cpu.ecx + 0x44u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004dce8b;
  fn_00512250(cpu); return;
L_004dce8b:;
  cpu.esp += 4u; return;
}

void fn_004dce90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x004DCEA4u); fn_0050f0d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_e()) goto L_004dcee6;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DCEC4u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.push32(0x004DCED4u); fn_0050dab0(cpu);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004dcee6;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004DCEE6u); fn_0050db30(cpu);
L_004dcee6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dcf1e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DCEFCu); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.push32(0x004DCF0Cu); fn_0050dab0(cpu);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004dcf1e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004DCF1Eu); fn_0050db30(cpu);
L_004dcf1e:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DCF25u); fn_004dc240(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dcf30(Cpu& cpu) {
  fn_004dc300(cpu); return;
}

void fn_004dcf40(Cpu& cpu) {
  fn_00512390(cpu); return;
}

void fn_004dcf50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xA0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dcf96;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004DCF7Au); fn_0050dc50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DCF86u); fn_0050ddb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = 0x3F75C28Fu; cpu.push32(_v); }
  cpu.push32(0x004DCF96u); fn_0050dd70(cpu);
L_004dcf96:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dcfc3;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004DCFA7u); fn_0050dc50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DCFB3u); fn_0050ddb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  { uint32_t _v = 0x3F75C28Fu; cpu.push32(_v); }
  cpu.push32(0x004DCFC3u); fn_0050dd70(cpu);
L_004dcfc3:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DCFCAu); fn_004dc350(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dcfd0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dcfe4;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004DCFE4u); fn_0050dc80(cpu);
L_004dcfe4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dcff5;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004DCFF5u); fn_0050dc80(cpu);
L_004dcff5:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DCFFCu); fn_004dc400(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dd000(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DD012u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004dd045;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DD021u); fn_004dc450(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dd033;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DD033u); fn_0050db30(cpu);
L_004dd033:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dd045;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DD045u); fn_0050db30(cpu);
L_004dd045:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dd050(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dd062;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x8u)); cpu.last_ip = 0x004DD05Fu; cpu.push32(0x004DD062u); call_indirect(cpu, _t); }
L_004dd062:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x13Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dd071;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x004DD06Eu; cpu.push32(0x004DD071u); call_indirect(cpu, _t); }
L_004dd071:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DD078u); fn_004dc4c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dd080(Cpu& cpu) {
  goto L_004dd090;
L_004dd090:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B31A8u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B0070u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dd0b0(Cpu& cpu) {
  goto L_004dd0c0;
L_004dd0c0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B0070u)));
  cpu.wrf32(0x6B0074u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dd0e0(Cpu& cpu) {
  goto L_004dd0f0;
L_004dd0f0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B31A8u)));
  cpu.wrf32(0x6B0084u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dd110(Cpu& cpu) {
  goto L_004dd120;
L_004dd120:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B31A8u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B0080u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dd140(Cpu& cpu) {
  goto L_004dd150;
L_004dd150:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B31ACu)));
  cpu.wrf32(0x6B007Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dd170(Cpu& cpu) {
  goto L_004dd180;
L_004dd180:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B31B0u)));
  cpu.wrf32(0x6B0078u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dd1a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABF6Eu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004DD1C4u); fn_00511ab0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x80u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004DD1D6u); fn_004dde50(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x104u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004DD1E5u); fn_004dd8b0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B31D8u));
  cpu.push32(0x004DD20Fu); fn_004dd240(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_004dd230(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B31D8u));
  fn_004db890(cpu); return;
}

void fn_004dd240(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5CFDE0u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x138u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x130u), static_cast<uint32_t>(0x3F7AE148u));
  cpu.wr32((cpu.esi + 0x134u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004DD26Eu); fn_004dd450(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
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
  cpu.push32(0x004DD28Du); fn_004db900(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004dd2a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x24u)));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x12Du)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004dd2c2;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dd2d4;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DD2C0u); fn_004dd5f0(cpu);
  goto L_004dd2d4;
L_004dd2c2:;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004dd2cd;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DD2CDu); fn_004dd650(cpu);
L_004dd2cd:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DD2D4u); fn_004dd6b0(cpu);
L_004dd2d4:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dd2e4;
  cpu.push32(0x004DD2E2u); fn_004dd2f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004dd2e4:;
  cpu.push32(0x004DD2E9u); fn_004dd370(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dd2f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004DD2FEu); fn_004dbc10(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004dd36b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.push32(0x004DD30Eu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dd36b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004DD32Fu); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004dd344;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DD344u); fn_0050db30(cpu);
L_004dd344:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x130u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DD35Cu); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.push32(0x004DD36Bu); fn_0050dab0(cpu);
L_004dd36b:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dd370(Cpu& cpu) {
  fn_004dbcb0(cpu); return;
}

void fn_004dd380(Cpu& cpu) {
  fn_00511bb0(cpu); return;
}

void fn_004dd390(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.push32(0x004DD3A7u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004dd3b6;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x48u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004dd3b6;
  cpu.bl = static_cast<uint8_t>(0x1u);
  goto L_004dd3b8;
L_004dd3b6:;
  cpu.bl = static_cast<uint8_t>(cpu.xor8(cpu.bl, cpu.bl));
L_004dd3b8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x134u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004dd3ed;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DD3D6u); fn_0050f9f0(cpu);
  cpu.and8(cpu.bl, cpu.bl);
  cpu.wr32((cpu.esi + 0x138u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004dd3ed;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DD3EDu); fn_0050db30(cpu);
L_004dd3ed:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DD3F4u); fn_004dbe40(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dd400(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x12Du)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dd415;
  cpu.push32(0x004DD415u); fn_004dd650(cpu);
L_004dd415:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dd43d;
  cpu.push32(0x004DD424u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dd433;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.push32(0x004DD433u); fn_0050e1f0(cpu);
L_004dd433:;
  cpu.wr32((cpu.esi + 0x138u), static_cast<uint32_t>(0x0u));
L_004dd43d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DD448u); fn_004dbf80(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dd450(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x438u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5CFDE8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DD46Fu); fn_00581e2a(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x48u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and8(cpu.al, cpu.al);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_004dd48d;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5CFDF4u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CFDF8u; cpu.push32(_v); }
  goto L_004dd49b;
L_004dd48d:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = 0x5CFE10u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5CFE14u; cpu.push32(_v); }
L_004dd49b:;
  cpu.push32(0x004DD4A0u); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_004dd53e;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFBC8u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DD4C0u); fn_004c9f80(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFBC8u));
  { uint32_t _v = 0x5CFE28u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DD4D1u); fn_005825f1(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFBC8u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DD4E3u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFBC8u));
  { uint32_t _v = 0x5CFE2Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DD4F4u); fn_005825f1(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFBC8u));
  { uint32_t _v = 0x5CFE30u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DD505u); fn_005825f1(cpu);
  { uint32_t _v = 0x5CFE34u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DD513u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DD519u); fn_005825a4(cpu);
  cpu.wrf32((cpu.edi + 0x130u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x3Cu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004DD530u); fn_0050fcb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.edi + 0x134u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004DD53Du); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004dd53e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dd550(Cpu& cpu) {
  cpu.sub32(cpu.rd32((cpu.ecx + 0x44u)), 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004dd55b;
  fn_00512250(cpu); return;
L_004dd55b:;
  cpu.esp += 4u; return;
}

void fn_004dd560(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DD573u); fn_0050f0d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004dd5b6;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DD591u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.push32(0x004DD5A1u); fn_0050dab0(cpu);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004dd5b6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DD5B6u); fn_0050db30(cpu);
L_004dd5b6:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DD5BDu); fn_004dc240(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dd5d0(Cpu& cpu) {
  fn_004dc300(cpu); return;
}

void fn_004dd5e0(Cpu& cpu) {
  fn_00512390(cpu); return;
}

void fn_004dd5f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xA0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dd635;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004DD616u); fn_0050dc50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DD625u); fn_0050ddb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = 0x3F75C28Fu; cpu.push32(_v); }
  cpu.push32(0x004DD635u); fn_0050dd70(cpu);
L_004dd635:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DD63Cu); fn_004dc350(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dd650(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dd664;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004DD664u); fn_0050dc80(cpu);
L_004dd664:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DD66Bu); fn_004dc400(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dd670(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DD682u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004dd6a3;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DD691u); fn_004dc450(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dd6a3;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DD6A3u); fn_0050db30(cpu);
L_004dd6a3:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dd6b0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dd6c2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x8u)); cpu.last_ip = 0x004DD6BFu; cpu.push32(0x004DD6C2u); call_indirect(cpu, _t); }
L_004dd6c2:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DD6C9u); fn_004dc4c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dd6d0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dd74f;
  cpu.push32(0x004DD6E2u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004dd74f;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x48u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dd73a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x130u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DD705u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x004DD710u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004dd728;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DD728u); fn_0050db30(cpu);
L_004dd728:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DD73Au); fn_0050dab0(cpu);
L_004dd73a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004DD74Fu); fn_0050e090(cpu);
L_004dd74f:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dd760(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004dd781;
  cpu.push32(0x004DD772u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dd781;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.push32(0x004DD781u); fn_0050e1f0(cpu);
L_004dd781:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dd790(Cpu& cpu) {
  goto L_004dd7a0;
L_004dd7a0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B31CCu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B0090u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dd7c0(Cpu& cpu) {
  goto L_004dd7d0;
L_004dd7d0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B0090u)));
  cpu.wrf32(0x6B0094u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dd7f0(Cpu& cpu) {
  goto L_004dd800;
L_004dd800:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B31CCu)));
  cpu.wrf32(0x6B00A4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dd820(Cpu& cpu) {
  goto L_004dd830;
L_004dd830:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B31CCu)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B00A0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dd850(Cpu& cpu) {
  goto L_004dd860;
L_004dd860:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B31D0u)));
  cpu.wrf32(0x6B009Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dd880(Cpu& cpu) {
  goto L_004dd890;
L_004dd890:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B31D4u)));
  cpu.wrf32(0x6B0098u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dd8b0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_004dd8c0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004dd91f;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004dd91f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004dd905;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
L_004dd8d8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004dd8f2;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004DD8E9u); fn_004df570(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004DD8EFu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004dd8f2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004dd8d8;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004dd905:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DD90Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004dd91f:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dd930(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004dd941;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004dd941:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4Cu)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dd950(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004dd97a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004dd97a;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004dd965:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.push32(0x004DD970u); fn_004df5d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.di)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004dd965;
L_004dd97a:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dd980(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_004dd9b0;
L_004dd990:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.push32(0x004DD9ABu); fn_004df610(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_004dd990;
L_004dd9b0:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004dd9c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_004dd9e4;
L_004dd9d0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.push32(0x004DD9DFu); fn_004df6e0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_004dd9d0;
L_004dd9e4:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dd9f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_004dda14;
L_004dda00:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.push32(0x004DDA0Fu); fn_004df8a0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_004dda00;
L_004dda14:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dda20(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_004dda3d;
L_004dda2d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.push32(0x004DDA38u); fn_004df8d0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_004dda2d;
L_004dda3d:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dda70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ddab1;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_004ddab1;
L_004dda87:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DDAA0u); fn_0050f9f0(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.push32(0x004DDAACu); fn_004df580(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_004dda87;
L_004ddab1:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004ddac0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ddae6;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_004ddae6;
L_004ddad4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.push32(0x004DDAE1u); fn_004df580(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_l()) goto L_004ddad4;
L_004ddae6:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ddaf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABF8Bu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3F0u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC04u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DDB27u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004ddb40;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004ddb40:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC04u));
  { uint32_t _v = 0x5CFE38u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DDB51u); fn_005825f1(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC04u));
  { uint32_t _v = 0x5CFE3Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004DDB69u); fn_005825f1(cpu);
  { uint32_t _v = 0x5CFE40u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DDB75u); fn_005825f1(cpu);
  { uint32_t _v = 0x5CFE44u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DDB81u); fn_005825f1(cpu);
  { uint32_t _v = 0x5CFE48u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DDB8Du); fn_005825f1(cpu);
  { uint32_t _v = 0x5CFE4Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DDB98u); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x30u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004ddba6;
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x1u));
L_004ddba6:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC04u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.push32(0x004DDBBEu); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ddcab;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
L_004ddbca:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC04u));
  { uint32_t _v = 0x5CFE5Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DDBDBu); fn_005825f1(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DDBEAu); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004ddc20;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004ddc0d;
L_004ddbfb:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebx + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004ddbfb;
L_004ddc0d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DDC16u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
L_004ddc20:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x50u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DDC31u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004ddc4b;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DDC49u); fn_004df550(cpu);
  goto L_004ddc4d;
L_004ddc4b:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004ddc4d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ddc77;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC04u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u) + 0xFFFFFFFCu)));
  cpu.push32(0x004DDC75u); fn_004df920(cpu);
  goto L_004ddc8a;
L_004ddc77:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC04u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u) + 0xFFFFFFFCu)));
  cpu.push32(0x004DDC8Au); fn_004dfa40(cpu);
L_004ddc8a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC04u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DDC9Fu); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004ddbca;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004ddcab:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004ddcd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_004ddcf4;
L_004ddce0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.push32(0x004DDCEFu); fn_004df8f0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_004ddce0;
L_004ddcf4:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004ddd00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.rd32(cpu.edi), 0x0u);
  if (cpu.cc_le()) goto L_004ddd26;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_004ddd12:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.push32(0x004DDD1Eu); fn_004df5f0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004ddd12;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004ddd26:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004ddd30(Cpu& cpu) {
  goto L_004ddd40;
L_004ddd40:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B31F0u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B00A8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004ddd60(Cpu& cpu) {
  goto L_004ddd70;
L_004ddd70:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B00A8u)));
  cpu.wrf32(0x6B00ACu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004ddd90(Cpu& cpu) {
  goto L_004ddda0;
L_004ddda0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B31F0u)));
  cpu.wrf32(0x6B00BCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dddc0(Cpu& cpu) {
  goto L_004dddd0;
L_004dddd0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B31F0u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B00B8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dddf0(Cpu& cpu) {
  goto L_004dde00;
L_004dde00:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B31F4u)));
  cpu.wrf32(0x6B00B4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dde20(Cpu& cpu) {
  goto L_004dde30;
L_004dde30:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B31F8u)));
  cpu.wrf32(0x6B00B0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dde50(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, 0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x68u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x6Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x70u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x74u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x7Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x60u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x5Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(0x40000000u));
  cpu.wr32((cpu.eax + 0x30u), static_cast<uint32_t>(0x40400000u));
  cpu.wr32((cpu.eax + 0x20u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(0x3F400000u));
  cpu.wr32((cpu.eax + 0x28u), static_cast<uint32_t>(0x3EAAAAABu));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x5B3208u));
  cpu.wr32((cpu.eax + 0x34u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(0x3F733333u);
  cpu.wr32((cpu.eax + 0x38u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.eax + 0x44u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.eax + 0x3Cu), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.eax + 0x4Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x40u), static_cast<uint32_t>(0x3F400000u));
  cpu.wr32((cpu.eax + 0x48u), static_cast<uint32_t>(0x3D81B4E8u));
  cpu.wr32((cpu.eax + 0x54u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x64u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x58u), static_cast<uint32_t>(0x40400000u));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr8((cpu.eax + 0x1Cu), static_cast<uint8_t>(cpu.cl));
  cpu.wr8((cpu.eax + 0x1Du), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ddef0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ddf4c;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ddf4c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004ddf37;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
L_004ddf09:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004ddf23;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004DDF1Au); fn_004dfd80(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004DDF20u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004ddf23:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004ddf09;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004ddf37:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DDF40u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004ddf4c:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004ddf50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x7Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004ddf60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x6Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.ecx + 0x74u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.wr32((cpu.ecx + 0x68u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.sub32(cpu.edx, 0xFFFFFFFFu);
  cpu.wr32((cpu.ecx + 0x70u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004ddf92;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1BCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B320Cu)));
  cpu.wrf32((cpu.ecx + 0x50u), static_cast<float>(cpu.fpu_pop()));
L_004ddf92:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004ddfa0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x68u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x78u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0360u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004ddfcc;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x6Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x78u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0360u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004ddfcc;
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.esp += 4u; return;
L_004ddfcc:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004ddfd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x248u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004ddffb;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DDFFBu); fn_004deb10(cpu);
L_004ddffb:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DE008u); fn_004de1a0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DE015u); fn_004de3f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DE022u); fn_004df020(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004de030(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x248u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004de050;
  cpu.push32(0x004DE050u); fn_004dea30(cpu);
L_004de050:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004DE05Bu); fn_004de080(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DE063u); fn_004de2c0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DE06Bu); fn_004ded90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004de080(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x226u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0x226u)));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x226u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x226u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.ecx));
  cpu.sub32(cpu.edi, 0x2u);
  if (cpu.cc_ge()) goto L_004de0e8;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.push32(0x004DE0CDu); fn_004e01e0(cpu);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_004de0de;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DE0D8u); fn_004df180(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004de0de:;
  cpu.wr8((cpu.esi + 0x1Cu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004de0e8:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0578u))); cpu.fpu_pop();
  cpu.wr8((cpu.esi + 0x1Cu), static_cast<uint8_t>(0x0u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004de187;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.push32(0x004DE10Du); fn_004e04e0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004de187;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x24u)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004de155;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DE124u); fn_004de530(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004de15a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.push32(0x004DE130u); fn_004d3f60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_e()) goto L_004de144;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.push32(0x004DE144u); fn_004e01e0(cpu);
L_004de144:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004de15a;
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  goto L_004de15a;
L_004de155:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ecx));
L_004de15a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.push32(0x004DE167u); fn_004e0540(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004de187;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DE17Cu); fn_004e0160(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004de187:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.push32(0x004DE194u); fn_004e01e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004de1a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004de2b5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x226u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x226u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x226u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x226u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.edx, 0x2u);
  if (cpu.cc_ge()) goto L_004de1f9;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edx * 4u))));
  cpu.push32(0x004DE1F4u); fn_004e01e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004de1f9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0578u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004de2a8;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.push32(0x004DE217u); fn_004e04e0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004de2a8;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x24u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004de25d;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DE233u); fn_004de530(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004de262;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.push32(0x004DE244u); fn_004e01e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.push32(0x004DE24Cu); fn_004d3f60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004de262;
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  goto L_004de262;
L_004de25d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ecx));
L_004de262:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.push32(0x004DE26Fu); fn_004e0540(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004de285;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.push32(0x004DE280u); fn_004e01e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004de285:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.push32(0x004DE29Eu); fn_004e00c0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004de2a8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.push32(0x004DE2B5u); fn_004e01e0(cpu);
L_004de2b5:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004de2c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004de3e3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x220u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004de2f8;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x220u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_004de2f8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x220u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004de314;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x220u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
L_004de314:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x220u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004de330;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x220u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
L_004de330:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x220u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004de34c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x220u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_004de34c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x24u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004de38a;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DE360u); fn_004de530(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004de38f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.push32(0x004DE371u); fn_004dfdd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.push32(0x004DE379u); fn_004d3f60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004de38f;
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  goto L_004de38f;
L_004de38a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ecx));
L_004de38f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004de3c3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DE3B0u); fn_004e0010(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004de3c3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004de3de;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.push32(0x004DE3D7u); fn_004dfdd0(cpu);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x0u));
L_004de3de:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
L_004de3e3:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004de3f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004de51b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x220u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004de428;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x220u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_004de428:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x220u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004de444;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x220u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
L_004de444:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x220u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004de460;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x220u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
L_004de460:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x220u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004de47c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x220u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_004de47c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x24u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004de4ba;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DE490u); fn_004de530(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004de4bf;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.push32(0x004DE4A1u); fn_004dfdd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.push32(0x004DE4A9u); fn_004d3f60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004de4bf;
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  goto L_004de4bf;
L_004de4ba:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ecx));
L_004de4bf:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004de4fb;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.push32(0x004DE4E8u); fn_004dfe10(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004de4fb:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004de516;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.push32(0x004DE50Fu); fn_004dfdd0(cpu);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x0u));
L_004de516:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
L_004de51b:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004de530(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.push32(0x004DE53Bu); fn_004d3f60(cpu);
  cpu.sub32(cpu.rd32(cpu.esi), cpu.eax);
  if (cpu.cc_e()) goto L_004de552;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.push32(0x004DE547u); fn_004d3f60(cpu);
  cpu.sub32(cpu.rd32(cpu.esi), cpu.eax);
  if (cpu.cc_e()) goto L_004de552;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004de552:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004de560(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABFABu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3E8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CFE60u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DE599u); fn_004c58c0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_ne()) goto L_004de5b7;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004de5b7:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC0Cu));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DE5C9u); fn_004c9f80(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC0Cu));
  { uint32_t _v = 0x5CFE64u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DE5DAu); fn_005825f1(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC0Cu));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DE5ECu); fn_004c9f80(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC0Cu));
  { uint32_t _v = 0x5CFE68u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DE5FDu); fn_005825f1(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC0Cu));
  { uint32_t _v = 0x5CFE6Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DE60Eu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DE614u); fn_00581743(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC0Cu));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004DE629u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x40u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004de6f8;
L_004de634:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC0Cu));
  { uint32_t _v = 0x5CFE70u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DE645u); fn_005825f1(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DE655u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004de68d;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004de67a;
L_004de667:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004de667;
L_004de67a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DE683u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(0x0u));
L_004de68d:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = 0x38u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x004DE6A2u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004de6bc;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DE6BAu); fn_004dfd50(cpu);
  goto L_004de6be;
L_004de6bc:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004de6be:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x004DE6D7u); fn_004e0200(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004de714;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC0Cu));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DE6EDu); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004de634;
L_004de6f8:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004DE6FFu); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004de714:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004DE71Bu); fn_004c9dc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004de730(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x4B0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CFE74u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DE753u); fn_004c58c0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_004de764;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004de764:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DE776u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004de78e;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004DE784u); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004de78e:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5CFE78u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DE79Fu); fn_005825f1(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DE7B1u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004de7c9;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004DE7BFu); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004de7c9:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5CFE7Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DE7DAu); fn_005825f1(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFB50u));
  { uint32_t _v = 0x5CFE80u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DE7EBu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = 0x5CFE84u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DE7FDu); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DE814u); fn_0050fcb0(cpu);
  { uint32_t _v = 0x5CFE94u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004DE823u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DE829u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFE98u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DE838u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DE83Eu); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x30u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFE9Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DE84Du); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DE853u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFEA0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DE862u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DE868u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x20u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFEA4u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DE877u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DE87Du); fn_005825a4(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x3Cu));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004de895;
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004de89d;
L_004de895:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004de89d:;
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004DE8A7u); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004de8c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_004de8e5;
L_004de8d1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.push32(0x004DE8E0u); fn_004e0640(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_004de8d1;
L_004de8e5:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004de8f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_004de90e;
L_004de8fe:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.push32(0x004DE909u); fn_004e06c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_l()) goto L_004de8fe;
L_004de90e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004de920(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004de93a;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004DE93Au); fn_0050db30(cpu);
L_004de93a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004de957;
L_004de943:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x004DE94Fu); fn_004e05e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004de943;
L_004de957:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004de960(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  fn_004dfdd0(cpu); return;
}

void fn_004de970(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  fn_004e01e0(cpu); return;
}

void fn_004de980(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_004de9a5;
L_004de991:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.push32(0x004DE9A0u); fn_004e0550(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_l()) goto L_004de991;
L_004de9a5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004de9c0;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DE9BDu); fn_0050f9f0(cpu);
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(cpu.eax));
L_004de9c0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004de9db;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DE9D8u); fn_0050f9f0(cpu);
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.eax));
L_004de9db:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004de9f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.push32(0x004DE9FDu); fn_004de970(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DEA04u); fn_004de960(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.ebx, cpu.edi);
  if (cpu.cc_le()) goto L_004dea26;
L_004dea0a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x004DEA15u); fn_004e05b0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.ebx);
  if (cpu.cc_l()) goto L_004dea0a;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004dea26:;
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dea30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x204u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x204u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x204u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x204u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0584u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.st(0) = std::fabs(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004deb09;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebx + 0x226u)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x226u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0x226u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x226u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_l()) goto L_004deb09;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.push32(0x004DEAAFu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004deb09;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004dead6;
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  goto L_004deaeb;
L_004dead6:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004deaeb;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
L_004deaeb:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DEAF7u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004DEB09u); fn_0050e090(cpu);
L_004deb09:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004deb10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x204u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x204u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x204u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x204u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0584u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.st(0) = std::fabs(cpu.st(0));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004dec03;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebx + 0x226u)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x226u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0x226u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x226u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_l()) goto L_004dec03;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.push32(0x004DEB8Fu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004dec03;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004debb6;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  goto L_004debc5;
L_004debb6:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004debc5;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
L_004debc5:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DEBD4u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x004DEBDFu); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004debf1;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DEBF1u); fn_0050db30(cpu);
L_004debf1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004DEC03u); fn_0050e090(cpu);
L_004dec03:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004dec10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3E8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5CFEA8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DEC33u); fn_004c58c0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_004dec44;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004dec44:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DEC56u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004dec6e;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004DEC64u); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004dec6e:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CFEACu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DEC7Fu); fn_005825f1(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DEC91u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004deca9;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004DEC9Fu); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004deca9:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CFEB0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DECBBu); fn_005825f1(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5CFEB4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DECCCu); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004DECD6u); fn_0050e050(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004DECE3u); fn_0050fcb0(cpu);
  { uint32_t _v = 0x5CFEB8u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004DECF2u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DECF8u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x38u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFEBCu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DED07u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DED0Du); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x3Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFEC0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DED1Cu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DED22u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x40u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFEC4u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DED31u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DED37u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x44u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFEC8u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DED46u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DED4Cu); fn_005825a4(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x3Cu));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004ded65;
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004ded6d;
L_004ded65:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004ded6d:;
  cpu.wrf32((cpu.esi + 0x48u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004DED77u); fn_004c9dc0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004ded90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004deeec;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x248u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.st(0) = cpu.st(0) - cpu.st(2);
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(1) = _v; cpu.fpu_pop(); }
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004dee3a;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004dee20;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x3F800000u));
L_004dede7:;
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x54u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x50u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004deee3;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004dee46;
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  goto L_004dee5b;
L_004dee20:;
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0C1Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004dede7;
  cpu.wrf32((cpu.esi + 0x4Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004dee3a:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wrf32((cpu.esi + 0x4Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004dee46:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004dee5b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
L_004dee5b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x48u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x40u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004dee7e;
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  goto L_004dee93;
L_004dee7e:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004dee93;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
L_004dee93:;
  cpu.push32(0x004DEE98u); fn_0050dc70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.and8(cpu.al, 0x4u);
  if (cpu.cc_ne()) goto L_004deeaa;
  cpu.push32(0x004DEEA4u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004deeec;
  goto L_004deeb3;
L_004deeaa:;
  cpu.push32(0x004DEEAFu); fn_0050dff0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004deeec;
L_004deeb3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DEEBFu); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.push32(0x004DEECBu); fn_0050dab0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004DEEDDu); fn_0050e090(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004deee3:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wrf32((cpu.esi + 0x54u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.edx));
L_004deeec:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004def00(Cpu& cpu) {
  goto L_004def10;
L_004def10:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B31FCu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B00C0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004def30(Cpu& cpu) {
  goto L_004def40;
L_004def40:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B00C0u)));
  cpu.wrf32(0x6B00C4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004def60(Cpu& cpu) {
  goto L_004def70;
L_004def70:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B31FCu)));
  cpu.wrf32(0x6B00D4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004def90(Cpu& cpu) {
  goto L_004defa0;
L_004defa0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B31FCu)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B00D0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004defc0(Cpu& cpu) {
  goto L_004defd0;
L_004defd0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3200u)));
  cpu.wrf32(0x6B00CCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004deff0(Cpu& cpu) {
  goto L_004df000;
L_004df000:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3204u)));
  cpu.wrf32(0x6B00C8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004df020(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004df164;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x248u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x30u))));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.st(0) = cpu.st(0) - cpu.st(2);
  cpu.st(1) = cpu.st(1) / cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(1) = _v; cpu.fpu_pop(); }
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004df0d0;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004df0b3;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x3F800000u));
L_004df077:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x54u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x50u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004df15b;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x38u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004df0df;
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  goto L_004df0f4;
L_004df0b3:;
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0C1Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004df077;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004df0d0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004df0df:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004df0f4;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
L_004df0f4:;
  cpu.push32(0x004DF0F9u); fn_0050dc70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.and8(cpu.al, 0x4u);
  if (cpu.cc_ne()) goto L_004df10b;
  cpu.push32(0x004DF105u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004df164;
  goto L_004df114;
L_004df10b:;
  cpu.push32(0x004DF110u); fn_0050dff0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004df164;
L_004df114:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DF126u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x004DF131u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004df143;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DF143u); fn_0050db30(cpu);
L_004df143:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004DF155u); fn_0050e090(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004df15b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wrf32((cpu.esi + 0x54u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.ecx));
L_004df164:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004df170(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  fn_004e0700(cpu); return;
}

void fn_004df180(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xE8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub8(cpu.rd8((cpu.esi + 0x1Du)), cpu.bl);
  if (cpu.cc_ne()) goto L_004df246;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x78u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x58u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr8((cpu.ebp + 0xFFFFFFD0u), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ebx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ebx));
L_004df1dd:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x58u))));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x58u))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DF204u); fn_00469f90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x20u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xB8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF18u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x1D0u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x65D9DCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DF231u); fn_00468e40(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004df242;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, 0xAu);
  if (cpu.cc_l()) goto L_004df1dd;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004df242:;
  cpu.wr8((cpu.esi + 0x1Cu), static_cast<uint8_t>(0x1u));
L_004df246:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004df250(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x78u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004df260(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(0x2u));
  cpu.esp += 4u; return;
}

void fn_004df280(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_le()) goto L_004df2c9;
L_004df2ae:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF2C1u); fn_004df340(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004df2ae;
L_004df2c9:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004df2e0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_004df32a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004df311;
L_004df2f2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DF2FDu); fn_00577380(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004df2f2;
L_004df311:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DF319u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004df32a:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004df330(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(0x2u));
  cpu.esp += 4u; return;
}

void fn_004df340(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DF357u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_le()) goto L_004df38c;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004df37b;
L_004df369:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004df369;
L_004df37b:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DF383u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
L_004df38c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  cpu.push32(0x004DF3A0u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ecx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004df3d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.esi, cpu.esi);
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ecx + 0xCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_004df3fb;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF3F0u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004df3fb;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF3FBu); fn_0050e1f0(cpu);
L_004df3fb:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004df400(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.rd32((cpu.esi + 0xCu)), 0x2u);
  if (cpu.cc_ne()) goto L_004df430;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004df430;
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004DF422u); fn_0050e150(cpu);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(0x0u));
L_004df430:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004df440(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ebx));
  if (cpu.cc_e()) goto L_004df4ef;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_004df480;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_004df540;
L_004df461:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF46Bu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004df540;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF47Au); fn_0050e1f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004df480:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wrf32((cpu.esi + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.edx + 0x4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004df461;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.sub32(cpu.ecx, cpu.eax);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  if (cpu.cc_l()) goto L_004df4cd;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(0x2u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004DF4B8u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004df4e5;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004DF4C3u); fn_0050e1f0(cpu);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004df4cd:;
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004DF4E5u); fn_0050e150(cpu);
L_004df4e5:;
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004df4ef:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x10u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wrf32((cpu.esi + 0x10u), static_cast<float>(cpu.st(0)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.ecx))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004df521;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.push32(0x004DF511u); fn_0050e1f0(cpu);
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004df521:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF52Bu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004df540;
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF540u); fn_0050e150(cpu);
L_004df540:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004df550(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr8((cpu.eax + 0x40u), static_cast<uint8_t>(cpu.cl));
  cpu.wr32((cpu.eax + 0x4Cu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr8((cpu.eax + 0x41u), static_cast<uint8_t>(cpu.cl));
  cpu.esp += 4u; return;
}

void fn_004df570(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004df580(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ne()) goto L_004df59f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x004DF594u); fn_0050e1f0(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004df59f:;
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004df5b0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004df5bf;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004DF5BDu; cpu.push32(0x004DF5BFu); call_indirect(cpu, _t); }
L_004df5bf:;
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004df5d0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004df5e9;
  cpu.push32(0x004DF5DEu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004df5e9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x004DF5E9u); fn_0050e1f0(cpu);
L_004df5e9:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004df5f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004df604;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DF604u); fn_0050db30(cpu);
L_004df604:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004df610(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x41u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004df62b;
  cpu.push32(0x004DF629u); fn_004df7f0(cpu);
  goto L_004df630;
L_004df62b:;
  cpu.push32(0x004DF630u); fn_004df790(cpu);
L_004df630:;
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0584u))); cpu.fpu_pop();
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004df6a9;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004DF64Au); fn_004df860(cpu);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DF65Eu); fn_0050da30(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DF66Fu); fn_0050dab0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x004DF67Au); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004df68b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF68Bu); fn_0050db30(cpu);
L_004df68b:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF692u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004df6bb;
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF6A7u); fn_0050e150(cpu);
  goto L_004df6bb;
L_004df6a9:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF6B0u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004df6bb;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF6BBu); fn_0050e1f0(cpu);
L_004df6bb:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x40u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004df6c9;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x004DF6C6u; cpu.push32(0x004DF6C9u); call_indirect(cpu, _t); }
L_004df6c9:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004df6e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x41u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004df6fb;
  cpu.push32(0x004DF6F9u); fn_004df7f0(cpu);
  goto L_004df700;
L_004df6fb:;
  cpu.push32(0x004DF700u); fn_004df790(cpu);
L_004df700:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004df77b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0584u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004df75b;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004DF724u); fn_004df860(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DF732u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF73Du); fn_0050dab0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF744u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004df76d;
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF759u); fn_0050e150(cpu);
  goto L_004df76d;
L_004df75b:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF762u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004df76d;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004DF76Du); fn_0050e1f0(cpu);
L_004df76d:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edi + 0x40u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004df77b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x004DF778u; cpu.push32(0x004DF77Bu); call_indirect(cpu, _t); }
L_004df77b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004df790(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x48u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004df7a9;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x44u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  goto L_004df7af;
L_004df7a9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ecx + 0x44u))));
L_004df7af:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004df7d0;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004df7d0:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004df7df;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
L_004df7df:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004df7f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004df807;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004df807:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004df81b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004df81b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u)))); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004df838;
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004df838:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004df849;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004df849:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004df860(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x34u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004df877;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004df877:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x38u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004df88b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x30u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004df88b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x3Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x2Cu))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004df8a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x004DF8AFu); fn_0050dc50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DF8BAu); fn_0050ddb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x3F75C28Fu; cpu.push32(_v); }
  cpu.push32(0x004DF8C6u); fn_0050dd70(cpu);
  cpu.wr8((cpu.esi + 0x40u), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004df8d0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x004DF8DCu); fn_0050dc80(cpu);
  cpu.wr8((cpu.esi + 0x40u), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004df8f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_e()) goto L_004df906;
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004df906:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004df920(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xC8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5CFECCu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr8((cpu.esi + 0x41u), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004DF93Eu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = 0x5CFED0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DF950u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DF967u); fn_0050fcb0(cpu);
  { uint32_t _v = 0x5CFEDCu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004DF976u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DF97Cu); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFEE0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DF98Bu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DF991u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFEE4u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DF9A0u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DF9A6u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x44u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFEE8u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DF9B5u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DF9BBu); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFEECu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DF9CAu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DF9D0u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x30u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFEF0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DF9DFu); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x44u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DF9E8u); fn_005825a4(cpu);
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.wrf32((cpu.esi + 0x3Cu), static_cast<float>(cpu.st(0)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004dfa03;
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004dfa0b;
L_004dfa03:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004dfa0b:;
  cpu.wrf32((cpu.esi + 0x3Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFEF4u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DFA1Au); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DFA20u); fn_005825a4(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wrf32((cpu.esi + 0x48u), static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dfa40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xC8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5CFEF8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr8((cpu.esi + 0x41u), static_cast<uint8_t>(0x0u));
  cpu.push32(0x004DFA5Eu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = 0x5CFEFCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004DFA70u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF38u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004DFA87u); fn_0050fcb0(cpu);
  { uint32_t _v = 0x5CFF08u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004DFA96u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DFA9Cu); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFF0Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DFAABu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DFAB1u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFF10u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DFAC0u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DFAC6u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFF14u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DFAD5u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DFADBu); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFF18u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DFAEAu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DFAF0u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x20u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFF1Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DFAFFu); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x44u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DFB08u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.wrf32((cpu.esi + 0x14u), static_cast<float>(cpu.st(0)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004dfb2c;
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004dfb34;
L_004dfb2c:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004dfb34:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.esi + 0x14u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.wrf32((cpu.esi + 0x18u), static_cast<float>(cpu.st(0)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004dfb5f;
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004dfb67;
L_004dfb5f:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004dfb67:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  { uint32_t _v = 0x5CFF20u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wrf32((cpu.esi + 0x18u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004DFB7Du); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DFB83u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFF24u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DFB92u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DFB98u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x30u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFF28u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DFBA7u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DFBADu); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x34u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFF2Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004DFBBCu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DFBC2u); fn_005825a4(cpu);
  cpu.wrf32((cpu.esi + 0x38u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x30u));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.wrf32((cpu.esi + 0x3Cu), static_cast<float>(cpu.st(0)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004dfbe3;
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004dfbeb;
L_004dfbe3:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004dfbeb:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x30u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.esi + 0x3Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dfc10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dfc30(Cpu& cpu) {
  goto L_004dfc40;
L_004dfc40:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B3210u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B00D8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dfc60(Cpu& cpu) {
  goto L_004dfc70;
L_004dfc70:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B00D8u)));
  cpu.wrf32(0x6B00DCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dfc90(Cpu& cpu) {
  goto L_004dfca0;
L_004dfca0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3210u)));
  cpu.wrf32(0x6B00ECu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dfcc0(Cpu& cpu) {
  goto L_004dfcd0;
L_004dfcd0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B3210u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B00E8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dfcf0(Cpu& cpu) {
  goto L_004dfd00;
L_004dfd00:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3214u)));
  cpu.wrf32(0x6B00E4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dfd20(Cpu& cpu) {
  goto L_004dfd30;
L_004dfd30:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3218u)));
  cpu.wrf32(0x6B00E0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dfd50(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x20u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x28u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x30u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x34u), static_cast<uint32_t>(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_004dfd80(Cpu& cpu) {
  cpu.sub32(cpu.rd32((cpu.ecx + 0xCu)), 0x1u);
  if (cpu.cc_l()) goto L_004dfd90;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DFD8Fu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_004dfd90:;
  cpu.esp += 4u; return;
}

void fn_004dfda0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004DFDB5u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004dfdd0(Cpu& cpu) {
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004dfe04;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
L_004dfde0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.esi + 0x8u)));
  cpu.push32(0x004DFDECu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dfdfc;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + cpu.esi + 0x8u)));
  cpu.push32(0x004DFDFCu); fn_0050e1f0(cpu);
L_004dfdfc:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x10u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_004dfde0;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004dfe04:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004dfe10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x28u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x20u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_le()) goto L_004dfedc;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_004dfe3a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.eax + cpu.esi)))); cpu.fpu_pop();
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.esi));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004dfeb2;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004dfeb2;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004DFE6Cu); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x004DFE77u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004dfe8a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + cpu.esi + 0x8u)));
  cpu.push32(0x004DFE8Au); fn_0050db30(cpu);
L_004dfe8a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + cpu.esi + 0x8u)));
  cpu.push32(0x004DFE96u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004dfeca;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.esi + 0x8u)));
  cpu.push32(0x004DFEB0u); fn_0050e150(cpu);
  goto L_004dfeca;
L_004dfeb2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.push32(0x004DFEBAu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004dfeca;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + cpu.esi + 0x8u)));
  cpu.push32(0x004DFECAu); fn_0050e1f0(cpu);
L_004dfeca:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004dfe3a;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004dfedc:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004dfef0(Cpu& cpu) {
  goto L_004dff00;
L_004dff00:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B321Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B00F0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dff20(Cpu& cpu) {
  goto L_004dff30;
L_004dff30:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B00F0u)));
  cpu.wrf32(0x6B00F4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dff50(Cpu& cpu) {
  goto L_004dff60;
L_004dff60:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B321Cu)));
  cpu.wrf32(0x6B0104u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dff80(Cpu& cpu) {
  goto L_004dff90;
L_004dff90:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B321Cu)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B0100u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dffb0(Cpu& cpu) {
  goto L_004dffc0;
L_004dffc0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3220u)));
  cpu.wrf32(0x6B00FCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004dffe0(Cpu& cpu) {
  goto L_004dfff0;
L_004dfff0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3224u)));
  cpu.wrf32(0x6B00F8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004e0010(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edi + 0x28u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x20u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_le()) goto L_004e00b1;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_004e003a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.eax + cpu.esi)))); cpu.fpu_pop();
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.esi));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004e008b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_004e008b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004E0063u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + cpu.esi + 0x8u)));
  cpu.push32(0x004E006Fu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004e00a3;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + cpu.esi + 0x8u)));
  cpu.push32(0x004E0089u); fn_0050e150(cpu);
  goto L_004e00a3;
L_004e008b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.push32(0x004E0093u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004e00a3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.esi + 0x8u)));
  cpu.push32(0x004E00A3u); fn_0050e1f0(cpu);
L_004e00a3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004e003a;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004e00b1:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e00c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e0156;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x10u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004e00f8;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  goto L_004e0104;
L_004e00f8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
L_004e0104:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E010Du); fn_0050dab0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004E011Eu); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x004E0129u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e013a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x004E013Au); fn_0050db30(cpu);
L_004e013a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x004E0141u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004e0156;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004E0156u); fn_0050e150(cpu);
L_004e0156:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004e0160(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e01d0;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x10u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004e0194;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x34u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x14u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  goto L_004e01a0;
L_004e0194:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
L_004e01a0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E01A9u); fn_0050dab0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x004E01B4u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x004E01BBu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004e01d0;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004E01D0u); fn_0050e150(cpu);
L_004e01d0:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e01e0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e01f9;
  cpu.push32(0x004E01EEu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004e01f9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x004E01F9u); fn_0050e1f0(cpu);
L_004e01f9:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e0200(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x580u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFA80u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E0223u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004e0235;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e0235:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFA80u));
  { uint32_t _v = 0x5CFF30u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E0246u); fn_005825f1(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFA80u));
  { uint32_t _v = 0x5CFF34u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E0257u); fn_005825f1(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5CFF38u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E026Bu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.edi = static_cast<uint32_t>(0x5CFF44u);
  cpu.ecx = static_cast<uint32_t>(0x8u);
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.repe_cmpsb();
  if (cpu.cc_e()) goto L_004e0296;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E0291u); fn_0050fcb0(cpu);
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.eax));
  goto L_004e029d;
L_004e0296:;
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(0xFFFFFFFFu));
L_004e029d:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = 0x5CFF4Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004E02ACu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E02B2u); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebx + 0x10u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFF50u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004E02C0u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E02C6u); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebx + 0x14u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFF54u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004E02D4u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E02DAu); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebx + 0x18u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x24u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004e02f8;
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004e0300;
L_004e02f8:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004e0300:;
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x14u))));
  { uint32_t _v = 0x5CFF58u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebx + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004E0317u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E031Du); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebx + 0x2Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFF5Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004E032Bu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E0331u); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebx + 0x30u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004e034f;
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  goto L_004e0357;
L_004e034f:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_004e0357:;
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x2Cu))));
  { uint32_t _v = 0x5CFF60u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebx + 0x34u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004E036Eu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E0374u); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebx + 0x20u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x5CFF64u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004E0382u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E0388u); fn_005825a4(cpu);
  cpu.wrf32((cpu.ebx + 0x24u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x20u))));
  { uint32_t _v = 0x5CFF68u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wrf32((cpu.ebx + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004E039Cu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E03A2u); fn_00581743(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFA80u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E03BAu); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x30u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004e03cc;
L_004e03c1:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e03cc:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFA80u));
  { uint32_t _v = 0x5CFF6Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E03DDu); fn_005825f1(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E03E9u); fn_00577360(cpu);
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_le()) goto L_004e04d2;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
L_004e0400:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFA80u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E0415u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e03c1;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFA80u));
  { uint32_t _v = 0x5CFF70u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E042Du); fn_005825f1(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE68u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5CFF74u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E0441u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.edi = static_cast<uint32_t>(0x5CFF80u);
  cpu.ecx = static_cast<uint32_t>(0x8u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repe_cmpsb();
  if (cpu.cc_e()) goto L_004e0478;
  cpu.push32(0x004E0459u); fn_0050e030(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE68u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.push32(0x004E046Cu); fn_0050fcb0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edx + cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  goto L_004e047b;
L_004e0478:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_004e047b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  { uint32_t _v = 0x5CFF88u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + cpu.esi + 0x8u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004E0492u); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E0498u); fn_005825a4(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  { uint32_t _v = 0x5CFF8Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wrf32((cpu.ecx + cpu.esi), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004E04AAu); fn_005825f1(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E04B0u); fn_005825a4(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wrf32((cpu.edx + cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x10u));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_l()) goto L_004e0400;
L_004e04d2:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e04e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004e050b;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_004e04f0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.ebx + 0x8u)));
  cpu.push32(0x004E04FCu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004e0511;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x10u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004e04f0;
L_004e050b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004e0511:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e0540(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.esp += 4u; return;
}

void fn_004e0550(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004e0570;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E056Eu); fn_0050f9f0(cpu);
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
L_004e0570:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004e05a8;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
L_004e057d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + cpu.esi + 0xCu)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_004e05a0;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E0599u); fn_0050f9f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.wr32((cpu.ecx + cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
L_004e05a0:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x10u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_004e057d;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004e05a8:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e05b0(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_004e05d2;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004e05c0:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x10u));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.wr32((cpu.edi + cpu.eax + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  if (cpu.cc_ne()) goto L_004e05c0;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004e05d2:;
  cpu.esp += 4u; return;
}

void fn_004e05e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1474u));
  cpu.push32(0x004E05F1u); fn_0050f0d0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e062d;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_004e0619;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004e0600:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + cpu.esi + 0x8u)));
  cpu.push32(0x004E0612u); fn_0050db30(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x10u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_004e0600;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004e0619:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004e062d;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E062Du); fn_0050db30(cpu);
L_004e062d:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e0640(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004e068a;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_004e0655:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.ebx + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E0665u); fn_0050dc50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E0670u); fn_0050ddb0(cpu);
  { uint32_t _v = 0x3F75C28Fu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E067Cu); fn_0050dd70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004e0655;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_004e068a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e06ae;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004E0697u); fn_0050dc50(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E06A2u); fn_0050ddb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = 0x3F75C28Fu; cpu.push32(_v); }
  cpu.push32(0x004E06AEu); fn_0050dd70(cpu);
L_004e06ae:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e06c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_004e06e3;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004e06ce:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + cpu.eax + 0x8u)));
  cpu.push32(0x004E06DCu); fn_0050dc80(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x10u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_004e06ce;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004e06e3:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004e06f2;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E06F2u); fn_0050dc80(cpu);
L_004e06f2:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e0700(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xCu)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_le()) goto L_004e0721;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004e070e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x004E0717u; cpu.push32(0x004E071Au); call_indirect(cpu, _t); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x10u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_004e070e;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004e0721:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004e072e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x8u)); cpu.last_ip = 0x004E072Bu; cpu.push32(0x004E072Eu); call_indirect(cpu, _t); }
L_004e072e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e0740(Cpu& cpu) {
  goto L_004e0750;
L_004e0750:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5CFF90u)));
  cpu.wrf32(0x6B0110u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004e0770(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABFC8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004E0796u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x6Cu));
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x4Cu));
  cpu.wr32((cpu.esi + 0x68u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3234u));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x3u));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xFFFFFF88u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.wrf32((cpu.esi + 0x5Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0xFFFFFFB0u));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.wrf32((cpu.esi + 0x60u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_le()) goto L_004e0830;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004E0830u); fn_004e5b20(cpu);
L_004e0830:;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x54u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x50u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x48u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E0848u); fn_004e36f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e0870(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABFDAu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3234u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004e08a9;
  cpu.push32(0x004E08A9u); fn_004e0a40(cpu);
L_004e08a9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004e08e6;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e08e6;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
L_004e08bb:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e08cd;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004E08CBu; cpu.push32(0x004E08CDu); call_indirect(cpu, _t); }
L_004e08cd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004e08bb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E08E3u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e08e6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e08f6;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E08F3u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e08f6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e0910;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E090Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e0910:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004E091Eu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e0930(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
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
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E094Cu); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.edx));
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
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e0980(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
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
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E099Cu); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(cpu.edx));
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
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e09d0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, 0x1u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x2u));
  cpu.push32(0x004E0A04u); fn_004e0b20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e0a36;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004e0a36;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x8u)); cpu.last_ip = 0x004E0A23u; cpu.push32(0x004E0A26u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x50u)); cpu.last_ip = 0x004E0A33u; cpu.push32(0x004E0A36u); call_indirect(cpu, _t); }
L_004e0a36:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x34u)); cpu.last_ip = 0x004E0A3Au; cpu.push32(0x004E0A3Du); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e0a40(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(0x0u));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFEu));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(0x3u));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x38u)); cpu.last_ip = 0x004E0A58u; tail_indirect(cpu, _t); return; }
}

void fn_004e0a60(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e0a6c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x40u)); cpu.last_ip = 0x004E0A69u; tail_indirect(cpu, _t); return; }
L_004e0a6c:;
  cpu.esp += 4u; return;
}

void fn_004e0a70(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004e0a80(Cpu& cpu) {
  fn_004a0db0(cpu); return;
}

void fn_004e0a90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(0x4u));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e0ab0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(0x4u));
  cpu.wr32((cpu.ecx + 0x74u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e0ad0(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(0x2u));
  cpu.esp += 4u; return;
}

void fn_004e0ae0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004e0b00;
L_004e0aed:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.push32(0x004E0AF8u); fn_004e74a0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004e0aed;
L_004e0b00:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e0b10(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(0x1u));
  cpu.esp += 4u; return;
}

void fn_004e0b20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ge()) goto L_004e0b39;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x68u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e0b39:;
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_le()) goto L_004e0b46;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x68u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e0b46:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x68u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e0b50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ge()) goto L_004e0b61;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
L_004e0b61:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_le()) goto L_004e0b86;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
L_004e0b6d:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.sub32(cpu.rd32((cpu.ebx + 0x40u)), cpu.edi);
  if (cpu.cc_e()) goto L_004e0b83;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_l()) goto L_004e0b6d;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e0b83:;
  cpu.wr32((cpu.ecx + 0x7Cu), static_cast<uint32_t>(cpu.eax));
L_004e0b86:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e0b90(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x74u)));
  cpu.esp += 4u; return;
}

void fn_004e0ba0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x68u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004e0bb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x48u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4Cu)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x50u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x54u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004e0be0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B19BCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e0bf6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6830B8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E0BF6u); fn_00402646(cpu);
L_004e0bf6:;
  cpu.esp += 4u; return;
}

void fn_004e0c00(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_le()) goto L_004e0c27;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
L_004e0c0f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x60u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004e0c1f;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x44u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_004e0c2d;
L_004e0c1f:;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_l()) goto L_004e0c0f;
L_004e0c27:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004e0c2d:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004E0C33u); fn_004e0b20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e0c40(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004E0C48u); fn_004e0be0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_g()) goto L_004e0c56;
L_004e0c4f:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004e0c56:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x50u)); cpu.last_ip = 0x004E0C66u; cpu.push32(0x004E0C69u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_ge()) goto L_004e0ca0;
L_004e0c7d:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x60u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004e0c91;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x44u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004e0ca0;
L_004e0c91:;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_l()) goto L_004e0c7d;
L_004e0ca0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_ne()) goto L_004e0cd8;
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xECu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e0c4f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x50u)); cpu.last_ip = 0x004E0CD1u; cpu.push32(0x004E0CD4u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004e0cd8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x50u)); cpu.last_ip = 0x004E0CE2u; cpu.push32(0x004E0CE5u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e0cf0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_g()) goto L_004e0d01;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004e0d01:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x50u)); cpu.last_ip = 0x004E0D11u; cpu.push32(0x004E0D14u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  if (cpu.cc_s()) goto L_004e0d43;
L_004e0d23:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x60u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004e0d37;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x44u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004e0d43;
L_004e0d37:;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ge()) goto L_004e0d23;
L_004e0d43:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ge()) goto L_004e0d86;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xECu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_004e0d70;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_004e0d70;
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004e0d70:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x50u)); cpu.last_ip = 0x004E0D7Fu; cpu.push32(0x004E0D82u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004e0d86:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x50u)); cpu.last_ip = 0x004E0D90u; cpu.push32(0x004E0D93u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e0da0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.and8(cpu.rd8((cpu.ecx + 0x10u)), 0x1u);
  if (cpu.cc_e()) goto L_004e0dd0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.rd32((cpu.eax + 0x4u)), 0x3u);
  if (cpu.cc_ne()) goto L_004e0dd0;
  cpu.and8(cpu.rd8((cpu.eax + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004e0dd0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E0DC7u); fn_004e55d0(cpu);
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e0dd0:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e0de0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E0DFDu); fn_004a3670(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e0e63;
L_004e0e01:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E0E0Cu); fn_004e0da0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_004e0e41;
  cpu.sub32(cpu.edx, 0x8u);
  if (cpu.cc_l()) goto L_004e0e1e;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_e()) goto L_004e0e29;
L_004e0e1e:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFECu)), 0x8u);
  if (cpu.cc_l()) goto L_004e0e4d;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_004e0e4d;
L_004e0e29:;
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  cpu.ecx = static_cast<uint32_t>(0x9u);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E0E3Fu); fn_004e27d0(cpu);
  goto L_004e0e4d;
L_004e0e41:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_e()) goto L_004e0e29;
  cpu.wr32((cpu.ebx + 0x1Cu), static_cast<uint32_t>(0x2u));
L_004e0e4d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.push32(0x004E0E5Fu); fn_004a3670(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004e0e01;
L_004e0e63:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e0e70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x50u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x48u))));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x54u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4Cu))));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x50u))));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x54u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004e0eb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5ABFEFu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E0EE4u); fn_004e0e70(cpu);
  { uint32_t _v = 0x6Cu; cpu.push32(_v); }
  cpu.push32(0x004E0EEBu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004e0f07;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E0F03u); fn_004e7440(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  goto L_004e0f09;
L_004e0f07:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004e0f09:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E0F36u); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e0f4c;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
L_004e0f4c:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E0F6Eu); fn_004e2b40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x44u)); cpu.last_ip = 0x004E0F74u; cpu.push32(0x004E0F77u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 40u; return;
}

void fn_004e0f90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC00Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004E0FCAu); fn_004e0e70(cpu);
  { uint32_t _v = 0x100u; cpu.push32(_v); }
  cpu.push32(0x004E0FD4u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_004e0feb;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E0FE9u); fn_004e7c80(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_004e0feb:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E1015u); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e102b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
L_004e102b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x4Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x50u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x44u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x3Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x38u)));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x40u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x24u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x44u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E1078u); fn_004e2d80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E1097u); fn_004e7db0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E10B6u); fn_004e2b40(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x88u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x84u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x7Cu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wrf32((cpu.esi + 0x1Cu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wr32((cpu.ebp + 0x44u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x44u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004E10EFu); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E10FFu); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 80u; return;
}

void fn_004e1120(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC029u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004E115Au); fn_004e0e70(cpu);
  { uint32_t _v = 0x100u; cpu.push32(_v); }
  cpu.push32(0x004E1164u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_004e117b;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E1179u); fn_004e88d0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
L_004e117b:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E11A5u); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e11bb;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
L_004e11bb:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x3Cu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x40u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x44u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x38u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x24u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x38u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E11F3u); fn_004e2d80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1212u); fn_004e8a10(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E1231u); fn_004e2b40(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E1239u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E1249u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 68u; return;
}

void fn_004e1270(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC046u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004E12AAu); fn_004e0e70(cpu);
  { uint32_t _v = 0x134u; cpu.push32(_v); }
  cpu.push32(0x004E12B4u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_004e12cb;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E12C9u); fn_004e93f0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_004e12cb:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E12F5u); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e130b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
L_004e130b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x3Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x40u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x44u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x38u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x24u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x38u), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E1343u); fn_004e2d80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E1362u); fn_004e9510(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1381u); fn_004e2b40(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x7Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wr32((cpu.ebp + 0x38u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x38u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004E13B4u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E13C4u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 68u; return;
}

void fn_004e13e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC063u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004E141Bu); fn_004e0e70(cpu);
  { uint32_t _v = 0xD4u; cpu.push32(_v); }
  cpu.push32(0x004E1425u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_004e143e;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E143Au); fn_004ea1e0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  goto L_004e1440;
L_004e143e:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004e1440:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E146Au); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e1480;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
L_004e1480:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x38u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.ebp + 0x2Cu), static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E14AFu); fn_004e2d80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E14CAu); fn_004ea3d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CFFA8u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E14EDu); fn_004e2b40(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xC8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xC4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xC0u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.wrf32((cpu.esi + 0x54u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ebp + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wrf32((cpu.esi + 0x58u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wrf32((cpu.esi + 0x5Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xC8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xCCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xBCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.esi + 0x1Cu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(0x1u));
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x2Cu))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004E1554u); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E1564u); fn_00577380(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 56u; return;
}

void fn_004e1580(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC078u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x18u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E15B4u); fn_004e0e70(cpu);
  { uint32_t _v = 0xD4u; cpu.push32(_v); }
  cpu.push32(0x004E15BEu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004e15da;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E15D6u); fn_004eb050(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  goto L_004e15dc;
L_004e15da:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004e15dc:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E1609u); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e161f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
L_004e161f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x38u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E1660u); fn_004eb1e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CFFB4u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1683u); fn_004e2b40(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xBCu))));
  cpu.wrf32((cpu.esi + 0x50u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xC0u))));
  cpu.wrf32((cpu.esi + 0x54u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xC4u))));
  cpu.wrf32((cpu.esi + 0x58u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xC8u))));
  cpu.wrf32((cpu.esi + 0x5Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xC0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xBCu))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32((cpu.esi + 0x1Cu), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(cpu.st(1));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(0x1u));
  cpu.wrf32((cpu.esi + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xCCu))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xC8u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004E16E4u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 56u; return;
}

void fn_004e1700(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC08Du; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1735u); fn_004e0e70(cpu);
  { uint32_t _v = 0x1E4u; cpu.push32(_v); }
  cpu.push32(0x004E173Fu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004e1757;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E1755u); fn_004e6690(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_004e1757:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E1784u); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e179a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
L_004e179a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x38u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x3Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x40u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E17E4u); fn_004e6820(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1806u); fn_004e2b40(cpu);
  cpu.and8(cpu.bl, 0x10u);
  if (cpu.cc_e()) goto L_004e1838;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x20u))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_004e1838:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1840u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 64u; return;
}

void fn_004e1860(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC0A2u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x18u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1894u); fn_004e0e70(cpu);
  { uint32_t _v = 0xA8u; cpu.push32(_v); }
  cpu.push32(0x004E189Eu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004e18ba;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E18B6u); fn_004ebf20(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  goto L_004e18bc;
L_004e18ba:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004e18bc:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E18F8u); fn_004ec0d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1918u); fn_004e2b40(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1920u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 44u; return;
}

void fn_004e1940(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC0B7u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1975u); fn_004e0e70(cpu);
  { uint32_t _v = 0xC8u; cpu.push32(_v); }
  cpu.push32(0x004E197Fu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004e1997;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E1995u); fn_004ec520(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_004e1997:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E19C4u); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e19da;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
L_004e19da:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x4Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x50u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x3Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x40u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x44u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x38u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E1A3Eu); fn_004ec630(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E1A4Fu); fn_004ecd60(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1A67u); fn_004e2b40(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1A6Fu); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 80u; return;
}

void fn_004e1a90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC0CCu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ne()) goto L_004e1acd;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1ACDu); fn_004e0e70(cpu);
L_004e1acd:;
  { uint32_t _v = 0xA4u; cpu.push32(_v); }
  cpu.push32(0x004E1AD7u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x34u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004e1aed;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E1AEBu); fn_004ecdb0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_004e1aed:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E1B1Au); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e1b30;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
L_004e1b30:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E1B69u); fn_004ecee0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1B88u); fn_004e2b40(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1B90u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 52u; return;
}

void fn_004e1bb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC0E1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1BE5u); fn_004e0e70(cpu);
  { uint32_t _v = 0x80u; cpu.push32(_v); }
  cpu.push32(0x004E1BEFu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004e1c07;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E1C05u); fn_004ed200(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_004e1c07:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E1C34u); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e1c4a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
L_004e1c4a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E1C6Du); fn_004ed2e0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1C8Cu); fn_004e2b40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x34u)); cpu.last_ip = 0x004E1C90u; cpu.push32(0x004E1C93u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1C9Bu); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 36u; return;
}

void fn_004e1cb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC0F6u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004E1CF4u); fn_004e0e70(cpu);
  { uint32_t _v = 0x98u; cpu.push32(_v); }
  cpu.push32(0x004E1CFEu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004e1d1a;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E1D16u); fn_004ed4d0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  goto L_004e1d1c;
L_004e1d1a:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004e1d1c:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E1D49u); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e1d5f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
L_004e1d5f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E1D76u); fn_004ed5c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1D98u); fn_004e2b40(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1DA0u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

void fn_004e1dc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC10Bu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x84u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004E1DF8u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004e1e10;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E1E0Eu); fn_004ed880(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_004e1e10:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x44u)));
  cpu.push32(0x004E1E3Cu); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e1e52;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
L_004e1e52:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1E69u); fn_004e0e70(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E1E7Cu); fn_004ed8e0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E1E8Bu); fn_004ed970(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1EA9u); fn_004e2b40(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1EB1u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004e1ed0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC120u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1F05u); fn_004e0e70(cpu);
  { uint32_t _v = 0xACu; cpu.push32(_v); }
  cpu.push32(0x004E1F0Fu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004e1f27;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E1F25u); fn_004eda70(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_004e1f27:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E1F54u); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e1f6a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
L_004e1f6a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E1F9Fu); fn_004edba0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1FC0u); fn_004e2b40(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E1FC8u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 44u; return;
}

void fn_004e1fe0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC135u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E2015u); fn_004e0e70(cpu);
  { uint32_t _v = 0xACu; cpu.push32(_v); }
  cpu.push32(0x004E201Fu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004e2037;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E2035u); fn_004ede10(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_004e2037:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E2064u); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e207a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
L_004e207a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E20B7u); fn_004edf00(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E20D6u); fn_004e2b40(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E20DEu); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 52u; return;
}

void fn_004e2100(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC14Au; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E2135u); fn_004e0e70(cpu);
  { uint32_t _v = 0xB0u; cpu.push32(_v); }
  cpu.push32(0x004E213Fu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004e2157;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E2155u); fn_004ee0c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_004e2157:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x20u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E2184u); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e219a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
L_004e219a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E21D7u); fn_004ee150(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E21F6u); fn_004e2b40(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E21FEu); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 52u; return;
}

void fn_004e2220(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC15Fu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x24u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x20u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E2255u); fn_004e0e70(cpu);
  { uint32_t _v = 0xBCu; cpu.push32(_v); }
  cpu.push32(0x004E225Fu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004e2277;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E2275u); fn_004ee440(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
L_004e2277:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x24u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x20u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E22A4u); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e22ba;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x18u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x1Cu), static_cast<float>(cpu.fpu_pop()));
L_004e22ba:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x38u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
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
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E22FBu); fn_004ee4d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E231Au); fn_004e2b40(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E2322u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 56u; return;
}

void fn_004e2340(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC174u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0xD8u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004E2378u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004e2394;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E2390u); fn_004ee6f0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  goto L_004e2396;
L_004e2394:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004e2396:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004E23B4u); fn_004e0e70(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E23DAu); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e23f0;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
L_004e23f0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_004e2432;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x38u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x3Cu)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  goto L_004e246c;
L_004e2432:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x38u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x3Cu)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
L_004e246c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E2483u); fn_004ee810(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E2492u); fn_004eec80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E24B1u); fn_004e2b40(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E24B9u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 60u; return;
}

void fn_004e24d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC189u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x18u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E2504u); fn_004e0e70(cpu);
  { uint32_t _v = 0xCCu; cpu.push32(_v); }
  cpu.push32(0x004E250Eu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004e252a;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E2526u); fn_004ef6d0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  goto L_004e252c;
L_004e252a:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004e252c:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E2559u); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e256f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
L_004e256f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E25A0u); fn_004ef840(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5CFFC0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E25C3u); fn_004e2b40(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x80u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x7Cu))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32((cpu.esi + 0x1Cu), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(cpu.st(1));
  cpu.wrf32((cpu.esi + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xBCu))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x78u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004E25F3u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 40u; return;
}

void fn_004e2610(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC19Eu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E2644u); fn_004e0e70(cpu);
  { uint32_t _v = 0xFCu; cpu.push32(_v); }
  cpu.push32(0x004E264Eu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004e266a;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E2666u); fn_004f0300(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  goto L_004e266c;
L_004e266a:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004e266c:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x1Cu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.push32(0x004E2699u); fn_004e7a60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e26af;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x48u))));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0x14u), static_cast<float>(cpu.fpu_pop()));
L_004e26af:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x30u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x34u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x38u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x28u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E26F0u); fn_004f0430(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5CFFCCu; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E2713u); fn_004e2b40(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x88u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x84u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32((cpu.esi + 0x1Cu), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(cpu.st(1));
  cpu.wrf32((cpu.esi + 0x20u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8Cu))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x90u))));
  cpu.st(0) = cpu.st(0) + cpu.st(1);
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004E2749u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 56u; return;
}

void fn_004e2760(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x68u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x40u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_004e2793;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E2786u); fn_004e0be0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.wr32((cpu.ecx + 0x40u), static_cast<uint32_t>(0x0u));
L_004e2793:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x68u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.ecx = static_cast<uint32_t>(0x9u);
  cpu.rep_movsd();
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x48u)); cpu.last_ip = 0x004E27B1u; cpu.push32(0x004E27B4u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x68u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.push32(0x004E27C4u); fn_004e74a0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 40u; return;
}

void fn_004e27d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and8(cpu.rd8((cpu.ebx + 0x10u)), 0x1u);
  if (cpu.cc_e()) goto L_004e2855;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e2819;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x38u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  cpu.ecx = static_cast<uint32_t>(0x9u);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x4Cu)); cpu.last_ip = 0x004E2800u; cpu.push32(0x004E2803u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x3Cu)));
  cpu.wr32((cpu.ecx + 0x34u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 40u; return;
L_004e2819:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e2855;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x68u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.ecx = static_cast<uint32_t>(0x9u);
  cpu.rep_movsd();
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x48u)); cpu.last_ip = 0x004E283Bu; cpu.push32(0x004E283Eu); call_indirect(cpu, _t); }
  cpu.sub32(cpu.rd32((cpu.ebp + 0x14u)), 0x1Cu);
  if (cpu.cc_ne()) goto L_004e2855;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x68u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x40u)));
  cpu.wr32((cpu.ebx + 0x74u), static_cast<uint32_t>(cpu.ecx));
L_004e2855:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 40u; return;
}

void fn_004e2860(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and8(cpu.rd8((cpu.ebx + 0x10u)), 0x1u);
  if (cpu.cc_e()) goto L_004e28d1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e28da;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x3Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x60u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e28d1;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x1Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004e28d1;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004e28d1;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x20u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004e28d1;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ecx + 0x28u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004e28d1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ecx + 0x2Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x34u), static_cast<uint32_t>(0x1u));
L_004e28d1:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004e28da:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004e28d1;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
L_004e28e6:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e2923;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x1Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004e2923;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x24u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_004e2923;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x20u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004e2923;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x28u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_004e292d;
L_004e2923:;
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.sub32(cpu.edx, cpu.ecx);
  if (cpu.cc_ge()) goto L_004e28d1;
  goto L_004e28e6;
L_004e292d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.wr32((cpu.eax + 0x38u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.eax + 0x30u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x34u), static_cast<uint32_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004e2960(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004e2980;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x68u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x3Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004e2980;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x50u)); cpu.last_ip = 0x004E297Du; cpu.push32(0x004E2980u); call_indirect(cpu, _t); }
L_004e2980:;
  cpu.esp += 4u; return;
}

void fn_004e2990(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004e29b5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ne()) goto L_004e29b5;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x68u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x50u)); cpu.last_ip = 0x004E29B2u; cpu.push32(0x004E29B5u); call_indirect(cpu, _t); }
L_004e29b5:;
  cpu.esp += 4u; return;
}

void fn_004e29c0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004e29e9;
L_004e29cd:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x3Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e29e1;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x50u)); cpu.last_ip = 0x004E29DEu; cpu.push32(0x004E29E1u); call_indirect(cpu, _t); }
L_004e29e1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x2Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004e29cd;
L_004e29e9:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e29f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x28u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5C8B1Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.ecx, 0x1u);
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x0u));
  if (cpu.cc_ne()) goto L_004e2a50;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x3Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_004e2a50;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x38u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  cpu.ecx = static_cast<uint32_t>(0x9u);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x4Cu)); cpu.last_ip = 0x004E2A37u; cpu.push32(0x004E2A3Au); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x3Cu)));
  cpu.wr32((cpu.ecx + 0x34u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004e2a50:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_le()) goto L_004e2b2e;
L_004e2a60:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x34u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e2b1f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x68u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x3Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e2a8b;
  cpu.sub32(cpu.edx, cpu.esi);
  if (cpu.cc_e()) goto L_004e2a8b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x50u)); cpu.last_ip = 0x004E2A88u; cpu.push32(0x004E2A8Bu); call_indirect(cpu, _t); }
L_004e2a8b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x68u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x68u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x40u)));
  cpu.wr32((cpu.ebx + 0x74u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.sub32(cpu.rd32((cpu.edx + 0x38u)), 0x1u);
  if (cpu.cc_ne()) goto L_004e2ad9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x50u)); cpu.last_ip = 0x004E2AB5u; cpu.push32(0x004E2AB8u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  cpu.ecx = static_cast<uint32_t>(0x9u);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E2ACEu); fn_004e2760(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E2AD7u); fn_004e0a90(cpu);
  goto L_004e2b0f;
L_004e2ad9:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E2AE0u); fn_004e0ad0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004E2AECu); fn_004e5890(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004e2b12;
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x24u));
  cpu.ecx = static_cast<uint32_t>(0x9u);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E2B0Fu); fn_004e2760(cpu);
L_004e2b0f:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_004e2b12:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.esi * 4u))));
  cpu.wr32((cpu.eax + 0x34u), static_cast<uint32_t>(0x0u));
L_004e2b1f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_l()) goto L_004e2a60;
L_004e2b2e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e2b40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E2B58u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004e2b79;
L_004e2b66:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edi + (cpu.eax * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_004e2b66;
L_004e2b79:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004e2b8c;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E2B89u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e2b8c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.edi + (cpu.eax * 4u)), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.edx + 0x54u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.wrf32((cpu.edx + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x14u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x1Cu))));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.edx + 0x50u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wr32((cpu.edx + 0x5Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.edx + 0x58u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.edx + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32((cpu.edx + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x24u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  cpu.wrf32((cpu.edx + 0x28u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.edx + 0x64u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.edx + 0x48u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.edx + 0x4Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.edx + 0x18u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_ne()) goto L_004e2bef;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
L_004e2bef:;
  cpu.wr32((cpu.edx + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.and32(cpu.ebx, cpu.ebx);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_e()) goto L_004e2c14;
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_004e2c14;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.push32(0x004E2C14u); fn_004e7470(cpu);
L_004e2c14:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 36u; return;
}

void fn_004e2c20(Cpu& cpu) {
  goto L_004e2c30;
L_004e2c30:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B3228u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6B0108u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004e2c50(Cpu& cpu) {
  goto L_004e2c60;
L_004e2c60:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6B0108u)));
  cpu.wrf32(0x6B010Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004e2c80(Cpu& cpu) {
  goto L_004e2c90;
L_004e2c90:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3228u)));
  cpu.wrf32(0x6B0120u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004e2cb0(Cpu& cpu) {
  goto L_004e2cc0;
L_004e2cc0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B3228u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6B011Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004e2ce0(Cpu& cpu) {
  goto L_004e2cf0;
L_004e2cf0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B322Cu)));
  cpu.wrf32(0x6B0118u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004e2d10(Cpu& cpu) {
  goto L_004e2d20;
L_004e2d20:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B3230u)));
  cpu.wrf32(0x6B0114u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004e2d40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004E2D4Bu); fn_004e0870(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004e2d5a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004E2D57u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e2d5a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e2d70(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp += 4u; return;
}

void fn_004e2d80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x31u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004e2db8;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004E2DB3u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e2db8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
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

void fn_004e2df0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC280u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004E2E18u); fn_004a0ce0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x4Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004E2E25u); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x54u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004E2E31u); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x5Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x004E2E3Du); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x64u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.push32(0x004E2E49u); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x6Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  cpu.push32(0x004E2E55u); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x74u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  cpu.push32(0x004E2E61u); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x7Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x6u));
  cpu.push32(0x004E2E6Du); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x84u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x7u));
  cpu.push32(0x004E2E7Cu); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x8Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x8u));
  cpu.push32(0x004E2E8Bu); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x94u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x9u));
  cpu.push32(0x004E2E9Au); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x9Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xAu));
  cpu.push32(0x004E2EA9u); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xA4u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xBu));
  cpu.push32(0x004E2EB8u); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xACu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xCu));
  cpu.push32(0x004E2EC7u); fn_0049f150(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0xB4u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xDu));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E2ED8u); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0xBCu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xEu));
  cpu.push32(0x004E2EE7u); fn_0049f150(cpu);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xFu));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x5B3288u));
  cpu.wr32((cpu.ebx + 0x10Cu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x108u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x138u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ebx + 0xECu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0xF8u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x24u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x18u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x1Cu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x20u), static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = 0x6Cu; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x13Cu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x140u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x2Cu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004E2F38u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x10u));
  if (cpu.cc_e()) goto L_004e2f4f;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E2F4Du); fn_004e7440(cpu);
  goto L_004e2f51;
L_004e2f4f:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004e2f51:;
  cpu.wr32((cpu.ebx + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0x3EA8F5C3u);
  { uint32_t _v = 0x50u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xFu));
  cpu.wr32((cpu.ebx + 0x44u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x48u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x34u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x30u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0xC8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0xCCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0xD0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E2F88u); fn_00577360(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x10u)));
  { uint32_t _v = 0x213u; cpu.push32(_v); }
  cpu.ch = static_cast<uint8_t>(cpu.or8(cpu.ch, 0x4u));
  cpu.wr32((cpu.ebx + 0x14Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x114u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ebx + 0x148u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebx + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004E2FB1u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E2FB7u); fn_00581743(cpu);
  cpu.wr32((cpu.ebx + 0xE0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.sub32(cpu.eax, 0x132u);
  if (cpu.cc_ge()) goto L_004e2fef;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_004e2fd9;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E2FD6u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e2fd9:;
  { uint32_t _v = 0x132u; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x4u), static_cast<uint32_t>(0x132u));
  cpu.push32(0x004E2FEAu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(cpu.eax));
L_004e2fef:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = 0x214u; cpu.push32(_v); }
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004E2FFEu); fn_00534790(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB8u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004e305d;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004e3054;
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_e()) goto L_004e3039;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E3036u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e3039:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0xB8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E3048u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0xB4u), static_cast<uint32_t>(cpu.eax));
L_004e3054:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB4u)));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
L_004e305d:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB4u)));
  cpu.esi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0xB4u));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5CFFDCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E3087u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x215u; cpu.push32(_v); }
  cpu.push32(0x004E3091u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0xB4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E30A2u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5CFFE0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E30AEu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x216u; cpu.push32(_v); }
  cpu.push32(0x004E30B8u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E30C3u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5CFFE4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E30CFu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x217u; cpu.push32(_v); }
  cpu.push32(0x004E30D9u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E30E4u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5CFFE8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E30F0u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x218u; cpu.push32(_v); }
  cpu.push32(0x004E30FAu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3105u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5CFFECu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E3111u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x219u; cpu.push32(_v); }
  cpu.push32(0x004E311Bu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3126u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5CFFF0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E3132u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x21Au; cpu.push32(_v); }
  cpu.push32(0x004E313Cu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3147u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5CFFF4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E3153u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x21Bu; cpu.push32(_v); }
  cpu.push32(0x004E315Du); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3168u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5CFFF8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E3174u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x21Cu; cpu.push32(_v); }
  cpu.push32(0x004E317Eu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E3189u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5CFFFCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E3195u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x21Du; cpu.push32(_v); }
  cpu.push32(0x004E319Fu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E31AAu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D0000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E31B6u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x21Eu; cpu.push32(_v); }
  cpu.push32(0x004E31C0u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E31CBu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D0004u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E31D7u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x21Fu; cpu.push32(_v); }
  cpu.push32(0x004E31E1u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E31ECu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D0008u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E31F8u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x220u; cpu.push32(_v); }
  cpu.push32(0x004E3202u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E320Du); fn_0049f3e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC0u)));
  cpu.sub32(cpu.eax, 0x132u);
  if (cpu.cc_ge()) goto L_004e324a;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e322d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xBCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E322Au); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e322d:;
  { uint32_t _v = 0x132u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0xC0u), static_cast<uint32_t>(0x132u));
  cpu.push32(0x004E3241u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0xBCu), static_cast<uint32_t>(cpu.eax));
L_004e324a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xBCu)));
  { uint32_t _v = 0x221u; cpu.push32(_v); }
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004E325Du); fn_00534790(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xC0u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004e32b9;
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_le()) goto L_004e32b0;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e3298;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xBCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E3295u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e3298:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0xC0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004E32A4u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0xBCu), static_cast<uint32_t>(cpu.eax));
L_004e32b0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xBCu)));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
L_004e32b9:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xBCu)));
  cpu.esi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0xBCu));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D000Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E32E3u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x222u; cpu.push32(_v); }
  cpu.push32(0x004E32EDu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0xBCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E32FEu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D0010u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E330Au); fn_0049f3e0(cpu);
  { uint32_t _v = 0x223u; cpu.push32(_v); }
  cpu.push32(0x004E3314u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E331Fu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D0014u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E332Bu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x224u; cpu.push32(_v); }
  cpu.push32(0x004E3335u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3340u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D0018u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E334Cu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x225u; cpu.push32(_v); }
  cpu.push32(0x004E3356u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3361u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D001Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E336Du); fn_0049f3e0(cpu);
  { uint32_t _v = 0x226u; cpu.push32(_v); }
  cpu.push32(0x004E3377u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3382u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D0020u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E338Eu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x227u; cpu.push32(_v); }
  cpu.push32(0x004E3398u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E33A3u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D0024u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E33AFu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x228u; cpu.push32(_v); }
  cpu.push32(0x004E33B9u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E33C4u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D0028u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E33D0u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x229u; cpu.push32(_v); }
  cpu.push32(0x004E33DAu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E33E5u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D002Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E33F1u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x22Au; cpu.push32(_v); }
  cpu.push32(0x004E33FBu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3406u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D0030u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E3412u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x22Bu; cpu.push32(_v); }
  cpu.push32(0x004E341Cu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3427u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D0034u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E3433u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x22Cu; cpu.push32(_v); }
  cpu.push32(0x004E343Du); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3448u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D0038u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E3454u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x22Du; cpu.push32(_v); }
  cpu.push32(0x004E345Eu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3469u); fn_0049f3e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.ebx + 0x104u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e3490(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC34Fu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B3288u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFu));
  cpu.push32(0x004E34C1u); fn_004e52a0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e351d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004e351d;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.esi + 0x10Cu), static_cast<uint32_t>(cpu.eax));
L_004e34dc:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e34f1;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004E34EFu; cpu.push32(0x004E34F1u); call_indirect(cpu, _t); }
L_004e34f1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x10Cu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004e34dc;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3510u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0xF8u), static_cast<uint32_t>(0x0u));
L_004e351d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e352a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004E3528u; cpu.push32(0x004E352Au); call_indirect(cpu, _t); }
L_004e352a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e353a;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004E3538u; cpu.push32(0x004E353Au); call_indirect(cpu, _t); }
L_004e353a:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004e3552;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E3549u); fn_004e74e0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004E354Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e3552:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004e3569;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E3560u); fn_004f0d30(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004E3566u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e3569:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3Cu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e3577;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004E3575u; cpu.push32(0x004E3577u); call_indirect(cpu, _t); }
L_004e3577:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x148u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e3587;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004E3585u; cpu.push32(0x004E3587u); call_indirect(cpu, _t); }
L_004e3587:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e359a;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3597u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e359a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  cpu.wr32((cpu.esi + 0x14Cu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E35B0u); fn_005322b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x124u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E35BCu); fn_005322b0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E35C8u); fn_005322b0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x128u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E35D4u); fn_005322b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x12Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E35E0u); fn_005322b0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x130u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E35ECu); fn_005322b0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xBCu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xEu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E35FCu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB4u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xDu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E360Cu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E361Cu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA4u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xBu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E362Cu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x9Cu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0xAu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E363Cu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x9u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E364Cu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E365Cu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x7u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E366Cu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7Cu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x6u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3679u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3686u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x40u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3696u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E36A3u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E36B0u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E36BDu); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E36CAu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004E36DBu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e36f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e372a;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xC4u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xC8u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCCu)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xD0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
L_004e372a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(0x3F800000u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004e3760(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xECu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e3786;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3781u); fn_004e2860(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004e3786:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.push32(0x004E3798u); fn_004e5900(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_004e37bc;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  cpu.push32(0x004E37B6u); fn_004e2860(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_004e37d3;
L_004e37bc:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e37d3;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E37D1u); fn_004e2860(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
L_004e37d3:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004e37e0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xECu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_004e3814;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x138u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E37FBu); fn_004e5900(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_004e380d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.push32(0x004E380Du); fn_004e29c0(cpu);
L_004e380d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e3819;
L_004e3814:;
  cpu.push32(0x004E3819u); fn_004e29c0(cpu);
L_004e3819:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e3820(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC37Au; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x170u; cpu.push32(_v); }
  cpu.push32(0x004E3847u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_e()) goto L_004e385f;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E385Du); fn_004a2340(cpu);
  goto L_004e3861;
L_004e385f:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004e3861:;
  { uint32_t _v = 0x42C80000u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x404CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F19999Au; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E3886u); fn_004a2e50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x661784u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x3ECCCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x3F733333u; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8Cu), static_cast<uint32_t>(0xFF000000u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = 0x3DEB851Fu; cpu.push32(_v); }
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x64u), static_cast<uint32_t>(0x41C00000u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.push32(0x004E38BDu); fn_004a2dd0(cpu);
  { uint32_t _v = 0x11Cu; cpu.push32(_v); }
  cpu.push32(0x004E38C7u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_004e38e1;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E38DFu); fn_00596200(cpu);
  goto L_004e38e3;
L_004e38e1:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004e38e3:;
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.eax + 0xA4u), static_cast<uint32_t>(0x41200000u));
  cpu.wr32((cpu.eax + 0xA8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.eax + 0xACu), static_cast<uint32_t>(0x3F08B439u));
  cpu.wr32((cpu.eax + 0xB0u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.eax + 0x98u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.eax + 0x9Cu), static_cast<uint32_t>(0x3F5C28F6u));
  cpu.wr32((cpu.eax + 0xA0u), static_cast<uint32_t>(cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E3932u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E393Du); fn_004a0e60(cpu);
  { uint32_t _v = 0x685578u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6856A0u);
  cpu.wr32(0x6855ACu, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x6855B0u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x6855B4u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x6855B8u, static_cast<uint32_t>(0xBF800000u));
  cpu.wr32(0x6855BCu, static_cast<uint32_t>(0xBF800000u));
  cpu.wr32(0x6855C0u, static_cast<uint32_t>(0xBF800000u));
  cpu.push32(0x004E3989u); fn_004b2270(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E3994u); fn_004e4f40(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x22Eu; cpu.push32(_v); }
  cpu.push32(0x004E39A5u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E39AEu); fn_005321c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x118u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x22Fu; cpu.push32(_v); }
  cpu.push32(0x004E39C7u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E39D0u); fn_005321c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x134u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x230u; cpu.push32(_v); }
  cpu.push32(0x004E39EAu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E39F3u); fn_005321c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x120u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x231u; cpu.push32(_v); }
  cpu.push32(0x004E3A0Du); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3A16u); fn_005321c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x124u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x232u; cpu.push32(_v); }
  cpu.push32(0x004E3A2Fu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3A38u); fn_005321c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x233u; cpu.push32(_v); }
  cpu.push32(0x004E3A52u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3A5Bu); fn_005321c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x128u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x234u; cpu.push32(_v); }
  cpu.push32(0x004E3A75u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3A7Eu); fn_005321c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x12Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x235u; cpu.push32(_v); }
  cpu.push32(0x004E3A97u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3AA0u); fn_005321c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x130u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E3AB8u); fn_004e3d30(cpu);
  { uint32_t _v = 0xBCu; cpu.push32(_v); }
  cpu.push32(0x004E3AC2u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_004e3add;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E3ADBu); fn_004e6230(cpu);
  goto L_004e3adf;
L_004e3add:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004e3adf:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E3AF1u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_004e3b10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC38Fu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x2Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0xC8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0xCCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xD0u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x004E3B63u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004e3b7d;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E3B7Bu); fn_005928b0(cpu);
  goto L_004e3b7f;
L_004e3b7d:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004e3b7f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCCu)));
  { uint32_t _v = 0x3F000000u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x100u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E3BB6u); fn_005928d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x100u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.eax + 0x2Bu), static_cast<uint8_t>(0x80u));
  cpu.wr8((cpu.eax + 0x28u), static_cast<uint8_t>(0x10u));
  cpu.wr8((cpu.eax + 0x29u), static_cast<uint8_t>(0x1Fu));
  cpu.wr8((cpu.eax + 0x2Au), static_cast<uint8_t>(0x5Du));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x100u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E3BDAu); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x100u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFFFFFEu));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004E3BF9u); fn_004e4f40(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E3C08u); fn_004e3d30(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x236u; cpu.push32(_v); }
  cpu.push32(0x004E3C19u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3C22u); fn_005321c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x118u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x237u; cpu.push32(_v); }
  cpu.push32(0x004E3C3Bu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3C44u); fn_005321c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x134u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x238u; cpu.push32(_v); }
  cpu.push32(0x004E3C5Eu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3C67u); fn_005321c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x120u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x239u; cpu.push32(_v); }
  cpu.push32(0x004E3C81u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3C8Au); fn_005321c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x124u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x23Au; cpu.push32(_v); }
  cpu.push32(0x004E3CA3u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3CACu); fn_005321c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x23Bu; cpu.push32(_v); }
  cpu.push32(0x004E3CC6u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3CCFu); fn_005321c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x128u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x23Cu; cpu.push32(_v); }
  cpu.push32(0x004E3CE9u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3CF2u); fn_005321c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x12Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x23Du; cpu.push32(_v); }
  cpu.push32(0x004E3D0Bu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E3D14u); fn_005321c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x130u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 32u; return;
}

void fn_004e3d30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AC3F1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x24u; cpu.push32(_v); }
  cpu.push32(0x004E3D57u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_e()) goto L_004e3d71;
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E3D6Fu); fn_004a3450(cpu);
  goto L_004e3d73;
L_004e3d71:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004e3d73:;
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.esi + 0x108u), static_cast<uint32_t>(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004E3D8Eu); fn_00577360(cpu);
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xF8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E3D9Bu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_004e3db5;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E3DB3u); fn_004e74d0(cpu);
  goto L_004e3db7;
L_004e3db5:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004e3db7:;
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E3DC4u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_004e3dde;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E3DDCu); fn_004f0d20(cpu);
  goto L_004e3de0;
L_004e3dde:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004e3de0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.sub32(cpu.ecx, cpu.edi);
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004e3e1d;
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E3DF6u); fn_004f0d40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  { uint32_t _v = 0x5D003Cu; cpu.push32(_v); }
  cpu.push32(0x004E3E03u); fn_004f0f40(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  { uint32_t _v = 0x12Cu; cpu.push32(_v); }
  cpu.push32(0x004E3E10u); fn_004e74f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  { uint32_t _v = 0x5D0044u; cpu.push32(_v); }
  cpu.push32(0x004E3E1Du); fn_004e7840(cpu);
L_004e3e1d:;
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xD8u), static_cast<uint32_t>(0x10u));
  cpu.push32(0x004E3E2Eu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3u));
  if (cpu.cc_e()) goto L_004e3e48;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E3E46u); fn_00532670(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
L_004e3e48:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xD8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5D004Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.push32(0x004E3E78u); fn_004e4cd0(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E3E80u); fn_00532b10(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B32C0u)));
  cpu.wrf32((cpu.esi + 0xE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.rd32(0x683100u), 0x12Cu);
  if (cpu.cc_ge()) goto L_004e3ebd;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0xE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B32BCu)));
  cpu.wr32((cpu.esi + 0xD8u), static_cast<uint32_t>(0xEu));
  cpu.wrf32((cpu.esi + 0xE4u), static_cast<float>(cpu.fpu_pop()));
L_004e3ebd:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xDCu), static_cast<uint32_t>(0x10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B012Cu));
  { uint32_t _v = 0x5D0054u; cpu.push32(_v); }
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.push32(0x004E3EE1u); fn_004e4cd0(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E3EE9u); fn_00532b10(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.esi + 0xE8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_004e3efe;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004E3EFCu; cpu.push32(0x004E3EFEu); call_indirect(cpu, _t); }
L_004e3efe:;
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.push32(0x004E3F05u); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edi));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x4u));
  if (cpu.cc_e()) goto L_004e3f2a;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004E3F20u); fn_0050e040(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E3F28u); fn_0050d6d0(cpu);
  goto L_004e3f2c;
L_004e3f2a:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004e3f2c:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D005Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x13Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E3F45u); fn_0050de90(cpu);
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.push32(0x004E3F4Cu); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edi));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x5u));
  if (cpu.cc_e()) goto L_004e3f71;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004E3F67u); fn_0050e040(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E3F6Fu); fn_0050d6d0(cpu);
  goto L_004e3f73;
L_004e3f71:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004e3f73:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D006Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x140u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E3F8Cu); fn_0050de90(cpu);
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.push32(0x004E3F93u); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edi));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x6u));
  if (cpu.cc_e()) goto L_004e3fb8;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004E3FAEu); fn_0050e040(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004E3FB6u); fn_0050d6d0(cpu);
  goto L_004e3fba;
L_004e3fb8:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004e3fba:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5D007Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x144u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E3FD3u); fn_0050de90(cpu);
  { uint32_t _v = 0x4Cu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004E3FE4u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x7u));
  if (cpu.cc_e()) goto L_004e3ffe;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004E3FFCu); fn_004f1200(cpu);
  goto L_004e4000;
L_004e3ffe:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004e4000:;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xD4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E4010u); fn_004f12d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E4017u); fn_004e4040(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004e4030(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004e4040(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x68u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.ecx + 0x64u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0x96u);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_ge()) goto L_004e407c;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e4066;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4063u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e4066:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x004E4077u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e407c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = 0x23Eu; cpu.push32(_v); }
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004E408Bu); fn_00534790(cpu);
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
  if (cpu.cc_l()) goto L_004e40d2;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004e40cd;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e40bc;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E40B9u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e40bc:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E40C8u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e40cd:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
L_004e40d2:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D0084u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E40F0u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x23Fu; cpu.push32(_v); }
  cpu.push32(0x004E40FAu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4105u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D0088u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4111u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x240u; cpu.push32(_v); }
  cpu.push32(0x004E411Bu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4126u); fn_0049f3e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x5Cu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004e414c;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.push32(0x004E414Cu); fn_00412500(cpu);
L_004e414c:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.esi = static_cast<uint32_t>(cpu.ebx);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x5Cu)));
  cpu.ebx = static_cast<uint32_t>((cpu.edx + 0x5Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x5D008Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4173u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x241u; cpu.push32(_v); }
  cpu.push32(0x004E417Du); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4188u); fn_0049f3e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x70u)));
  cpu.ebx = static_cast<uint32_t>((cpu.ecx + 0x6Cu));
  cpu.sub32(cpu.eax, 0x96u);
  if (cpu.cc_ge()) goto L_004e41bd;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e41a7;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E41A4u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e41a7:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x004E41B8u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e41bd:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = 0x294u; cpu.push32(_v); }
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004E41CCu); fn_00534790(cpu);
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
  if (cpu.cc_l()) goto L_004e4213;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004e420e;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e41fd;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E41FAu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e41fd:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E4209u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e420e:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
L_004e4213:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D0090u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4231u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x295u; cpu.push32(_v); }
  cpu.push32(0x004E423Bu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4246u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D0094u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4252u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x240u; cpu.push32(_v); }
  cpu.push32(0x004E425Cu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4267u); fn_0049f3e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x58u)));
  cpu.ebx = static_cast<uint32_t>((cpu.ecx + 0x54u));
  cpu.sub32(cpu.eax, 0x96u);
  if (cpu.cc_ge()) goto L_004e429c;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e4286;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E4283u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e4286:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x004E4297u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e429c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = 0x242u; cpu.push32(_v); }
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004E42ABu); fn_00534790(cpu);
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
  if (cpu.cc_l()) goto L_004e42f2;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004e42ed;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e42dc;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E42D9u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e42dc:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E42E8u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e42ed:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
L_004e42f2:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D0098u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4310u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x243u; cpu.push32(_v); }
  cpu.push32(0x004E431Au); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4325u); fn_0049f3e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x50u)));
  cpu.ebx = static_cast<uint32_t>((cpu.ecx + 0x4Cu));
  cpu.sub32(cpu.eax, 0x96u);
  if (cpu.cc_ge()) goto L_004e435a;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e4344;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E4341u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e4344:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x004E4355u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e435a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = 0x244u; cpu.push32(_v); }
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004E4369u); fn_00534790(cpu);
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
  if (cpu.cc_l()) goto L_004e43b0;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004e43ab;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e439a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E4397u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e439a:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E43A6u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e43ab:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
L_004e43b0:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D009Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E43CEu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x245u; cpu.push32(_v); }
  cpu.push32(0x004E43D8u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E43E3u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D00A0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E43EFu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x246u; cpu.push32(_v); }
  cpu.push32(0x004E43F9u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4404u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D00A4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4410u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x247u; cpu.push32(_v); }
  cpu.push32(0x004E441Au); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4425u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D00A8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4431u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x248u; cpu.push32(_v); }
  cpu.push32(0x004E443Bu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4446u); fn_0049f3e0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4450u); fn_004e48a0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x80u)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x7Cu));
  cpu.sub32(cpu.eax, 0x96u);
  if (cpu.cc_ge()) goto L_004e4485;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e446f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E446Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e446f:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x004E4480u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e4485:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = 0x249u; cpu.push32(_v); }
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004E4494u); fn_00534790(cpu);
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
  if (cpu.cc_l()) goto L_004e44db;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004e44d6;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e44c5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E44C2u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e44c5:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E44D1u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e44d6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_004e44db:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D00ACu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E44F9u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x24Au; cpu.push32(_v); }
  cpu.push32(0x004E4503u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E450Eu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D00B0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E451Au); fn_0049f3e0(cpu);
  { uint32_t _v = 0x24Bu; cpu.push32(_v); }
  cpu.push32(0x004E4524u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E452Fu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D00B4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E453Bu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x24Cu; cpu.push32(_v); }
  cpu.push32(0x004E4545u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4550u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D00B8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E455Cu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x24Du; cpu.push32(_v); }
  cpu.push32(0x004E4566u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4571u); fn_0049f3e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ebx = static_cast<uint32_t>((cpu.eax + 0x84u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x88u)));
  cpu.sub32(cpu.eax, 0x96u);
  if (cpu.cc_ge()) goto L_004e45ac;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e4596;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E4593u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e4596:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x004E45A7u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e45ac:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = 0x24Eu; cpu.push32(_v); }
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004E45BBu); fn_00534790(cpu);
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
  if (cpu.cc_l()) goto L_004e4602;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004e45fd;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e45ec;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E45E9u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e45ec:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004E45F8u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e45fd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
L_004e4602:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5D00BCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4620u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x24Fu; cpu.push32(_v); }
  cpu.push32(0x004E462Au); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4635u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D00C0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4641u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x250u; cpu.push32(_v); }
  cpu.push32(0x004E464Bu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4656u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D00C4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4662u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x251u; cpu.push32(_v); }
  cpu.push32(0x004E466Cu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4677u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D00C8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4683u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x252u; cpu.push32(_v); }
  cpu.push32(0x004E468Du); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4698u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D00CCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E46A4u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x253u; cpu.push32(_v); }
  cpu.push32(0x004E46AEu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E46B9u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D00D0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E46C5u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x254u; cpu.push32(_v); }
  cpu.push32(0x004E46CFu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E46DAu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D00D4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E46E6u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x255u; cpu.push32(_v); }
  cpu.push32(0x004E46F0u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E46FBu); fn_0049f3e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x8Cu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004e4724;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.push32(0x004E4724u); fn_00412500(cpu);
L_004e4724:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = 0x5D00D8u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.edx + 0x8Cu));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E474Fu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x256u; cpu.push32(_v); }
  cpu.push32(0x004E4759u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4764u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D00DCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4770u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x257u; cpu.push32(_v); }
  cpu.push32(0x004E477Au); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4785u); fn_0049f3e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xA8u)));
  cpu.ebx = static_cast<uint32_t>((cpu.ecx + 0xA4u));
  cpu.sub32(cpu.eax, 0x5Au);
  if (cpu.cc_ge()) goto L_004e47bb;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e47a8;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E47A5u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e47a8:;
  { uint32_t _v = 0x5Au; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x5Au));
  cpu.push32(0x004E47B6u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e47bb:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = 0x258u; cpu.push32(_v); }
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004E47CAu); fn_00534790(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004e4814;
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_le()) goto L_004e480f;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e47fe;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E47FBu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e47fe:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004E4807u); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e480f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
L_004e4814:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.esi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  { uint32_t _v = 0x5D00E0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4834u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x259u; cpu.push32(_v); }
  cpu.push32(0x004E483Eu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4849u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D00E4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4855u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x25Au; cpu.push32(_v); }
  cpu.push32(0x004E485Fu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E486Au); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5D00E8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4876u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x25Bu; cpu.push32(_v); }
  cpu.push32(0x004E4880u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E488Bu); fn_0049f3e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e48a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x78u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.ecx + 0x74u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0x96u);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_ge()) goto L_004e48dc;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e48c6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E48C3u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e48c6:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x004E48D7u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e48dc:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x004E48ECu); fn_00524320(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x90u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e4934;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x004E4901u); fn_00524320(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x80u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004e4925;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4925u); fn_00412500(cpu);
L_004e4925:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  goto L_004e4967;
L_004e4934:;
  cpu.edi = static_cast<uint32_t>(0x6B01DCu);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004e4955;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4955u); fn_00412500(cpu);
L_004e4955:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x6B01DCu);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
L_004e4967:;
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x98u)));
  cpu.ebx = static_cast<uint32_t>((cpu.ecx + 0x94u));
  cpu.sub32(cpu.eax, 0x96u);
  if (cpu.cc_ge()) goto L_004e49a7;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e4991;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E498Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e4991:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x004E49A2u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e49a7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x004E49B7u); fn_00524320(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x94u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e49ff;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x004E49CCu); fn_00524320(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x84u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004e49f0;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E49F0u); fn_00412500(cpu);
L_004e49f0:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  goto L_004e4a32;
L_004e49ff:;
  cpu.edi = static_cast<uint32_t>(0x6B01E0u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004e4a20;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4A20u); fn_00412500(cpu);
L_004e4a20:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x6B01E0u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
L_004e4a32:;
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xA0u)));
  cpu.ebx = static_cast<uint32_t>((cpu.ecx + 0x9Cu));
  cpu.sub32(cpu.eax, 0xFAu);
  if (cpu.cc_ge()) goto L_004e4a72;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e4a5c;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E4A59u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e4a5c:;
  { uint32_t _v = 0xFAu; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0xFAu));
  cpu.push32(0x004E4A6Du); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e4a72:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x004E4A82u); fn_00524320(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004e4ac7;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x004E4A97u); fn_00524320(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004e4ab8;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4AB8u); fn_00412500(cpu);
L_004e4ab8:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  goto L_004e4afa;
L_004e4ac7:;
  cpu.edi = static_cast<uint32_t>(0x6B01E4u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004e4ae8;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4AE8u); fn_00412500(cpu);
L_004e4ae8:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x6B01E4u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
L_004e4afa:;
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xB0u)));
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0xACu));
  cpu.sub32(cpu.eax, 0xFAu);
  if (cpu.cc_ge()) goto L_004e4b3a;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004e4b24;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004E4B21u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e4b24:;
  { uint32_t _v = 0xFAu; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0xFAu));
  cpu.push32(0x004E4B35u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004e4b3a:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.edx, static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x004E4B4Au); fn_00524320(cpu);
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x54u));
  cpu.eax = static_cast<uint32_t>(0x5D00ECu);
L_004e4b52:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004e4b76;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004e4b72;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004e4b76;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004e4b52;
L_004e4b72:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004e4b7b;
L_004e4b76:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_004e4b7b:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004e4bba;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xBCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004e4ba1;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4BA1u); fn_00412500(cpu);
L_004e4ba1:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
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
  cpu.esp += 4u; return;
L_004e4bba:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA0u));
  cpu.push32(0x004E4BC5u); fn_00524320(cpu);
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x54u));
  cpu.eax = static_cast<uint32_t>(0x5D00F0u);
L_004e4bcd:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.eax));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8(cpu.esi));
  if (cpu.cc_ne()) goto L_004e4bf1;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_004e4bed;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x1u)));
  cpu.cl = static_cast<uint8_t>(cpu.dl);
  cpu.sub8(cpu.dl, cpu.rd8((cpu.esi + 0x1u)));
  if (cpu.cc_ne()) goto L_004e4bf1;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x2u));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_ne()) goto L_004e4bcd;
L_004e4bed:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004e4bf6;
L_004e4bf1:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_004e4bf6:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004e4c0f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0xB4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004E4C08u); fn_004a0a90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004e4c0f:;
  { uint32_t _v = 0x6B01E8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004E4C1Bu); fn_004a0a90(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004e4c30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x4Cu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E4C42u); fn_004a0a20(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004e4c7b;
  cpu.edi = static_cast<uint32_t>(0x5D00F8u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6B0144u);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(0x6B0144u);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e4c7b:;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004E4C88u); fn_004a0910(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(0x6B0144u);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.push32(0x004E4CB3u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>(0x6B0144u);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e4cd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xFFFFFFF4u));
  cpu.sub32(cpu.eax, 0x34u);
  if (cpu.cc_a()) goto L_004e4d33;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x4E4D60u)));
  { uint32_t _t = cpu.rd32(((cpu.edx * 4u) + 0x4E4D40u)); switch (_t) { case 0x004E4CEDu: goto L_004e4ced; case 0x004E4CF7u: goto L_004e4cf7; case 0x004E4D01u: goto L_004e4d01; case 0x004E4D0Bu: goto L_004e4d0b; case 0x004E4D15u: goto L_004e4d15; case 0x004E4D1Fu: goto L_004e4d1f; case 0x004E4D29u: goto L_004e4d29; case 0x004E4D33u: goto L_004e4d33; default: cpu.last_ip = 0x004E4CE6u; tail_indirect(cpu, _t); return; } }
L_004e4ced:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x118u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e4cf7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x134u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e4d01:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x124u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e4d0b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x11Cu)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e4d15:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x128u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e4d1f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x12Cu)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e4d29:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x130u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e4d33:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x120u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e4da0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B01C4u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and8(cpu.al, 0x1u);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ne()) goto L_004e4dc7;
  cpu.dl = static_cast<uint8_t>(cpu.al);
  { uint32_t _v = 0x4E4F10u; cpu.push32(_v); }
  cpu.dl = static_cast<uint8_t>(cpu.or8(cpu.dl, 0x1u));
  cpu.wr8(0x6B01C4u, static_cast<uint8_t>(cpu.dl));
  cpu.push32(0x004E4DC4u); fn_00582a57(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004e4dc7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  if (cpu.cc_e()) goto L_004e4e46;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_004e4e15;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_le()) goto L_004e4e99;
  cpu.sub32(cpu.eax, 0x5u);
  if (cpu.cc_ne()) goto L_004e4e15;
  cpu.wr32(0x6B0130u, static_cast<uint32_t>(0x3EB33333u));
  cpu.wr32(0x6B0134u, static_cast<uint32_t>(0x3EB33333u));
  cpu.wr32(0x6B0138u, static_cast<uint32_t>(0x3EB33333u));
  cpu.wr32(0x6B013Cu, static_cast<uint32_t>(0x3F800000u));
  cpu.eax = static_cast<uint32_t>(0x6B0130u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e4e15:;
  cpu.wr32(0x6B0130u, static_cast<uint32_t>(0x3F6EEEEFu));
  cpu.wr32(0x6B0134u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x6B0138u, static_cast<uint32_t>(0x3E048485u));
  cpu.wr32(0x6B013Cu, static_cast<uint32_t>(0x3F800000u));
  cpu.eax = static_cast<uint32_t>(0x6B0130u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e4e46:;
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_a()) goto L_004e4eca;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x4E4EFCu)); switch (_t) { case 0x004E4E52u: goto L_004e4e52; case 0x004E4E68u: goto L_004e4e68; case 0x004E4E99u: goto L_004e4e99; case 0x004E4ECAu: goto L_004e4eca; default: cpu.last_ip = 0x004E4E4Bu; tail_indirect(cpu, _t); return; } }
L_004e4e52:;
  cpu.wr32(0x6B0130u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x6B0134u, static_cast<uint32_t>(0x3F800000u));
  goto L_004e4ede;
L_004e4e68:;
  cpu.wr32(0x6B0130u, static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32(0x6B0134u, static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32(0x6B0138u, static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32(0x6B013Cu, static_cast<uint32_t>(0x3F800000u));
  cpu.eax = static_cast<uint32_t>(0x6B0130u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e4e99:;
  cpu.wr32(0x6B0130u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x6B0134u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x6B0138u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x6B013Cu, static_cast<uint32_t>(0x3F800000u));
  cpu.eax = static_cast<uint32_t>(0x6B0130u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004e4eca:;
  cpu.wr32(0x6B0130u, static_cast<uint32_t>(0x3F800000u));
  cpu.wr32(0x6B0134u, static_cast<uint32_t>(0x0u));
L_004e4ede:;
  cpu.wr32(0x6B0138u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6B013Cu, static_cast<uint32_t>(0x3F800000u));
  cpu.eax = static_cast<uint32_t>(0x6B0130u);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004e4f10(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004e4f20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x88u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004E4F32u); fn_004e4fa0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

} // namespace mm2
