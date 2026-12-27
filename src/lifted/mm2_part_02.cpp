#include "lifted/mm2_decls.hpp"
namespace mm2 {
void fn_0042e270(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x9B4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0042E282u); fn_00437f40(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0042e290(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x9B4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0042E2AEu); fn_00437d70(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_0042e2c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x9B4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0042E2D6u); fn_00437fe0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0042e2e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x9B4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0042E2F2u); fn_00438050(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0042e300(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x9B4u)));
  fn_004381e0(cpu); return;
}

void fn_0042e310(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x9B4u)));
  fn_004381f0(cpu); return;
}

void fn_0042e320(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0042E32Cu); fn_00534600(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0042E336u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0042e340(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xAB4u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x0042E355u); fn_0050e090(cpu);
  cpu.esp += 4u; return;
}

void fn_0042e360(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_ne()) goto L_0042e380;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xAB8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.wr32((cpu.ecx + 0xAB8u), static_cast<uint32_t>(cpu.eax));
  goto L_0042e38d;
L_0042e380:;
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.dl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.wr32((cpu.ecx + 0xAB8u), static_cast<uint32_t>(cpu.edx));
L_0042e38d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xAB8u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xB40u)));
  if (cpu.cc_e()) goto L_0042e3a9;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32((cpu.ecx + 0xB40u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0042e3a9:;
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFEu));
  cpu.wr32((cpu.ecx + 0xB40u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0042e3c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xE2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x34u))));
  cpu.st(0) = -cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x3Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x40u));
  cpu.st(0) = -cpu.st(0);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = -cpu.st(0);
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0C74u)));
  cpu.wrf32((cpu.eax + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0042e420(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA23Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0042E445u); fn_004a0ce0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x2Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0042E452u); fn_004c7840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0C78u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042e480(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B0C78u));
  fn_004a0d00(cpu); return;
}

void fn_0042e490(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x28u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0042e4c0(Cpu& cpu) {
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x24u))));
  cpu.esp += 4u; return;
}

void fn_0042e4d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.rd32((cpu.esi + 0x28u)), cpu.edi);
  if (cpu.cc_e()) goto L_0042e5e1;
  cpu.ecx = static_cast<uint32_t>(0x661738u);
  cpu.push32(0x0042E4EFu); fn_004a0c60(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0042e50b;
  cpu.sub32(cpu.rd32((cpu.esi + 0x1Cu)), 0x1u);
  if (cpu.cc_ne()) goto L_0042e5e1;
  cpu.push32(0x0042E502u); fn_004c77e0(cpu);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0042e50b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x20u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_0042e526;
  cpu.sub32(cpu.rd32((cpu.esi + 0x1Cu)), 0x1u);
  if (cpu.cc_ne()) goto L_0042e526;
  cpu.push32(0x0042E523u); fn_004c77e0(cpu);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
L_0042e526:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x18u)), cpu.edi);
  if (cpu.cc_ne()) goto L_0042e56f;
  cpu.sub32(cpu.rd32((cpu.esi + 0x1Cu)), cpu.edi);
  if (cpu.cc_ne()) goto L_0042e542;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0042e542:;
  cpu.push32(0x0042E547u); fn_004c77e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x6A3D00u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0042E566u); fn_004c77e0(cpu);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0042e56f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_0042e58b;
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0042e58b:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x1Cu)), cpu.edi);
  if (cpu.cc_ne()) goto L_0042e5a2;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5CE820u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0042e5a2:;
  cpu.push32(0x0042E5A7u); fn_004c77e0(cpu);
  cpu.push32(0x0042E5ACu); fn_004c77e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x6A3D00u)));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.esi + 0x24u)))) - cpu.st(0);
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0042E5CBu); fn_004c77e0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_0042e5e1;
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.edi));
L_0042e5e1:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042e5f0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0042E5FEu); fn_004c77e0(cpu);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042e610(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(0x1u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0042e629;
  cpu.push32(0x0042E626u); fn_004c77e0(cpu);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
L_0042e629:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042e630(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x28u), static_cast<uint32_t>(0x0u));
  cpu.esp += 4u; return;
}

void fn_0042e650(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA259u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0042E676u); fn_004a0ce0(cpu);
  { uint32_t _v = 0x60u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0CACu));
  cpu.push32(0x0042E68Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_0042e6a1;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0042E69Fu); fn_00533600(cpu);
  goto L_0042e6a3;
L_0042e6a1:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0042e6a3:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4728u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4734u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0042E6BFu); fn_00533660(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0042E6C9u); fn_00533770(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0042E6D3u); fn_00533790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0042E6DDu); fn_005337b0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0042E6EFu); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(0x2u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042e710(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA26Bu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0CACu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0042e749;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0042E747u; cpu.push32(0x0042E749u); call_indirect(cpu, _t); }
L_0042e749:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0042E757u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042e770(Cpu& cpu) {
  cpu.esp += 8u; return;
}

void fn_0042e780(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(0x0u));
  fn_004a0e10(cpu); return;
}

void fn_0042e790(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0042e7a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_e()) goto L_0042e7e0;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_0042e7e0;
  cpu.sub32(cpu.edi, 0x1u);
  if (cpu.cc_ne()) goto L_0042e7c6;
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_0042e7dd;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  goto L_0042e7d0;
L_0042e7c6:;
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_0042e7dd;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0042e7dd;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0042e7d0:;
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.edx));
L_0042e7dd:;
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.edi));
L_0042e7e0:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0042e7f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xACu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0042ea3d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5E0D40u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE2Cu)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x30u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x1Cu));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0042E844u); fn_004be720(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(1));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(2) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0042e8ca;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  goto L_0042e8d3;
L_0042e8ca:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x0u));
L_0042e8d3:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0042E8DFu); fn_0042eb40(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x3Cu));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x24u));
  cpu.st(0) = -cpu.st(0);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x30u));
  cpu.st(1) = cpu.st(1) - cpu.st(0); cpu.fpu_pop();
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x48u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebx + 0x4Cu), static_cast<uint32_t>(0x40200000u));
  cpu.wr32((cpu.ebx + 0x50u), static_cast<uint32_t>(0xC0C33333u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0C08u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0CE0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x6A3B18u; cpu.push32(_v); }
  cpu.push32(0x0042E9B1u); fn_004bcd70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0042e9bd;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_ne()) goto L_0042e9d6;
L_0042e9bd:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x44u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0042e9d6;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0042E9D6u); fn_0042e7a0(cpu);
L_0042e9d6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x20u)));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_e()) goto L_0042e9e3;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_ne()) goto L_0042e9fc;
L_0042e9e3:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x44u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0042e9fc;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0042E9FCu); fn_0042e7a0(cpu);
L_0042e9fc:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5E0D40u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xE2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x1Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF84u));
  cpu.push32(0x0042EA18u); fn_004bc580(cpu);
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF84u));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF54u));
  cpu.rep_movsd();
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x30u));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF54u));
  cpu.rep_movsd();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_0042ea3d:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0042EA44u); fn_004a0db0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042ea50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0042EA5Bu); fn_0042d3c0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0042ea6a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0042EA67u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0042ea6a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0042ea80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA293u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x68u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  cpu.push32(0x0042EAAEu); fn_0043ee60(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x48u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x0042EABAu); fn_0043ee60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0042EAC8u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042eae0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0042EAEBu); fn_0042e480(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0042eafa;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0042EAF7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0042eafa:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0042eb10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0042EB1Bu); fn_0042e710(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0042eb2a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0042EB27u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0042eb2a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0042eb40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0042eb60(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0042EB68u); fn_004a0ce0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0xFFFFFFFEu));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0D00u));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.wr16((cpu.esi + 0xBCu), static_cast<uint16_t>(cpu.ax));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x1u));
  cpu.wr8((cpu.esi + 0x3Du), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.esi + 0x3Cu), static_cast<uint8_t>(cpu.al));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(0x3E570A3Du));
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(0x3E800000u));
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(0x3F47AE14u));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(0x3F400000u));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(0x44104000u));
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(0x44956000u));
  cpu.wr32((cpu.esi + 0x68u), static_cast<uint32_t>(0x42080000u));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(0x42520000u));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(0x3F99999Au));
  cpu.sub8(cpu.rd8(0x6B1987u), cpu.al);
  if (cpu.cc_e()) goto L_0042ebfa;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0CFCu)));
  goto L_0042ec00;
L_0042ebfa:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0CF8u)));
L_0042ec00:;
  cpu.wrf32((cpu.esi + 0x50u), static_cast<float>(cpu.fpu_pop()));
  cpu.sub8(cpu.rd8(0x6B1987u), cpu.al);
  if (cpu.cc_e()) goto L_0042ec13;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0CF4u)));
  goto L_0042ec19;
L_0042ec13:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0CF0u)));
L_0042ec19:;
  cpu.wrf32((cpu.esi + 0x64u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(0x3E50D0D1u));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(0x3F2AAAABu));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(0x3F4ECECFu));
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(0x44448000u));
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(0x44C58000u));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(0x41700000u));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(0x41900000u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042ec70(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B0D00u));
  fn_004a0d00(cpu); return;
}

void fn_0042ec80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA2C1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x48u)));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x70u)); cpu.last_ip = 0x0042ECB0u; cpu.push32(0x0042ECB3u); call_indirect(cpu, _t); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5C476Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0042ECC8u); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x5C4778u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C477Cu; cpu.push32(_v); }
  cpu.push32(0x0042ECDBu); fn_004c59e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0042ed14;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4788u; cpu.push32(_v); }
  cpu.wr8((cpu.esi + 0x3Du), static_cast<uint8_t>(0x1u));
  cpu.push32(0x0042ECF1u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0042ECFBu); fn_0042eef0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr8(0x6B197Du, static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0042ed14:;
  { uint32_t _v = 0x60u; cpu.push32(_v); }
  cpu.push32(0x0042ED1Bu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0042ed35;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0042ED33u); fn_00533600(cpu);
  goto L_0042ed37;
L_0042ed35:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0042ed37:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x5C47BCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0042ED58u); fn_00533660(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0042ED65u); fn_005337d0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x98u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0042ED73u); fn_004a0e60(cpu);
  { uint32_t _v = 0x60u; cpu.push32(_v); }
  cpu.push32(0x0042ED7Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_0042ed94;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0042ED92u); fn_00533600(cpu);
  goto L_0042ed96;
L_0042ed94:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0042ed96:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C47C8u; cpu.push32(_v); }
  { uint32_t _v = 0x5C47D4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0xC4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0042EDB8u); fn_00533660(cpu);
  { uint32_t _v = 0x60u; cpu.push32(_v); }
  cpu.push32(0x0042EDBFu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_0042edd9;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0042EDD7u); fn_00533600(cpu);
  goto L_0042eddb;
L_0042edd9:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0042eddb:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C47E0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C47ECu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0042EDFDu); fn_00533660(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0042EE05u); fn_004a0d70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x28u)); cpu.last_ip = 0x0042EE09u; cpu.push32(0x0042EE0Cu); call_indirect(cpu, _t); }
  { uint32_t _v = 0x5C47FCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0042EE17u); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0042ee38;
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(0x3F6B851Fu));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(0x3F570A3Du));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(0x3F472B02u));
  goto L_0042ee50;
L_0042ee38:;
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(0x3DAC0831u));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(0x3F2E147Bu));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(0x3F6B851Fu));
L_0042ee50:;
  cpu.push32(0x0042EE55u); fn_004a90b0(cpu);
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  { uint32_t _v = 0x6B1720u; cpu.push32(_v); }
  cpu.push32(0x0042EE6Bu); fn_00524610(cpu);
  cpu.and8(cpu.rd8((cpu.eax + 0xE0u)), 0x40u);
  if (cpu.cc_e()) goto L_0042ee78;
  cpu.wr8((cpu.esi + 0x3Cu), static_cast<uint8_t>(0x1u));
L_0042ee78:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0042ee90(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8(0x6B197Du))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0042EE9Du); fn_0042ef30(cpu);
  cpu.esp += 4u; return;
}

void fn_0042eea0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr16((cpu.ecx + 0xBCu), static_cast<uint16_t>(cpu.ax));
  cpu.wr32((cpu.ecx + 0x34u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0042eec0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x24u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x28u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0042eee0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_0042eef0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFEu));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_0042ef00(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_ne()) goto L_0042ef0c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.esp += 4u; return;
L_0042ef0c:;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(0x3u);
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.esp += 4u; return;
}

void fn_0042ef20(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x44u)));
  cpu.esp += 4u; return;
}

void fn_0042ef30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x48u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB8u));
  cpu.push32(0x0042EF43u); fn_004c0730(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x8Cu))));
  cpu.push32(0x0042EF56u); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x90u))));
  cpu.push32(0x0042EF6Cu); fn_00581608(cpu);
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x84u))));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0042EF79u); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x88u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0042EF8Au); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr8(0x6B197Du, static_cast<uint8_t>(cpu.cl));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.sub32(cpu.ecx, 0x3u);
  if (cpu.cc_a()) goto L_0042f174;
  { uint32_t _t = cpu.rd32(((cpu.ecx * 4u) + 0x42F184u)); switch (_t) { case 0x0042EFACu: goto L_0042efac; case 0x0042EFBCu: goto L_0042efbc; case 0x0042EFFFu: goto L_0042efff; case 0x0042F0C9u: goto L_0042f0c9; default: cpu.last_ip = 0x0042EFA5u; tail_indirect(cpu, _t); return; } }
L_0042efac:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0042EFB3u); fn_0042eef0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0042efbc:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x3Cu)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_0042efcf;
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6B197Fu));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_0042efcf;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_0042efcf:;
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xFFFFFFF6u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xFFFFFFF6u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0042EFEEu); fn_004b14c0(cpu);
  { uint32_t _v = 0x44C80000u; cpu.push32(_v); }
  { uint32_t _v = 0x41200000u; cpu.push32(_v); }
  { uint32_t _v = 0x3FA00000u; cpu.push32(_v); }
  goto L_0042f070;
L_0042efff:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x683120u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0042F017u); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6830F4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0042F023u); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6830FCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0042F033u); fn_004b14c0(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.push32(0x0042F044u); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0042F061u); fn_004b14c0(cpu);
  { uint32_t _v = 0x44C80000u; cpu.push32(_v); }
  { uint32_t _v = 0x41200000u; cpu.push32(_v); }
  { uint32_t _v = 0x40200000u; cpu.push32(_v); }
L_0042f070:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  { uint32_t _v = 0x42700000u; cpu.push32(_v); }
  cpu.push32(0x0042F080u); fn_004b1640(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1987u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0042f08e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x54u))));
  goto L_0042f091;
L_0042f08e:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x58u))));
L_0042f091:;
  cpu.wrf32((cpu.esi + 0x50u), static_cast<float>(cpu.fpu_pop()));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1987u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0042f0b3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x68u))));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32((cpu.esi + 0x64u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0042F0AAu); fn_0042eee0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0042f0b3:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x6Cu))));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32((cpu.esi + 0x64u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0042F0C0u); fn_0042eee0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0042f0c9:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.push32(0x0042F0D9u); fn_004aadc0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6830FCu));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0042F0F8u); fn_004b14c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0042F11Cu); fn_004b14c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  { uint32_t _v = 0x44C80000u; cpu.push32(_v); }
  { uint32_t _v = 0x41200000u; cpu.push32(_v); }
  { uint32_t _v = 0x3FA00000u; cpu.push32(_v); }
  { uint32_t _v = 0x42700000u; cpu.push32(_v); }
  cpu.push32(0x0042F13Bu); fn_004b1640(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1987u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0042f149;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x5Cu))));
  goto L_0042f14c;
L_0042f149:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x60u))));
L_0042f14c:;
  cpu.wrf32((cpu.esi + 0x50u), static_cast<float>(cpu.fpu_pop()));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1987u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0042f16e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x70u))));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32((cpu.esi + 0x64u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0042F165u); fn_0042eee0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0042f16e:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x74u))));
  cpu.wrf32((cpu.esi + 0x64u), static_cast<float>(cpu.fpu_pop()));
L_0042f174:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0042F17Bu); fn_0042eee0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0042f1a0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_0042f1b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xD0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebx + 0x3Du)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0042f570;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.push32(0x0042F1CFu); fn_004c0730(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x48u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x20u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_0042f21b;
  cpu.st(0) = std::sqrt(cpu.st(0));
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  goto L_0042f224;
L_0042f21b:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
L_0042f224:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0042F230u); fn_0042eb40(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF70u));
  cpu.push32(0x0042F23Bu); fn_004c0730(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  cpu.push32(0x0042F246u); fn_004c0730(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1986u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0042f26e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFF78u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFF70u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFF90u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFF98u), static_cast<uint32_t>(cpu.eax));
L_0042f26e:;
  { uint32_t _v = 0xBFC90FDBu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  cpu.push32(0x0042F27Eu); fn_004c1c00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF70u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  cpu.push32(0x0042F294u); fn_004c0fc0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x48u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x24u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x44u)));
  cpu.sub32(cpu.eax, 0x3u);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1987u));
  if (cpu.cc_ne()) goto L_0042f37f;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0042f2c5;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x5Cu))));
  goto L_0042f2c8;
L_0042f2c5:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x60u))));
L_0042f2c8:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x60u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x5Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x4Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x50u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(3)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0042f2f9;
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x50u))));
  cpu.wrf32((cpu.ebx + 0x50u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0042f31f;
  cpu.wrf32((cpu.ebx + 0x50u), static_cast<float>(cpu.fpu_pop()));
  goto L_0042f321;
L_0042f2f9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x50u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(3)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0042f31b;
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebx + 0x50u)))) - cpu.st(0);
  cpu.wrf32((cpu.ebx + 0x50u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0042f31f;
  cpu.wrf32((cpu.ebx + 0x50u), static_cast<float>(cpu.fpu_pop()));
  goto L_0042f321;
L_0042f31b:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_0042f31f:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_0042f321:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1987u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0042f32f;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x70u))));
  goto L_0042f332;
L_0042f32f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x74u))));
L_0042f332:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x74u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x70u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x4Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(3)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0042f36a;
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.wrf32((cpu.ebx + 0x64u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0042f44c;
  cpu.wrf32((cpu.ebx + 0x64u), static_cast<float>(cpu.fpu_pop()));
  goto L_0042f44e;
L_0042f36a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(3)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0042f448;
  goto L_0042f432;
L_0042f37f:;
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0042f388;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x54u))));
  goto L_0042f38b;
L_0042f388:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x58u))));
L_0042f38b:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x58u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x54u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x4Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x50u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(3)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0042f3bc;
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x50u))));
  cpu.wrf32((cpu.ebx + 0x50u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0042f3e2;
  cpu.wrf32((cpu.ebx + 0x50u), static_cast<float>(cpu.fpu_pop()));
  goto L_0042f3e4;
L_0042f3bc:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x50u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(3)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0042f3de;
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebx + 0x50u)))) - cpu.st(0);
  cpu.wrf32((cpu.ebx + 0x50u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0042f3e2;
  cpu.wrf32((cpu.ebx + 0x50u), static_cast<float>(cpu.fpu_pop()));
  goto L_0042f3e4;
L_0042f3de:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_0042f3e2:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_0042f3e4:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1987u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0042f3f2;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x68u))));
  goto L_0042f3f5;
L_0042f3f2:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x6Cu))));
L_0042f3f5:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x6Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebx + 0x68u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x4Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(3)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0042f426;
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.wrf32((cpu.ebx + 0x64u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0042f44c;
  cpu.wrf32((cpu.ebx + 0x64u), static_cast<float>(cpu.fpu_pop()));
  goto L_0042f44e;
L_0042f426:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.fpu_cmp(cpu.st(0), cpu.st(3)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0042f448;
L_0042f432:;
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u)))) - cpu.st(0);
  cpu.wrf32((cpu.ebx + 0x64u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0042f44c;
  cpu.wrf32((cpu.ebx + 0x64u), static_cast<float>(cpu.fpu_pop()));
  goto L_0042f44e;
L_0042f448:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_0042f44c:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_0042f44e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x50u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x94u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683124u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_0042f46d;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0042F46Au); fn_004b2ee0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0042f46d:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0042F478u); fn_004b2a20(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x78u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0478u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.push32(0x0042F48Du); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x7Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0478u)));
  cpu.dl = static_cast<uint8_t>(cpu.al);
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0xFFu));
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, 0xFFFFFF00u));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0042F4AFu); fn_00581608(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x80u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0478u)));
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0042F4D0u); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.and32(cpu.eax, 0xFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.push32(0x0042F4E2u); fn_004aadc0(cpu);
  cpu.ecx = static_cast<uint32_t>(0x10u);
  cpu.esi = static_cast<uint32_t>(0x6A3B48u);
  cpu.edi = static_cast<uint32_t>(0x685538u);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.cl = static_cast<uint8_t>(cpu.or8(cpu.cl, 0x88u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x98u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x4u)); cpu.last_ip = 0x0042F50Du; cpu.push32(0x0042F510u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0042F517u); fn_0042f890(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0042F51Eu); fn_0042f830(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0042F525u); fn_0042f7d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0042F52Cu); fn_0042f690(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.sub32(cpu.eax, 0x2u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_0042f53f;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0042F53Fu); fn_0042f9a0(cpu);
L_0042f53f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6830FCu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683124u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_0042f557;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0042F554u); fn_004b2ee0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0042f557:;
  cpu.sub32(cpu.rd32((cpu.ebx + 0x44u)), 0x3u);
  if (cpu.cc_ne()) goto L_0042f570;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.push32(0x0042F56Du); fn_004aadc0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
L_0042f570:;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042f580(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.push32(0x0042F596u); fn_004bbfb0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3B28u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3B2Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3B30u));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0042F5B8u); fn_004bee90(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B04E4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0042F5D0u); fn_004be500(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(((cpu.edx * 4u) + 0x5C4740u)));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.rep_movsd();
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0042F5EFu); fn_0042f600(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x34u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0042f600(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0042F60Cu); fn_004a5f00(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x685538u; cpu.push32(_v); }
  cpu.push32(0x0042F61Au); fn_0042fcf0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.dl = static_cast<uint8_t>(cpu.or8(cpu.dl, 0x88u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0042F630u); fn_004a5ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.push32(0x0042F639u); fn_004a5500(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(0x661974u, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0042F64Bu; cpu.push32(0x0042F651u); call_indirect(cpu, _t); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0xBF333333u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0042F65Du; cpu.push32(0x0042F663u); call_indirect(cpu, _t); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3F333333u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0042F66Fu; cpu.push32(0x0042F675u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x40u));
  cpu.push32(0x0042F67Du); fn_004a5a90(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0042F686u); fn_004a5f00(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042f690(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x34u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0042F6A5u); fn_004bbfb0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x64u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B03ECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32((cpu.esi + 0x64u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0042F6C4u); fn_0042f580(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0D34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0042F6E3u); fn_0042f580(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042f6f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x64u))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5C4768u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0042F70Fu); fn_004be6c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0042f735;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_0042f735:;
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0428u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x685538u; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0042F74Cu); fn_0042fcf0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856C0u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.bl = static_cast<uint8_t>(cpu.or8(cpu.bl, 0x88u));
  cpu.and8(cpu.al, cpu.al);
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ebx));
  cpu.bl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.sub8(cpu.al, 0x1u);
  if (cpu.cc_e()) goto L_0042f77f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856C0u, static_cast<uint8_t>(0x1u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0042f77f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xC0u)));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0042F79Bu); fn_004a4550(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and8(cpu.bl, cpu.bl);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  if (cpu.cc_ne()) goto L_0042f7bd;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856C0u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0042f7bd;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856C0u, static_cast<uint8_t>(0x0u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0042f7bd:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0042f7d0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub16(cpu.rd16((cpu.esi + 0xBCu)), cpu.di);
  if (cpu.cc_le()) goto L_0042f81f;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_0042f7e2:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0042f80f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0042f80f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B16FCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0042f806;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_0042f808;
L_0042f806:;
  { uint32_t _v = 0x7u; cpu.push32(_v); }
L_0042f808:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0042F80Fu); fn_0042f580(cpu);
L_0042f80f:;
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.esi + 0xBCu)))));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x28u));
  cpu.sub32(cpu.edi, cpu.edx);
  if (cpu.cc_l()) goto L_0042f7e2;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0042f81f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042f830(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub16(cpu.rd16(0x6B2E60u), cpu.si);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_le()) goto L_0042f886;
L_0042f83f:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B2E10u);
  cpu.push32(0x0042F84Au); fn_005348f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0042F851u); fn_0053e400(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0042f85c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x38u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0042f87a;
L_0042f85c:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B2E10u);
  cpu.push32(0x0042F867u); fn_005348f0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x6Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0042F87Au); fn_0042f580(cpu);
L_0042f87a:;
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16(0x6B2E60u))));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_0042f83f;
L_0042f886:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042f890(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0042f98f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0042f98f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_0042f98f;
L_0042f8c1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x40u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  cpu.sub32(cpu.edx, 0x3u);
  if (cpu.cc_ne()) goto L_0042f911;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0042f944;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0042f909;
  cpu.sub32(cpu.ebx, cpu.esi);
  if (cpu.cc_ne()) goto L_0042f903;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  goto L_0042f97b;
L_0042f903:;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_0042f979;
L_0042f909:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  goto L_0042f97b;
L_0042f911:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x30u)));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.esi, cpu.ecx);
  if (cpu.cc_ge()) goto L_0042f93a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0042f982;
  cpu.sub32(cpu.ebx, cpu.esi);
  if (cpu.cc_ne()) goto L_0042f932;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  goto L_0042f97b;
L_0042f932:;
  cpu.and8(cpu.rd8((cpu.eax + 0x20u)), 0x1u);
  if (cpu.cc_ne()) goto L_0042f982;
  goto L_0042f975;
L_0042f93a:;
  cpu.sub32(cpu.rd32((cpu.eax + 0x50u)), cpu.ecx);
  if (cpu.cc_ne()) goto L_0042f94c;
  cpu.sub32(cpu.edx, 0x1u);
  if (cpu.cc_ne()) goto L_0042f94c;
L_0042f944:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  goto L_0042f97b;
L_0042f94c:;
  cpu.sub32(cpu.edx, 0x4u);
  if (cpu.cc_e()) goto L_0042f956;
  cpu.sub32(cpu.edx, 0x6u);
  if (cpu.cc_ne()) goto L_0042f982;
L_0042f956:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0042f982;
  cpu.sub32(cpu.ebx, cpu.esi);
  if (cpu.cc_ne()) goto L_0042f96f;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  goto L_0042f97b;
L_0042f96f:;
  cpu.and8(cpu.rd8((cpu.eax + 0x20u)), 0x1u);
  if (cpu.cc_ne()) goto L_0042f982;
L_0042f975:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
L_0042f979:;
  { uint32_t _v = 0x2u; cpu.push32(_v); }
L_0042f97b:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0042F982u); fn_0042f6f0(cpu);
L_0042f982:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.rd32((cpu.eax + 0x30u)));
  if (cpu.cc_l()) goto L_0042f8c1;
L_0042f98f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042f9a0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0042f9f1;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.push32(0x0042F9B2u); fn_0042f6f0(cpu);
  cpu.sub32(cpu.rd32(0x6B18BCu), 0x2u);
  if (cpu.cc_ne()) goto L_0042f9d7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0042F9C8u); fn_0042f6f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0042F9D5u); fn_0042f6f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0042f9d7:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.push32(0x0042F9E4u); fn_0042f6f0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.push32(0x0042F9F1u); fn_0042f6f0(cpu);
L_0042f9f1:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042fa00(Cpu& cpu) {
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1987u));
  cpu.and8(cpu.al, cpu.al);
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.wr8(0x6B1987u, static_cast<uint8_t>(cpu.al));
  cpu.esp += 4u; return;
}

void fn_0042fa10(Cpu& cpu) {
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1986u));
  cpu.and8(cpu.al, cpu.al);
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.wr8(0x6B1986u, static_cast<uint8_t>(cpu.al));
  cpu.esp += 4u; return;
}

void fn_0042fa20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.wr8(0x6B1987u, static_cast<uint8_t>(cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0042fa40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  cpu.wr8(0x6B1986u, static_cast<uint8_t>(cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0042fa60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x84u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4804u; cpu.push32(_v); }
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0042FA83u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x8Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5C480Cu; cpu.push32(_v); }
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0042FA9Cu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x6B1987u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4810u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0042FAB3u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x4Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4818u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0042FAC9u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x54u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4828u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0042FADFu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x58u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4834u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0042FAF5u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x68u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4840u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0042FB0Bu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x6Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4850u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0042FB21u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x5Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4860u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0042FB37u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x60u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4870u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0042FB4Du); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x70u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4880u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0042FB63u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x74u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4890u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0042FB79u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x78u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5C48A0u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0042FB8Fu); fn_004a79d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0042fba0(Cpu& cpu) {
  goto L_0042fbb0;
L_0042fbb0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0CE4u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x627548u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0042fbd0(Cpu& cpu) {
  goto L_0042fbe0;
L_0042fbe0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x627548u)));
  cpu.wrf32(0x62754Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0042fc00(Cpu& cpu) {
  goto L_0042fc10;
L_0042fc10:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0CE4u)));
  cpu.wrf32(0x62755Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0042fc30(Cpu& cpu) {
  goto L_0042fc40;
L_0042fc40:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0CE4u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x627558u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0042fc60(Cpu& cpu) {
  goto L_0042fc70;
L_0042fc70:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0CE8u)));
  cpu.wrf32(0x627554u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0042fc90(Cpu& cpu) {
  goto L_0042fca0;
L_0042fca0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0CECu)));
  cpu.wrf32(0x627550u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0042fcc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0042FCCBu); fn_0042ec70(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0042fcda;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0042FCD7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0042fcda:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0042fcf0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.wr32((cpu.eax + 0x14u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x14u)));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.eax + 0x1Cu), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.wr32((cpu.eax + 0x20u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x20u)));
  cpu.wr32((cpu.eax + 0x28u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.eax + 0x30u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x28u)));
  cpu.wr32((cpu.eax + 0x34u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.wr32((cpu.eax + 0x38u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x3Cu), static_cast<uint32_t>(0x3F800000u));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042fd60(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C48ACu);
  cpu.esp += 4u; return;
}

void fn_0042fd70(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0042FD78u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0D38u));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0x3F800000u);
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(0x41A00000u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042fdb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA2D8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0D38u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0042fde9;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0042FDE7u; cpu.push32(0x0042FDE9u); call_indirect(cpu, _t); }
L_0042fde9:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0042FDF7u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042fe10(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0042FE1Cu); fn_0042ffd0(cpu);
  cpu.esp += 12u; return;
}

void fn_0042fe20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0042fe57;
  cpu.push32(0x0042FE41u); fn_0052e310(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0042fefb;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0042FE50u); fn_0042ff30(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0042fe57:;
  cpu.push32(0x0042FE5Cu); fn_0052e310(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0042fe67;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0042FE67u); fn_0042ff10(cpu);
L_0042fe67:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x2Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop();
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_0042fe93;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0042fe90;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  goto L_0042fe93;
L_0042fe90:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
L_0042fe93:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / cpu.st(1);
  cpu.wrf32((cpu.esi + 0x20u), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0042fec7;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0042FEC0u); fn_0042ffd0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0042fec7:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0364u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0042feee;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0042FEE7u); fn_0042ffd0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0042feee:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wrf32((cpu.esi + 0x24u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0042FEFBu); fn_0042ffd0(cpu);
L_0042fefb:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0042ff10(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(0x661738u);
  cpu.push32(0x0042FF1Au); fn_004a0c60(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0042ff2b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x0042FF2Bu); fn_0052e2b0(cpu);
L_0042ff2b:;
  cpu.esp += 4u; return;
}

void fn_0042ff30(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x0042FF3Du); fn_0052e2e0(cpu);
  cpu.esp += 4u; return;
}

void fn_0042ff40(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0042FF48u); fn_0042ff30(cpu);
  cpu.eax = static_cast<uint32_t>(0x3F800000u);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0xBF800000u);
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0042FF65u); fn_0042ffd0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042ff70(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x0042FF7Du); fn_0052e310(cpu);
  cpu.esp += 4u; return;
}

void fn_0042ff80(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x0042FF90u); fn_0052e310(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0042ffc9;
  cpu.sub32(cpu.rd32((cpu.esi + 0x1Cu)), 0x1u);
  if (cpu.cc_ne()) goto L_0042ffc9;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x28u))));
  cpu.wrf32((cpu.esi + 0x28u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x20u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0042ffc9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0042FFC9u); fn_0050e090(cpu);
L_0042ffc9:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0042ffd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x20u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x34u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_0042fff4;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x24u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.esi + 0x38u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_00430015;
L_0042fff4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x00430009u); fn_0052e340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.eax));
L_00430015:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00430020(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0043002Bu); fn_0042fdb0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0043003a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00430037u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0043003a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00430042(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA31Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.push32(0x00430075u); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, 0xFFFFFFFFu));
  cpu.sub32(cpu.edi, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_00430099;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00430091u); fn_0050e030(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00430099u); fn_0050d6d0(cpu);
L_00430099:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C48CCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004300AFu); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0x3F51EB85u; cpu.push32(_v); }
  cpu.push32(0x004300BCu); fn_0050da30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004300C9u); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_004300ee;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004300E4u); fn_0050e030(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004300ECu); fn_0050d6d0(cpu);
  goto L_004300f0;
L_004300ee:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004300f0:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C48DCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00430106u); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = 0x3F59999Au; cpu.push32(_v); }
  cpu.push32(0x00430113u); fn_0050da30(cpu);
  cpu.sub32(cpu.rd32(0x6B1664u), 0x3u);
  if (cpu.cc_ne()) goto L_004301ef;
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.push32(0x00430127u); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_0043014c;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00430142u); fn_0050e050(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0043014Au); fn_0050d6d0(cpu);
  goto L_0043014e;
L_0043014c:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0043014e:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C48ECu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00430164u); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.push32(0x00430171u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0xBE4CCCCDu; cpu.push32(_v); }
  cpu.push32(0x0043017Fu); fn_0050db30(cpu);
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.push32(0x00430186u); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3u));
  if (cpu.cc_e()) goto L_004301ab;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004301A1u); fn_0050e050(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004301A9u); fn_0050d6d0(cpu);
  goto L_004301ad;
L_004301ab:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004301ad:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C48F4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004301C3u); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.push32(0x004301D0u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  cpu.push32(0x004301DEu); fn_0050db30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  cpu.push32(0x004301EBu); fn_0050dab0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004301f7;
L_004301ef:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
L_004301f7:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8(cpu.esi, static_cast<uint8_t>(0x0u));
  cpu.wr8((cpu.esi + 0x2u), static_cast<uint8_t>(0x0u));
  cpu.wr8((cpu.esi + 0x3u), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00430050(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA31Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.push32(0x00430075u); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, 0xFFFFFFFFu));
  cpu.sub32(cpu.edi, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_e()) goto L_00430099;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00430091u); fn_0050e030(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00430099u); fn_0050d6d0(cpu);
L_00430099:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C48CCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004300AFu); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0x3F51EB85u; cpu.push32(_v); }
  cpu.push32(0x004300BCu); fn_0050da30(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004300C9u); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_004300ee;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004300E4u); fn_0050e030(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004300ECu); fn_0050d6d0(cpu);
  goto L_004300f0;
L_004300ee:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004300f0:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C48DCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00430106u); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = 0x3F59999Au; cpu.push32(_v); }
  cpu.push32(0x00430113u); fn_0050da30(cpu);
  cpu.sub32(cpu.rd32(0x6B1664u), 0x3u);
  if (cpu.cc_ne()) goto L_004301ef;
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.push32(0x00430127u); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_0043014c;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00430142u); fn_0050e050(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0043014Au); fn_0050d6d0(cpu);
  goto L_0043014e;
L_0043014c:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0043014e:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C48ECu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00430164u); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.push32(0x00430171u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0xBE4CCCCDu; cpu.push32(_v); }
  cpu.push32(0x0043017Fu); fn_0050db30(cpu);
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.push32(0x00430186u); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3u));
  if (cpu.cc_e()) goto L_004301ab;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004301A1u); fn_0050e050(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004301A9u); fn_0050d6d0(cpu);
  goto L_004301ad;
L_004301ab:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004301ad:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C48F4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004301C3u); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.push32(0x004301D0u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x3E4CCCCDu; cpu.push32(_v); }
  cpu.push32(0x004301DEu); fn_0050db30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  cpu.push32(0x004301EBu); fn_0050dab0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004301f7;
L_004301ef:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
L_004301f7:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr8(cpu.esi, static_cast<uint8_t>(0x0u));
  cpu.wr8((cpu.esi + 0x2u), static_cast<uint8_t>(0x0u));
  cpu.wr8((cpu.esi + 0x3u), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00430220(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00430230;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0043022Eu; cpu.push32(0x00430230u); call_indirect(cpu, _t); }
L_00430230:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0043023d;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x0043023Bu; cpu.push32(0x0043023Du); call_indirect(cpu, _t); }
L_0043023d:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0043024a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00430248u; cpu.push32(0x0043024Au); call_indirect(cpu, _t); }
L_0043024a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00430258;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x00430256u; cpu.push32(0x00430258u); call_indirect(cpu, _t); }
L_00430258:;
  cpu.esp += 4u; return;
}

void fn_00430260(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub8(cpu.rd8((cpu.esi + 0x1u)), cpu.bl);
  if (cpu.cc_e()) goto L_004302e6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1668u));
  cpu.and8(cpu.bl, cpu.bl);
  if (cpu.cc_e()) goto L_004302b2;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_ne()) goto L_004302a3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x0043028Fu); fn_0050e150(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x00430297u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004302a3;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x004302A3u); fn_0050e1f0(cpu);
L_004302a3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.wr8((cpu.esi + 0x1u), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004302b2:;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_ne()) goto L_004302dd;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004302C9u); fn_0050e150(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.push32(0x004302D1u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004302dd;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.push32(0x004302DDu); fn_0050e1f0(cpu);
L_004302dd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.wr8((cpu.esi + 0x1u), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.ecx));
L_004302e6:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004302f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5C48B8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x00430301u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0043030Bu); fn_0050da30(cpu);
  cpu.sub32(cpu.rd32(0x6B1664u), 0x3u);
  if (cpu.cc_ne()) goto L_0043034a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5C48BCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x00430323u); fn_0050da30(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5C48BCu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00430332u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0043033Eu); fn_0050db30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0043034Au); fn_0050db30(cpu);
L_0043034a:;
  cpu.wr8((cpu.esi + 0x3u), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00430350(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x3F428F5Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.push32(0x00430360u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  { uint32_t _v = 0x3F547AE1u; cpu.push32(_v); }
  cpu.push32(0x0043036Du); fn_0050da30(cpu);
  cpu.sub32(cpu.rd32(0x6B1664u), 0x3u);
  if (cpu.cc_ne()) goto L_004303ae;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.push32(0x00430383u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  cpu.push32(0x00430390u); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0xC1A00000u; cpu.push32(_v); }
  cpu.push32(0x0043039Fu); fn_0050db30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x41A00000u; cpu.push32(_v); }
  cpu.push32(0x004303AEu); fn_0050db30(cpu);
L_004303ae:;
  cpu.wr8((cpu.esi + 0x3u), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004303c0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x25u)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub8(cpu.cl, cpu.bl);
  if (cpu.cc_ne()) goto L_004303ed;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.push32(0x004303DAu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004304e4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.push32(0x004303EAu); fn_0050e1f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004303ed:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x24u)));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x3u)));
  cpu.sub8(cpu.cl, cpu.bl);
  if (cpu.cc_e()) goto L_00430404;
  cpu.sub8(cpu.al, cpu.bl);
  if (cpu.cc_ne()) goto L_0043040f;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00430402u); fn_004302f0(cpu);
  goto L_0043040f;
L_00430404:;
  cpu.sub8(cpu.al, cpu.bl);
  if (cpu.cc_e()) goto L_0043040f;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043040Fu); fn_00430350(cpu);
L_0043040f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.push32(0x00430417u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0043042d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x0043042Du); fn_0050e150(cpu);
L_0043042d:;
  cpu.sub32(cpu.rd32(0x6B1664u), 0x3u);
  if (cpu.cc_ne()) goto L_004304e1;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x2u)));
  cpu.sub8(cpu.cl, cpu.bl);
  if (cpu.cc_ne()) goto L_00430457;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5C48C0u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00430457;
  cpu.wr8((cpu.esi + 0x2u), static_cast<uint8_t>(0x1u));
  goto L_00430460;
L_00430457:;
  cpu.sub8(cpu.cl, 0x1u);
  if (cpu.cc_ne()) goto L_00430460;
  cpu.wr8((cpu.esi + 0x2u), static_cast<uint8_t>(0x2u));
L_00430460:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5C48C4u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_00430498;
  cpu.sub8(cpu.rd8(cpu.esi), cpu.bl);
  if (cpu.cc_ne()) goto L_00430498;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  cpu.push32(0x0043047Cu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00430492;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x14u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x00430492u); fn_0050e090(cpu);
L_00430492:;
  cpu.wr8(cpu.esi, static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebx));
L_00430498:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5C48C8u))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004304d2;
  cpu.sub8(cpu.rd8(cpu.esi), cpu.bl);
  if (cpu.cc_e()) goto L_004304d2;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.push32(0x004304B4u); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004304ca;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x004304CAu); fn_0050e090(cpu);
L_004304ca:;
  cpu.wr8(cpu.esi, static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr8((cpu.esi + 0x2u), static_cast<uint8_t>(cpu.bl));
L_004304d2:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x4u))));
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004304e1:;
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebx));
L_004304e4:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004304f0(Cpu& cpu) {
  goto L_00430500;
L_00430500:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0D6Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x627560u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00430520(Cpu& cpu) {
  goto L_00430530;
L_00430530:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x627560u)));
  cpu.wrf32(0x627564u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00430550(Cpu& cpu) {
  goto L_00430560;
L_00430560:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0D6Cu)));
  cpu.wrf32(0x627574u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00430580(Cpu& cpu) {
  goto L_00430590;
L_00430590:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0D6Cu)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x627570u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004305b0(Cpu& cpu) {
  goto L_004305c0;
L_004305c0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0D70u)));
  cpu.wrf32(0x62756Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004305e0(Cpu& cpu) {
  goto L_004305f0;
L_004305f0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0D74u)));
  cpu.wrf32(0x627568u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00430610(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA38Cu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00430636u); fn_004a32f0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x90u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x00430646u); fn_0043e710(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1A4u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x00430655u); fn_0043e710(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x2B8u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x00430664u); fn_0043e710(cpu);
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x408u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00430675u); fn_004a32f0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x488u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  cpu.push32(0x00430684u); fn_004a32f0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x508u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  cpu.push32(0x00430693u); fn_004a32f0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x6u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0D78u));
  cpu.wr32((cpu.esi + 0x404u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.esi + 0x400u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr16((cpu.esi + 0x5DCu), static_cast<uint16_t>(cpu.di));
  cpu.push32(0x004306C0u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x508u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004306CEu); fn_004a0e60(cpu);
  cpu.wr32((cpu.esi + 0x59Cu), static_cast<uint32_t>(0xBF9BA5E3u));
  cpu.wr32((cpu.esi + 0x598u), static_cast<uint32_t>(0xBF34FDF4u));
  cpu.wr32((cpu.esi + 0x594u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x5A0u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x5A4u), static_cast<uint32_t>(0x3E418937u));
  cpu.wr32((cpu.esi + 0x5A8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x588u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x58Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x590u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x400u), static_cast<uint32_t>(0x3F666666u));
  cpu.wr32((cpu.esi + 0x5C8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x5CCu), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(0x40E00000u);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x5ACu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x5B0u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x5B4u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x3F4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x3FCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.ah = static_cast<uint8_t>(cpu.or8(cpu.ah, 0x4u));
  cpu.wr16((cpu.esi + 0x5DEu), static_cast<uint16_t>(cpu.di));
  cpu.wr32((cpu.esi + 0x5D8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x3F0u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x3F8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x6D4u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x5D0u), static_cast<uint32_t>(0x43200000u));
  cpu.wr32((cpu.esi + 0x5D4u), static_cast<uint32_t>(0x45FA0000u));
  cpu.wr8((cpu.esi + 0x604u), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.esi + 0x6D8u), static_cast<uint32_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004307b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA3FCu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0D78u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x508u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x5u));
  cpu.push32(0x004307EAu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x488u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  cpu.push32(0x004307F9u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x408u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.push32(0x00430808u); fn_004a0d00(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x2B8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x18u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x6u));
  cpu.push32(0x0043081Du); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x00430828u); fn_004a0d00(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x1A4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x18u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x7u));
  cpu.push32(0x0043083Du); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x00430848u); fn_004a0d00(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x90u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x18u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x8u));
  cpu.push32(0x0043085Du); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x00430868u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00430876u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00430890(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x34u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5C48FCu; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004308ACu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004308BAu); fn_004a0d70(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004308C2u); fn_00430a90(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004308CAu); fn_00430c30(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.wr32((cpu.esi + 0x640u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x63Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x638u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x64Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x648u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x644u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x658u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x654u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x650u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x664u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x660u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x65Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x670u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x66Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x668u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x67Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x678u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x674u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x688u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x684u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x680u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x694u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x690u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x68Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x6A0u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x69Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x698u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x284u)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x5D4u));
  { uint32_t _v = 0x44480000u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2C4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x62Cu));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5F8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x600u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x90u));
  cpu.push32(0x004309C3u); fn_0043e7a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5D8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x5D0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xE5Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x620u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5F4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x600u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1A4u));
  cpu.push32(0x00430A11u); fn_0043e7a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xECu)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x34u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x30u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x614u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5E0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x600u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x2B8u));
  cpu.push32(0x00430A5Au); fn_0043e7a0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x28u)); cpu.last_ip = 0x00430A5Eu; cpu.push32(0x00430A61u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x173Cu));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x5ACu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00430a90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA40Eu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x80u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF74u));
  { uint32_t _v = 0x5C4904u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00430AC6u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x00430AD1u); fn_004a46d0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF74u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C490Cu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x00430AECu); fn_004a4700(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00430b10;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF74u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4918u; cpu.push32(_v); }
  cpu.push32(0x00430B01u); fn_004c97b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr8((cpu.esi + 0x604u), static_cast<uint8_t>(0x0u));
  goto L_00430c01;
L_00430b10:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4930u; cpu.push32(_v); }
  cpu.push32(0x00430B20u); fn_004a4e30(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4940u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x5E0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00430B36u); fn_004a4e30(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4948u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x5E4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00430B4Cu); fn_004a4e30(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C495Cu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x5ECu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00430B62u); fn_004a4e30(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x40u));
  cpu.wr32((cpu.esi + 0x5F0u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4964u; cpu.push32(_v); }
  cpu.push32(0x00430B7Bu); fn_004a4e30(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4974u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x5F4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00430B91u); fn_004a4e30(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4984u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x5F8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00430BA7u); fn_004a4e30(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C498Cu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x5FCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00430BBDu); fn_004a4e30(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x40u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.wr32((cpu.esi + 0x5E8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5C499Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x00430BE2u); fn_004a47b0(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00430BE8u); fn_004a3f60(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.wr32((cpu.esi + 0x600u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00430BF9u); fn_004a4800(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x00430C01u); fn_004a4790(cpu);
L_00430c01:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00430C10u); fn_004a46f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00430c30(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xD0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  { uint32_t _v = 0x5C49A4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00430C51u); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = 0x5C49ACu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00430C5Fu); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00430C73u); fn_004a5280(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x614u));
  { uint32_t _v = 0x5C49BCu; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x00430C98u); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = 0x5C49C4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00430CA6u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00430CBAu); fn_004a5280(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x608u));
  { uint32_t _v = 0x5C49D4u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x00430CDFu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x44u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00430CF6u); fn_004a5280(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x620u));
  { uint32_t _v = 0x5C49E4u; cpu.push32(_v); }
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x00430D1Bu); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00430D2Fu); fn_004a5280(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x62Cu));
  cpu.wr32((cpu.esi + 0x62Cu), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  { uint32_t _v = 0x5C49F0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x00430D58u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF80u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF30u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00430D6Cu); fn_004a5280(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x34u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x588u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00430d90(Cpu& cpu) {
  fn_004a0e10(cpu); return;
}

void fn_00430da0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x250u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x3CCu));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x13Cu));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x3D8u));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x364u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x3E4u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00430e00(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x3CCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x250u));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x3D8u));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x13Cu));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x3E4u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x364u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00430e80(Cpu& cpu) {
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, cpu.eax));
  cpu.wr16((cpu.ecx + 0x5DCu), static_cast<uint16_t>(0x0u));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.wr16((cpu.ecx + 0x5DEu), static_cast<uint16_t>(cpu.ax));
  cpu.esp += 4u; return;
}

void fn_00430ea0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.wr16((cpu.ecx + 0x5DEu), static_cast<uint16_t>(0x0u));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFEu));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00430ed0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x604u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00430fa6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685460u));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685464u));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685468u));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685470u));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685474u));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685478u));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685480u));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685484u));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685488u));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685490u));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685494u));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x685498u));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x594u));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x444u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x544u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x5A0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5A0u)));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00430F8Cu); fn_004a3370(cpu);
  cpu.sub16(cpu.rd16((cpu.esi + 0x5DCu)), 0x0u);
  if (cpu.cc_e()) goto L_00430fa6;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00430F9Du); fn_00430ea0(cpu);
  cpu.wr16((cpu.esi + 0x5DCu), static_cast<uint16_t>(0x0u));
L_00430fa6:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00430fb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x60u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x604u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004315bf;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1D6Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004315bf;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6D4u)));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x6856BAu));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.cl = static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u));
  cpu.bl = static_cast<uint8_t>(cpu.rd8(0x6856C0u));
  cpu.wr8(0x62762Cu, static_cast<uint8_t>(cpu.cl));
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6856B8u));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856A1u));
  cpu.and8(cpu.cl, cpu.cl);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x5CD604u));
  cpu.wr8((cpu.ebp + 0xFFFFFFF8u), static_cast<uint8_t>(cpu.al));
  cpu.wr8((cpu.ebp + 0xFFFFFFFDu), static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u)));
  cpu.and8(cpu.dl, cpu.dl);
  cpu.wr8((cpu.ebp + 0xFFFFFFFEu), static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u)));
  cpu.and8(cpu.bl, cpu.bl);
  cpu.wr8((cpu.ebp + 0xFFFFFFFFu), static_cast<uint8_t>((cpu.cc_ne() ? 1u : 0u)));
  cpu.and8(cpu.al, cpu.al);
  cpu.wr32(0x685780u, static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_e()) goto L_0043104f;
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, cpu.eax));
  cpu.wr8(0x6856A1u, static_cast<uint8_t>(0x0u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.edi));
  goto L_00431054;
L_0043104f:;
  cpu.eax = static_cast<uint32_t>(0x1u);
L_00431054:;
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_0043106d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856B8u, static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.eax));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
L_0043106d:;
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_00431086;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856BAu, static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.eax));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
L_00431086:;
  cpu.sub8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_004310a0;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856C0u, static_cast<uint8_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.eax));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
L_004310a0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683124u));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x128u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x12Cu)));
  cpu.and8(cpu.al, 0x1u);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_ne()) goto L_004310d8;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x130u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x178u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x174u)));
  { uint32_t _v = 0x3C23D70Au; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004310D8u); fn_004b1640(cpu);
L_004310d8:;
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x450u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x685538u; cpu.push32(_v); }
  cpu.push32(0x004310E9u); fn_0042fcf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.ebx = static_cast<uint32_t>(0x88u);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.ebx));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6D8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0043111d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x600u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5E4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0043111Du); fn_004a4550(cpu);
L_0043111d:;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x550u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x685538u; cpu.push32(_v); }
  cpu.push32(0x0043112Eu); fn_0042fcf0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ebx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x600u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5F0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00431151u); fn_004a4550(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x284u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x304u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  cpu.push32(0x0043116Cu); fn_004bbfb0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x698u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x685538u; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x69Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFACu))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(2) = cpu.st(2) + cpu.st(0); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x6A0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.st(0) = cpu.st(0) + cpu.st(2);
  cpu.wrf32((cpu.ebp + 0xFFFFFFCCu), static_cast<float>(cpu.fpu_pop()));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.push32(0x004311EBu); fn_0042fcf0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x88u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x600u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ebx * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5ECu)));
  cpu.push32(0x0043120Fu); fn_004a4550(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6D4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0043122a;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  cpu.push32(0x00431227u); fn_004a7050(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
L_0043122a:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x685538u; cpu.push32(_v); }
  cpu.push32(0x00431235u); fn_0042fcf0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x270u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x88u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x644u));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x650u));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x15Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x638u));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x384u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x674u));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x27Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x680u));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x168u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x668u));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x390u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1A4u));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x00431304u); fn_0043e9f0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x90u));
  cpu.push32(0x00431310u); fn_0043e9f0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x2B8u));
  cpu.push32(0x0043131Cu); fn_0043e9f0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5E8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00431357;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x685538u; cpu.push32(_v); }
  cpu.push32(0x00431331u); fn_0042fcf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.cl = static_cast<uint8_t>(cpu.or8(cpu.cl, 0x88u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x600u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5E8u)));
  cpu.push32(0x00431357u); fn_004a4550(cpu);
L_00431357:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x588u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x68Cu))));
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x6A4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x690u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x58Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x694u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x590u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00431391u); fn_004bbf20(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x80u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x2264u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x400u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x6A3B38u; cpu.push32(_v); }
  cpu.push32(0x004313B5u); fn_004bcd70(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x18u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0xCu))));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x1Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x10u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x20u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x14u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u)))) - cpu.st(0);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x6C8u))));
  cpu.wrf32((cpu.esi + 0x6C8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x6CCu))));
  cpu.wrf32((cpu.esi + 0x6CCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.esi + 0x6D0u))));
  cpu.wrf32((cpu.esi + 0x6D0u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00431445u); fn_004bc580(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x664u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x660u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x65Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x664u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x660u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x65Cu))));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x685538u; cpu.push32(_v); }
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x664u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x660u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edi + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.esi + 0x65Cu))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFCCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004314CDu); fn_0042fcf0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.cl = static_cast<uint8_t>(cpu.or8(cpu.cl, 0x88u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5FCu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004314f9;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x600u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004314F9u); fn_004a4550(cpu);
L_004314f9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683124u));
  cpu.and8(cpu.rd8((cpu.ecx + 0x128u)), 0x1u);
  if (cpu.cc_ne()) goto L_00431526;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x130u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x178u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x174u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00431526u); fn_004b1640(cpu);
L_00431526:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFFu)));
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6856C0u));
  cpu.sub8(cpu.cl, cpu.al);
  if (cpu.cc_e()) goto L_0043154b;
  cpu.wr8(0x6856C0u, static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.ecx = static_cast<uint32_t>(0x1u);
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
  goto L_00431550;
L_0043154b:;
  cpu.ecx = static_cast<uint32_t>(0x1u);
L_00431550:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFEu)));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x6856BAu));
  cpu.sub8(cpu.dl, cpu.al);
  if (cpu.cc_e()) goto L_0043156e;
  cpu.wr8(0x6856BAu, static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0043156e:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFFDu)));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x6856B8u));
  cpu.sub8(cpu.dl, cpu.al);
  if (cpu.cc_e()) goto L_0043158c;
  cpu.wr8(0x6856B8u, static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_0043158c:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0xFFu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(((cpu.edx * 4u) + 0x5CD604u)));
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x6856A1u));
  cpu.wr32(0x685780u, static_cast<uint32_t>(cpu.eax));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFF8u)));
  cpu.sub8(cpu.dl, cpu.al);
  if (cpu.cc_e()) goto L_004315bf;
  cpu.wr8(0x6856A1u, static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.ecx));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_004315bf:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004315d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x594u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C49F8u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004315F3u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x5A0u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4A00u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0043160Cu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x65Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4A08u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00431625u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x638u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4A14u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0043163Eu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x644u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4A20u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00431657u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x650u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4A2Cu; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00431670u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x668u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4A38u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00431689u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x674u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4A48u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004316A2u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x680u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4A5Cu; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004316BBu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x68Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4A6Cu; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004316D4u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x400u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4A80u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004316EDu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x130u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4A8Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00431706u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x134u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4A98u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0043171Fu); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x244u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4AA4u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00431738u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x248u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4AB0u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00431751u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x358u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4ABCu; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0043176Au); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x35Cu));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4ACCu; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00431783u); fn_004a79d0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x698u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5C4ADCu; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0043179Cu); fn_004a79d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004317b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA436u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004317D5u); fn_004a0ce0(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x48u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004317E2u); fn_0043ee40(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x68u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004317EEu); fn_0043ee40(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x8Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x004317FDu); fn_0043f0a0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xCCu));
  cpu.push32(0x00431808u); fn_0043f260(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0DB0u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00431840(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4AECu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xE4u)));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00431863u); fn_004a3710(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4AF8u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00431874u); fn_004a3710(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00431880(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.ecx, 0x280u);
  cpu.edx = static_cast<uint32_t>(0x64u);
  cpu.al = static_cast<uint8_t>((cpu.cc_l() ? 1u : 0u));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.sar32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.ebx = static_cast<uint32_t>(0x8u);
  cpu.ebx = static_cast<uint32_t>(cpu.sar32(cpu.ebx, static_cast<uint8_t>(cpu.cl)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edx));
  cpu.edx = static_cast<uint32_t>(0x29u);
  cpu.edx = static_cast<uint32_t>(cpu.sar32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(0x5C4B04u);
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_ne()) goto L_004318d8;
  cpu.ecx = static_cast<uint32_t>(0x5C4B18u);
L_004318d8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x280u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x2C4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x48u));
  cpu.push32(0x004318F4u); fn_0043ee70(cpu);
  cpu.eax = static_cast<uint32_t>(0x58u);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.sar32(cpu.eax, static_cast<uint8_t>(cpu.cl)));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x5C4B24u));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_00431915;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x5C4B30u));
L_00431915:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x68u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.edx + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.eax + 0x34u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x30u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00431941u); fn_0043efb0(cpu);
  cpu.and32(cpu.edi, cpu.edi);
  cpu.eax = static_cast<uint32_t>(0x5C4B38u);
  if (cpu.cc_ne()) goto L_0043194f;
  cpu.eax = static_cast<uint32_t>(0x5C4B4Cu);
L_0043194f:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00431957u); fn_0043eed0(cpu);
  cpu.edx = static_cast<uint32_t>(0x10u);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(0x2Eu);
  cpu.edx = static_cast<uint32_t>(cpu.sar32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.eax = static_cast<uint32_t>(cpu.sar32(cpu.eax, static_cast<uint8_t>(cpu.cl)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x8Cu));
  cpu.wr32((cpu.esi + 0xBCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0xC0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00431983u); fn_0043f0c0(cpu);
  cpu.edx = static_cast<uint32_t>(0x13u);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(0xFFFFFFF2u);
  cpu.edx = static_cast<uint32_t>(cpu.sar32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.eax = static_cast<uint32_t>(cpu.sar32(cpu.eax, static_cast<uint8_t>(cpu.cl)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xCCu));
  cpu.wr32((cpu.esi + 0xF4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0xF8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004319AFu); fn_0043f280(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004319BEu); fn_004a0e30(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_004319d0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_004319e0(Cpu& cpu) {
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  cpu.push32(0x004319EEu); fn_004a1680(cpu);
  cpu.esp += 4u; return;
}

void fn_004319f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5E0D40u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xE2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00431a51;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B197Du));
  cpu.sub8(cpu.al, 0x3u);
  if (cpu.cc_e()) goto L_00431a51;
  cpu.sub8(cpu.al, 0x2u);
  if (cpu.cc_e()) goto L_00431a51;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683124u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x168u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x160u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, cpu.ecx));
  { uint32_t _v = 0xFF000000u; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0C54u)));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.edi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00431A45u); fn_00581608(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00431A4Eu); fn_004ab520(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
L_00431a51:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B16F8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00431b18;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x1u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, 0xFu));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.ecx));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shr32(cpu.edx, static_cast<uint8_t>(0x1u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.edx));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.shr32(cpu.edx, static_cast<uint8_t>(0x1u)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.esi + 0x40u)))));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.edx));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x6u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x1u)));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.ecx));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5E0D40u));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x2264u))));
  cpu.push32(0x00431AB6u); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.sar32(cpu.ecx, static_cast<uint8_t>(0x1u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xFFFFFFF0u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x6u)));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00431AF0u); fn_004ab4c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x6u)));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00431B15u); fn_004ab4c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x40u));
L_00431b18:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x68u));
  cpu.push32(0x00431B20u); fn_0043efe0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x8Cu));
  cpu.push32(0x00431B2Bu); fn_0043f1f0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x48u));
  cpu.push32(0x00431B33u); fn_0043eef0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xCCu));
  cpu.push32(0x00431B3Eu); fn_0043f330(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00431b50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00431B5Bu); fn_004307b0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_00431b6a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00431B67u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00431b6a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00431b80(Cpu& cpu) {
  fn_004a0d00(cpu); return;
}

void fn_00431b90(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA448u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x18u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x00431BBEu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00431BCCu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00431be0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00431BEBu); fn_0042ea80(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_00431bfa;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00431BF7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00431bfa:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00431c10(Cpu& cpu) {
  fn_0043ee60(cpu); return;
}

void fn_00431c20(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C4B5Cu);
  cpu.esp += 4u; return;
}

void fn_00431c30(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C4B6Cu);
  cpu.esp += 4u; return;
}

void fn_00431c40(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00431C48u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0DE8u));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00431c60(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B0DE8u));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x20u), static_cast<uint32_t>(cpu.eax));
  fn_004a0d00(cpu); return;
}

void fn_00431c80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA46Bu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = 0x64u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x00431CAEu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_00431cc8;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00431CC6u); fn_0042b750(cpu);
  goto L_00431cca;
L_00431cc8:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00431cca:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00431CDDu); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.push32(0x00431CE5u); fn_0042b7c0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1980u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00431cf9;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFEu));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
L_00431cf9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00431d10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_e()) goto L_004320a7;
  cpu.sub32(cpu.rd32((cpu.esi + 0x1Cu)), cpu.eax);
  if (cpu.cc_e()) goto L_004320a7;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5E0D40u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_e()) goto L_004320a7;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFFCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00431D52u); fn_00404890(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.push32(0x00431D5Au); fn_0042db10(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00431D64u); fn_0042ef20(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5E0D40u));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xE2Cu)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.eax, 0xDu);
  if (cpu.cc_a()) goto L_0043201f;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x4320C0u)); switch (_t) { case 0x00431DFBu: goto L_00431dfb; case 0x00431E29u: goto L_00431e29; case 0x00431D8Bu: goto L_00431d8b; case 0x00431ECFu: goto L_00431ecf; case 0x00431EE0u: goto L_00431ee0; case 0x00431EF1u: goto L_00431ef1; case 0x00431F1Du: goto L_00431f1d; case 0x00431FC1u: goto L_00431fc1; case 0x00431FDAu: goto L_00431fda; case 0x00431FF3u: goto L_00431ff3; case 0x00431F80u: goto L_00431f80; case 0x0043201Fu: goto L_0043201f; case 0x0043200Fu: goto L_0043200f; case 0x00432018u: goto L_00432018; default: cpu.last_ip = 0x00431D84u; tail_indirect(cpu, _t); return; } }
L_00431d8b:;
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.push32(0x00431D92u); fn_004046d0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(0x1u);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.edx, cpu.ecx);
  if (cpu.cc_ne()) goto L_00431dd9;
  cpu.sub32(cpu.eax, cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  if (cpu.cc_ne()) goto L_00431e0b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.sub16(cpu.rd16((cpu.edx + 0x5FAu)), cpu.cx);
  if (cpu.cc_ne()) goto L_00431dbf;
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  goto L_0043201f;
L_00431dbf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5E0D40u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x00431DD1u); fn_004046f0(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  goto L_0043201f;
L_00431dd9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and8(cpu.rd8((cpu.eax + 0x2Cu)), 0x1u);
  if (cpu.cc_e()) goto L_00431de5;
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
L_00431de5:;
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5E0D40u));
  cpu.push32(0x00431DF3u); fn_00404700(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  goto L_0043201f;
L_00431dfb:;
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.push32(0x00431E02u); fn_004046b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.ecx, cpu.edi);
  if (cpu.cc_ne()) goto L_00431e13;
L_00431e0b:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  goto L_0043201f;
L_00431e13:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5E0D40u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x00431E21u); fn_004046f0(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  goto L_0043201f;
L_00431e29:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.push32(0x00431E31u); fn_0042ef00(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, 0x0u));
  if (cpu.cc_e()) goto L_00431eb4;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_00431e81;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_ne()) goto L_0043201f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5E0D40u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00431e5f;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B197Eu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00431e66;
L_00431e5f:;
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x1u));
L_00431e66:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ebx = static_cast<uint32_t>(0x1u);
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and8(cpu.rd8((cpu.eax + 0x2Cu)), cpu.bl);
  if (cpu.cc_e()) goto L_0043201f;
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  goto L_0043201f;
L_00431e81:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6B197Eu));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub8(cpu.cl, 0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.bl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.sub16(cpu.rd16((cpu.ecx + 0x5FAu)), 0x0u);
L_00431e9a:;
  if (cpu.cc_e()) goto L_0043201f;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)), 0x2u);
  if (cpu.cc_ne()) goto L_0043201f;
  cpu.edi = static_cast<uint32_t>(0x1u);
  goto L_0043201f;
L_00431eb4:;
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6B197Eu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub8(cpu.cl, 0x1u);
  cpu.bl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.sub16(cpu.rd16((cpu.edx + 0x5FAu)), 0x0u);
  goto L_00431e9a;
L_00431ecf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.push32(0x00431ED7u); fn_0042d9d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00431ee0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.push32(0x00431EE8u); fn_0042d9f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00431ef1:;
  cpu.sub32(cpu.ecx, 0x2u);
  if (cpu.cc_e()) goto L_004320b4;
  cpu.sub32(cpu.ecx, 0x3u);
  if (cpu.cc_e()) goto L_004320b4;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)), 0x2u);
  if (cpu.cc_e()) goto L_004320b4;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, 0x1u));
  if (cpu.cc_e()) goto L_0043201f;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  goto L_0043201f;
L_00431f1d:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)), 0x1u);
  if (cpu.cc_e()) goto L_004320b4;
  cpu.sub32(cpu.ecx, 0x2u);
  if (cpu.cc_e()) goto L_004320b4;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0xE5Au)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004320b4;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0xE59u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004320b4;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, 0x1u));
  if (cpu.cc_e()) goto L_00431f6a;
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_00431f5c;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  goto L_0043201f;
L_00431f5c:;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  goto L_0043201f;
L_00431f6a:;
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.push32(0x00431F71u); fn_004046f0(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  goto L_0043201f;
L_00431f80:;
  cpu.sub32(cpu.ecx, 0x3u);
  if (cpu.cc_e()) goto L_00431f94;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x3u));
  cpu.wr32((cpu.eax + 0x40u), static_cast<uint32_t>(cpu.ecx));
  goto L_00431f9d;
L_00431f94:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
L_00431f9d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5E0D40u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xE2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00431fb8;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B197Eu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0043201f;
L_00431fb8:;
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x1u));
  goto L_0043201f;
L_00431fc1:;
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004320b4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.push32(0x00431FD1u); fn_0042fa00(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00431fda:;
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004320b4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.push32(0x00431FEAu); fn_0042fa10(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00431ff3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and8(cpu.rd8((cpu.eax + 0x10u)), 0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  if (cpu.cc_e()) goto L_00432007;
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFFFFFEu));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  goto L_0043201f;
L_00432007:;
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0x1u));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  goto L_0043201f;
L_0043200f:;
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.push32(0x00432016u); fn_00404250(cpu);
  goto L_0043201f;
L_00432018:;
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.push32(0x0043201Fu); fn_00404350(cpu);
L_0043201f:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5E0D40u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00432032u); fn_00404710(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x5E0D40u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0043203Eu); fn_00404580(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00432047u); fn_0042da90(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00432053u); fn_0042ef30(cpu);
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_00432073;
  cpu.sub32(cpu.edi, 0x2u);
  if (cpu.cc_e()) goto L_00432073;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3F800000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.push32(0x0043206Cu); fn_004aadc0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  goto L_00432075;
L_00432073:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
L_00432075:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.push32(0x0043207Du); fn_0042db60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00432090;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.wr16((cpu.ecx + 0x5FAu), static_cast<uint16_t>(0x1u));
L_00432090:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004320b4;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr8(0x6B197Eu, static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004320a7:;
  { uint32_t _v = 0x5C4B78u; cpu.push32(_v); }
  cpu.push32(0x004320B1u); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004320b4:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00432100(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_00432110(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0043211Bu); fn_00431c60(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0043212a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00432127u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0043212a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00432140(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00432148u); fn_004a0ce0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0E1Cu));
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(0x40000000u);
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(0x3F000000u));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(0x40200000u);
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(0xBF000000u));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(0x3F800000u);
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(0x40900000u));
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(0xBF800000u));
  cpu.wr32((cpu.esi + 0x68u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(0xBF800000u));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(0x40900000u));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x90u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x94u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x98u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xB8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xB0u), static_cast<uint32_t>(0x3E800000u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00432210(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA488u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x5B0E1Cu));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x18u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00432261;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_00432261;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_00432261;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00432258u); fn_004ac910(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0043225Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00432261:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.edi + 0x18u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00432276u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00432290(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4B94u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xA8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004322ABu); fn_004b30f0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004322c2;
  { uint32_t _v = 0x5C4BA0u; cpu.push32(_v); }
  cpu.push32(0x004322BFu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004322c2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.wr32((cpu.esi + 0xA0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0xA4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0xB8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004322f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.sub32(cpu.ebx, 0xAu);
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_le()) goto L_0043230f;
  cpu.wr32((cpu.esi + 0x9Cu), static_cast<uint32_t>(0xAu));
L_0043230f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0xACu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_00432367;
  cpu.sub32(cpu.ebx, cpu.edi);
  if (cpu.cc_le()) goto L_0043235b;
L_00432326:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  { uint32_t _v = 0x101010u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + cpu.edi)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x10u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00432345u); fn_00532310(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.wr32((cpu.edx + cpu.edi + 0x20u), static_cast<uint32_t>(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x28u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_00432326;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
L_0043235b:;
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(0x3u));
  goto L_0043236d;
L_00432367:;
  cpu.wr32((cpu.esi + 0xB4u), static_cast<uint32_t>(cpu.edi));
L_0043236d:;
  cpu.and32(cpu.ebx, cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  if (cpu.cc_le()) goto L_00432389;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(0x40000000u);
L_00432379:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xACu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x28u));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  cpu.wr32((cpu.edx + cpu.eax + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_ne()) goto L_00432379;
L_00432389:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00432390(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xA8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004323ca;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x9Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004323ca;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x38u)); cpu.last_ip = 0x004323B0u; cpu.push32(0x004323B3u); call_indirect(cpu, _t); }
  cpu.sub32(cpu.rd32((cpu.esi + 0xB4u)), 0x3u);
  if (cpu.cc_ne()) goto L_004323ca;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004323CAu); fn_004a1680(cpu);
L_004323ca:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004323d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x17Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_e()) goto L_004328f5;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004323F8u); fn_004a5f00(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6856C0u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.sub8(cpu.al, 0x1u);
  if (cpu.cc_e()) goto L_00432417;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.wr8(0x6856C0u, static_cast<uint8_t>(0x1u));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.eax));
L_00432417:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.esi));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_le()) goto L_004328e8;
L_00432428:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_le()) goto L_004328d3;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_00432437:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xACu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_004328bb;
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB8u)));
  cpu.and32(cpu.ecx, cpu.edx);
  if (cpu.cc_ne()) goto L_004328bb;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFBCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.ecx, cpu.edi);
  if (cpu.cc_e()) goto L_00432470;
  cpu.sub32(cpu.ecx, 0x8u);
  if (cpu.cc_l()) goto L_004328bb;
L_00432470:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004328bb;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_ne()) goto L_004328bb;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x24u));
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004324A3u); fn_004b2680(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004324AAu); fn_004a5ba0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.neg32(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.sbb32(cpu.edx, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x5u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004324C0u); fn_004a5500(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xACu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0x1Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.esi)));
  cpu.wr32(0x661974u, static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0438u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x00432516u; cpu.push32(0x0043251Cu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + 0x28u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x28u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0438u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x00432564u; cpu.push32(0x0043256Au); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x34u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0438u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x004325B2u; cpu.push32(0x004325B8u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB8u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x34u));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_00432617;
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0x40u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x40u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0438u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0043260Eu; cpu.push32(0x00432614u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
L_00432617:;
  cpu.push32(0x0043261Cu); fn_004a5a90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xACu)));
  cpu.sub32(cpu.rd32((cpu.eax + cpu.esi + 0xCu)), 0xAu);
  if (cpu.cc_ge()) goto L_004328bb;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00432636u); fn_004a5ba0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.wr32(0x661974u, static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00432649u); fn_004a5500(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xACu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + cpu.esi + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x80000003u));
  if (cpu.cc_ns()) goto L_00432663;
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFCu));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
L_00432663:;
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0x3u));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB0u)));
  cpu.eax = static_cast<uint32_t>(cpu.sar32(cpu.eax, static_cast<uint8_t>(0x2u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x7Cu))));
  cpu.wr32((cpu.ebp + 0xFFFFFFB4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFF90u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB4u)))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x80u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF90u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF90u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wrf32(0x682B60u, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(0x682B5Cu, static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFF84u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x50u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0438u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF84u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFF88u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x54u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFF8Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF84u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF88u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF8Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x004326FEu; cpu.push32(0x00432704u); call_indirect(cpu, _t); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x84u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x88u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wrf32(0x682B60u, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(0x682B5Cu, static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x58u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFF98u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x5Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0438u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFF9Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x60u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFA0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFF98u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF98u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF9Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0043278Eu; cpu.push32(0x00432794u); call_indirect(cpu, _t); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x8Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x90u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wrf32(0x682B60u, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(0x682B5Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x64u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFA8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x68u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0438u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFACu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x6Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFB0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFA8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFACu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x0043281Eu; cpu.push32(0x00432824u); call_indirect(cpu, _t); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x94u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x98u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.wrf32(0x682B60u, static_cast<float>(cpu.fpu_pop()));
  cpu.wr32(0x682B5Cu, static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x70u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x74u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0438u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x78u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFCCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(0x661970u); cpu.last_ip = 0x004328ADu; cpu.push32(0x004328B3u); call_indirect(cpu, _t); }
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x3Cu));
  cpu.push32(0x004328BBu); fn_004a5a90(cpu);
L_004328bb:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x28u));
  cpu.sub32(cpu.ecx, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_l()) goto L_00432437;
L_004328d3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFBCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.sub32(cpu.ecx, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_l()) goto L_00432428;
L_004328e8:;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004328F2u); fn_004a5f00(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
L_004328f5:;
  cpu.sub32(cpu.rd32(0x6B16FCu), cpu.esi);
  if (cpu.cc_e()) goto L_00432c00;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6830FCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x164u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFE4u)))));
  cpu.fpu_cmp(cpu.st(0), cpu.rdf64(0x5B0C00u)); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_00432c00;
  cpu.ecx = static_cast<uint32_t>(0x10u);
  cpu.esi = static_cast<uint32_t>(0x6A3B48u);
  cpu.edi = static_cast<uint32_t>(0x685538u);
  cpu.rep_movsd();
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x685778u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0x88u));
  cpu.wr32(0x685778u, static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x15Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.imul32_2(cpu.eax, cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x160u)));
  cpu.edi = static_cast<uint32_t>(0x1u);
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x168u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x164u)));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.imul32_2(cpu.eax, cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.imul32_2(cpu.edx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.imul32_2(cpu.edi, cpu.esi));
  cpu.sub32(cpu.ecx, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_00432c00;
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE88u));
L_004329ab:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xACu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + cpu.eax + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00432ac9;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x24u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0578u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xA8u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x24u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0xA4u)))); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ax = cpu.fpu_get_sw();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.and8(cpu.ah, 0x1u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_00432ac9;
  cpu.and8(cpu.rd8(0x685778u), 0x80u);
  if (cpu.cc_e()) goto L_00432a2f;
  cpu.push32(0x00432A2Fu); fn_004b2820(cpu);
L_00432a2f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFB0u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFF94u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFA8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFF98u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF94u));
  cpu.wr32((cpu.ebp + 0xFFFFFFA0u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x6855E0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFACu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFF9Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00432A68u); fn_004c1170(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00432ac9;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFC0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wrf32((cpu.ebp + 0xFFFFFFC4u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFC8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.push32(0x00432A9Fu); fn_00581608(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.wr32((cpu.esi + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00432AAAu); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xACu)));
  cpu.wrf32((cpu.esi + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + cpu.ecx + 0x20u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x10u));
L_00432ac9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x9Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x28u));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_l()) goto L_004329ab;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00432c00;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_00432baa;
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE84u));
L_00432b02:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFB4u), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  if (cpu.cc_ge()) goto L_00432b31;
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x18u));
L_00432b17:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00432b26;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ebx)));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
L_00432b26:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x10u));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_l()) goto L_00432b17;
L_00432b31:;
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + cpu.ecx + 0xFFFFFE84u));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFF74u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF78u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFF7Cu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFF80u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF74u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x10u));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF78u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF7Cu)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF80u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.eax + 0xCu), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFB4u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_00432b02;
L_00432baa:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00432c00;
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE90u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
L_00432bba:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.edx + 0x6u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.edx + 0x4u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shr32(cpu.eax, static_cast<uint8_t>(0x1u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00432BF1u); fn_004b2d80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x30u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_00432bba;
L_00432c00:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00432c10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00432C1Bu); fn_00432210(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_00432c2a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00432C27u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00432c2a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00432c40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA4ABu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.push32(0x00432C64u); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_00432c8a;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00432C80u); fn_0050e030(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00432C88u); fn_0050d6d0(cpu);
  goto L_00432c8c;
L_00432c8a:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00432c8c:;
  { uint32_t _v = 0x5C4BCCu; cpu.push32(_v); }
  { uint32_t _v = 0x6B167Cu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00432CA4u); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  if (cpu.cc_ne()) goto L_00432cb6;
  { uint32_t _v = 0x5C4BD0u; cpu.push32(_v); }
  goto L_00432cbb;
L_00432cb6:;
  { uint32_t _v = 0x5C4BD8u; cpu.push32(_v); }
L_00432cbb:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x00432CC2u); fn_0050de90(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(0x3D4CCCCDu));
  cpu.wr32((cpu.esi + 0xCu), static_cast<uint32_t>(0x3F59999Au));
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(0x3F51EB85u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00432d00(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00432d0c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00432D0Au; cpu.push32(0x00432D0Cu); call_indirect(cpu, _t); }
L_00432d0c:;
  cpu.esp += 4u; return;
}

void fn_00432d10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and8(cpu.ah, 0x8u);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ne()) goto L_00432e4a;
  cpu.ecx = static_cast<uint32_t>(0x661738u);
  cpu.push32(0x00432D31u); fn_004a0c60(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00432e38;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1494u));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x25u)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_00432e38;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x284u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00432d6a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x248u))));
  goto L_00432d70;
L_00432d6a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
L_00432d70:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x80u));
  if (cpu.cc_e()) goto L_00432d87;
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  goto L_00432d8d;
L_00432d87:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
L_00432d8d:;
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0E5Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_00432df9;
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_00432df9;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_00432dd8;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0C1Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00432dc7;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_00432dc7:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x00432DD2u); fn_0050da30(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
L_00432dd8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x00432DDFu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00432e4a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x00432DF4u); fn_0050e150(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00432df9:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00432e4a;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0C1Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_00432e22;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
L_00432e22:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x00432E2Du); fn_0050da30(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00432e38:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x00432E3Fu); fn_0050e250(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00432e4a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.push32(0x00432E4Au); fn_0050e1f0(cpu);
L_00432e4a:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00432e50(Cpu& cpu) {
  goto L_00432e60;
L_00432e60:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0E50u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x62757Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00432e80(Cpu& cpu) {
  goto L_00432e90;
L_00432e90:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x62757Cu)));
  cpu.wrf32(0x627580u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00432eb0(Cpu& cpu) {
  goto L_00432ec0;
L_00432ec0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0E50u)));
  cpu.wrf32(0x627590u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00432ee0(Cpu& cpu) {
  goto L_00432ef0;
L_00432ef0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0E50u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x62758Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00432f10(Cpu& cpu) {
  goto L_00432f20;
L_00432f20:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0E54u)));
  cpu.wrf32(0x627588u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00432f40(Cpu& cpu) {
  goto L_00432f50;
L_00432f50:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0E58u)));
  cpu.wrf32(0x627584u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00432f70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA4E1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00432F96u); fn_004a0ce0(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x40u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00432FA7u); fn_00532670(cpu);
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x94u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00432FB8u); fn_00533420(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0E6Cu));
  cpu.push32(0x00432FCAu); fn_004a0e60(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00432FD2u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x134u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x130u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00433000(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5C4BE8u; cpu.push32(_v); }
  cpu.push32(0x00433015u); fn_004a3710(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4BF4u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00433026u); fn_004a3710(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4BFCu; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00433037u); fn_004a3710(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4C08u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00433048u); fn_004a3710(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4C10u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00433059u); fn_004a3710(cpu);
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0x48u);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x3Cu));
  cpu.wr32((cpu.esi + 0x114u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x10Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x124u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x94u));
  { uint32_t _v = 0x3E570A3Du; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x904u));
  { uint32_t _v = 0x3F4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.esi + 0x110u), static_cast<uint32_t>(0x30u));
  cpu.wr32((cpu.esi + 0x108u), static_cast<uint32_t>(0x12u));
  cpu.wr32((cpu.esi + 0x120u), static_cast<uint32_t>(0x80u));
  cpu.wr32((cpu.esi + 0x118u), static_cast<uint32_t>(0x62u));
  cpu.push32(0x004330C4u); fn_00533450(cpu);
  { uint32_t _v = 0x6275ACu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004330D0u); fn_00533470(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10u)));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x1u));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFEu));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32((cpu.esi + 0x10u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004330f0(Cpu& cpu) {
  cpu.wr32((cpu.ecx + 0x1Cu), static_cast<uint32_t>(0x1u));
  cpu.esp += 4u; return;
}

void fn_00433100(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x0043310Eu); fn_00519900(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00433120;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x0043311Du); fn_00519920(cpu);
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
L_00433120:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_ge()) goto L_0043312f;
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
L_0043312f:;
  cpu.and8(cpu.rd8((cpu.esi + 0x10u)), cpu.al);
  if (cpu.cc_e()) goto L_0043315c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x94u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4C18u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00433149u); fn_005334a0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0043315Cu); fn_004a1680(cpu);
L_0043315c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00433163u); fn_004a0db0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00433170(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x62751Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0358u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_00433194;
  cpu.and8(cpu.rd8((cpu.eax + 0x10u)), 0x1u);
  if (cpu.cc_e()) goto L_00433194;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0EA0u)));
L_00433194:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x34u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ax = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, 0x4u));
  cpu.wr32((cpu.esi + 0x128u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.push32(0x004331BCu); fn_00581608(cpu);
  cpu.wr32((cpu.esi + 0x12Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x128u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5C4BE0u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x12Cu)));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.wrf32((cpu.esi + 0xACu), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x5C4BE4u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)))));
  cpu.wrf32((cpu.esi + 0xB0u), static_cast<float>(cpu.fpu_pop()));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x6u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.edi + 0x4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00433215u); fn_004ab4c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00433257;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x128u)));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x6u)));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x12Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  goto L_0043328d;
L_00433257:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x6u)));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x12Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x128u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_0043328d:;
  cpu.push32(0x00433292u); fn_004ab4c0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x134u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_004332f8;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x128u)));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x6u)));
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x12Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004332E3u); fn_004ab4c0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x134u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.wrf32((cpu.esi + 0x134u), static_cast<float>(cpu.fpu_pop()));
L_004332f8:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x130u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_0043335c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.dx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x6u)));
  cpu.cx = static_cast<uint16_t>(cpu.rd16((cpu.eax + 0x4u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x124u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x12Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x128u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00433347u); fn_004ab4c0(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x130u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.wrf32((cpu.esi + 0x130u), static_cast<float>(cpu.fpu_pop()));
L_0043335c:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00433370(Cpu& cpu) {
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B18BAu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004333ed;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  cpu.esi = static_cast<uint32_t>(cpu.and32(cpu.esi, 0x800u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004333ba;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x0043339Bu); fn_00519940(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004333b0;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004333b0;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x004333B0u); fn_005174b0(cpu);
L_004333b0:;
  cpu.wr32((cpu.edi + 0x24u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_004333ba:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004333ce;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004333ce;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004333CEu); fn_005174b0(cpu);
L_004333ce:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.esi = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004333E3u); fn_00519960(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004333ea;
  cpu.wr32((cpu.edi + 0x1Cu), static_cast<uint32_t>(cpu.esi));
L_004333ea:;
  cpu.wr32((cpu.edi + 0x24u), static_cast<uint32_t>(cpu.esi));
L_004333ed:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004333f0(Cpu& cpu) {
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B18BAu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ne()) goto L_0043345b;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x00433407u); fn_00519a10(cpu);
  cpu.sub16(cpu.ax, 0xFFFFu);
  if (cpu.cc_ne()) goto L_00433416;
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00433416:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.ax)));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_ge()) goto L_00433424;
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.ecx));
L_00433424:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00433447;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x0043343Cu); fn_00519960(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00433447;
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x1u));
L_00433447:;
  cpu.wr32((cpu.esi + 0x130u), static_cast<uint32_t>(0x3E800000u));
  cpu.wr32((cpu.esi + 0x134u), static_cast<uint32_t>(0x0u));
L_0043345b:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00433460(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x0043346Eu); fn_00519a10(cpu);
  cpu.sub16(cpu.ax, 0xFFFFu);
  if (cpu.cc_ne()) goto L_0043347d;
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0043347d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_le()) goto L_00433489;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
L_00433489:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004334ac;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004334A1u); fn_00519960(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004334ac;
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(0x1u));
L_004334ac:;
  cpu.wr32((cpu.esi + 0x134u), static_cast<uint32_t>(0x3E800000u));
  cpu.wr32((cpu.esi + 0x130u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004334d0(Cpu& cpu) {
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B18BAu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0043351c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x10u)));
  cpu.and8(cpu.al, 0x1u);
  if (cpu.cc_e()) goto L_004334ef;
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFEu));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xA4u)));
  cpu.al = static_cast<uint8_t>(cpu.and8(cpu.al, 0xFEu));
  goto L_004334fc;
L_004334ef:;
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
  cpu.wr32((cpu.ecx + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xA4u)));
  cpu.al = static_cast<uint8_t>(cpu.or8(cpu.al, 0x1u));
L_004334fc:;
  cpu.wr32((cpu.ecx + 0xA4u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x0043350Du); fn_005198a0(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0043351c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  fn_005198c0(cpu); return;
L_0043351c:;
  cpu.esp += 4u; return;
}

void fn_00433520(Cpu& cpu) {
  goto L_00433530;
L_00433530:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0E60u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x627594u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00433550(Cpu& cpu) {
  goto L_00433560;
L_00433560:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x627594u)));
  cpu.wrf32(0x627598u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00433580(Cpu& cpu) {
  goto L_00433590;
L_00433590:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0E60u)));
  cpu.wrf32(0x6275A8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004335b0(Cpu& cpu) {
  goto L_004335c0;
L_004335c0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0E60u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6275A4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004335e0(Cpu& cpu) {
  goto L_004335f0;
L_004335f0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0E64u)));
  cpu.wrf32(0x6275A0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00433610(Cpu& cpu) {
  goto L_00433620;
L_00433620:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0E68u)));
  cpu.wrf32(0x62759Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00433640(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0043364Bu); fn_00433670(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0043365a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00433657u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0043365a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00433670(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA503u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x94u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  cpu.push32(0x004336A1u); fn_00533440(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x40u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x004336ADu); fn_005326c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x004336BBu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004336d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA51Bu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B1670u));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.al, 0x4u);
  if (cpu.cc_ne()) goto L_0043370b;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0043370b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4C1Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4C20u; cpu.push32(_v); }
  cpu.push32(0x00433722u); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_00433740;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00433740:;
  { uint32_t _v = 0x58u; cpu.push32(_v); }
  cpu.push32(0x00433747u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0043375f;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0043375Fu); fn_00519eb0(cpu);
L_0043375f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0043378c;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00433777u); fn_004c9dc0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0043378c:;
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  cpu.push32(0x00433795u); fn_00519f60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B17D8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.push32(0x004337A7u); fn_005174f0(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004337AFu); fn_00433fb0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004337BBu); fn_004c9f20(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004337C6u); fn_00434000(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004337CFu); fn_00433890(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004337ef;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004337DAu); fn_004c9dc0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004337ef:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.edx + 0x44u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.wr32((cpu.eax + 0x38u), static_cast<uint32_t>(0x2u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.wr32((cpu.edx + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.wr32((cpu.ecx + 0x30u), static_cast<uint32_t>(0x5u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.wr32((cpu.edx + 0x34u), static_cast<uint32_t>(0x3u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.wr32((cpu.eax + 0x40u), static_cast<uint32_t>(0x6u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.wr8((cpu.ecx + 0x52u), static_cast<uint8_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.push32(0x00433864u); fn_005174d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0043386Eu); fn_004c9dc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00433890(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x400u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC00u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004338B1u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC00u));
  { uint32_t _v = 0x5C4C38u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004338C2u); fn_005825f1(cpu);
  cpu.edi = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ebp + 0xCu)))));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_l()) goto L_00433905;
L_004338cf:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC00u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004338E1u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00433a53;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC00u));
  { uint32_t _v = 0x5C4C3Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004338FDu); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_le()) goto L_004338cf;
L_00433905:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC00u));
  { uint32_t _v = 0x5C4C40u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00433916u); fn_005825f1(cpu);
  { uint32_t _v = 0x5C4C44u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00433924u); fn_005825f1(cpu);
  { uint32_t _v = 0x5C4C48u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00433932u); fn_005825f1(cpu);
  { uint32_t _v = 0x5C4C4Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00433941u); fn_005825f1(cpu);
  { uint32_t _v = 0x5C4C50u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00433950u); fn_005825f1(cpu);
  { uint32_t _v = 0x5C4C54u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0043395Fu); fn_005825f1(cpu);
  { uint32_t _v = 0x5C4C58u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0043396Eu); fn_005825f1(cpu);
  { uint32_t _v = 0x5C4C5Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0043397Du); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x40u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x5C4C60u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0043398Fu); fn_005825f1(cpu);
  { uint32_t _v = 0x5C4C64u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0043399Eu); fn_005825f1(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004339AFu); fn_005174d0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004339BDu); fn_00516750(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004339CCu); fn_00516750(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004339D8u); fn_00516750(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004339E7u); fn_00516750(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004339F6u); fn_00516750(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00433A05u); fn_00516750(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00433A14u); fn_00516750(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00433A1Du); fn_00516cd0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00433A2Eu); fn_00516970(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00433A3Du); fn_00516bb0(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00433A48u); fn_00516d60(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00433a53:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00433a60(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00433A68u); fn_00412550(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0EB0u));
  cpu.wr32((cpu.esi + 0x7688u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x76E4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x76CCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00433a90(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B0EB0u));
  fn_00413940(cpu); return;
}

void fn_00433aa0(Cpu& cpu) {
  fn_00412710(cpu); return;
}

void fn_00433ab0(Cpu& cpu) {
  fn_004133f0(cpu); return;
}

void fn_00433ac0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x00433ACBu; cpu.push32(0x00433ACEu); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0x7688u), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x00433AE0u; cpu.push32(0x00433AE3u); call_indirect(cpu, _t); }
  cpu.wr32((cpu.esi + 0x408u), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x76ACu));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x76D0u));
  cpu.edx = static_cast<uint32_t>(0x8u);
L_00433afe:;
  cpu.wr16(cpu.ecx, static_cast<uint16_t>(0x0u));
  cpu.wr32((cpu.eax + 0xFFFFFFE0u), static_cast<uint32_t>(0x1u));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  if (cpu.cc_ne()) goto L_00433afe;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.wr16((cpu.esi + 0x76E0u), static_cast<uint16_t>(0x0u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00433b3a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x40u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00433b3a;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00433B3Au); fn_00509e70(cpu);
L_00433b3a:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00433B41u); fn_00413d40(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00433b50(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2Cu));
  cpu.push32(0x00433B62u); fn_0042c2c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B17CCu));
  cpu.and32(cpu.ecx, cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xECu)));
  cpu.wr8((cpu.edx + 0x2Du), static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x284u)));
  cpu.sub32(cpu.rd32((cpu.ecx + 0x300u)), 0x1u);
  if (cpu.cc_ne()) goto L_00433ba4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x18Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00433ba4;
  cpu.wr32((cpu.eax + 0x1D4u), static_cast<uint32_t>(0x0u));
L_00433ba4:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x276u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00433bf3;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub16(cpu.rd16(0x6B2E7Cu), cpu.si);
  if (cpu.cc_le()) goto L_00433bf3;
L_00433bb9:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B2E10u);
  cpu.push32(0x00433BC8u); fn_00534940(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x10u));
  cpu.push32(0x00433BD2u); fn_0042c2c0(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B2E10u);
  cpu.push32(0x00433BDDu); fn_00534940(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xD0u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.wr8((cpu.edx + 0x2Du), static_cast<uint8_t>(0x1u));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16(0x6B2E7Cu))));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00433bb9;
L_00433bf3:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00433c00(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2Cu));
  cpu.push32(0x00433C12u); fn_0042c2c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xECu)));
  cpu.wr8((cpu.ecx + 0x2Du), static_cast<uint8_t>(0x0u));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x276u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00433c6e;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.sub16(cpu.rd16(0x6B2E7Cu), cpu.si);
  if (cpu.cc_le()) goto L_00433c6e;
L_00433c34:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B2E10u);
  cpu.push32(0x00433C43u); fn_00534940(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x10u));
  cpu.push32(0x00433C4Du); fn_0042c2c0(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B2E10u);
  cpu.push32(0x00433C58u); fn_00534940(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xD0u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.wr8((cpu.edx + 0x2Du), static_cast<uint8_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16(0x6B2E7Cu))));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00433c34;
L_00433c6e:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00433c70(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xE28u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x00433C7Bu; tail_indirect(cpu, _t); return; }
}

void fn_00433c80(Cpu& cpu) {
  fn_00413e90(cpu); return;
}

void fn_00433c90(Cpu& cpu) {
  cpu.esp += 8u; return;
}

void fn_00433ca0(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_00433cb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA538u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr8((cpu.ebp + 0xFFFFFFECu), static_cast<uint8_t>(cpu.bl));
  cpu.wr8((cpu.ebp + 0xFFFFFFEDu), static_cast<uint8_t>(cpu.bl));
  cpu.wr8((cpu.ebp + 0xFFFFFFEEu), static_cast<uint8_t>(cpu.bl));
  cpu.wr8((cpu.ebp + 0xFFFFFFEFu), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x00433CEFu); fn_00519580(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x6B167Cu; cpu.push32(_v); }
  cpu.push32(0x00433D06u); fn_00523e70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00433d84;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x94u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x40u)));
  cpu.push32(0x00433D1Fu); fn_00509f00(cpu);
  cpu.ecx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFEDu)))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.push32(0x00433D2Fu); fn_005245e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_e()) goto L_00433d5a;
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.sub8(cpu.cl, cpu.bl);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  if (cpu.cc_e()) goto L_00433d4e;
  cpu.push32(0x00433D45u); fn_0051abc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00433D4Cu); fn_0051a720(cpu);
  goto L_00433d5a;
L_00433d4e:;
  cpu.push32(0x00433D53u); fn_0051ab80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00433D5Au); fn_0051a6c0(cpu);
L_00433d5a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00433d71;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00433D6Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00433d71:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00433d84:;
  cpu.sub32(cpu.esi, cpu.ebx);
  if (cpu.cc_e()) goto L_00433da3;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x6B1624u)));
  cpu.push32(0x00433D93u); fn_00581608(cpu);
  cpu.edx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.edi + 0x76E0u)))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00433DA3u); fn_0051a800(cpu);
L_00433da3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00433dba;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00433DB7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00433dba:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00433dd0(Cpu& cpu) {
  goto L_00433de0;
L_00433de0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0EA4u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6275B0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00433e00(Cpu& cpu) {
  goto L_00433e10;
L_00433e10:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6275B0u)));
  cpu.wrf32(0x6275B4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00433e30(Cpu& cpu) {
  goto L_00433e40;
L_00433e40:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0EA4u)));
  cpu.wrf32(0x6275C4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00433e60(Cpu& cpu) {
  goto L_00433e70;
L_00433e70:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0EA4u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6275C0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00433e90(Cpu& cpu) {
  goto L_00433ea0;
L_00433ea0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0EA8u)));
  cpu.wrf32(0x6275BCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00433ec0(Cpu& cpu) {
  goto L_00433ed0;
L_00433ed0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0EACu)));
  cpu.wrf32(0x6275B8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00433ef0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x00433EFBu); fn_00433a90(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_00433f0a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00433F07u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00433f0a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00433f20(Cpu& cpu) {
  cpu.esp += 8u; return;
}

void fn_00433f30(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00433f3e;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00433F3Du); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
L_00433f3e:;
  cpu.esp += 4u; return;
}

void fn_00433f40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5C4C68u; cpu.push32(_v); }
  cpu.push32(0x00433F50u); fn_004c6190(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00433f9d;
  { uint32_t _v = 0x5C4C70u; cpu.push32(_v); }
  cpu.push32(0x00433F61u); fn_004c6190(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00433f9d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  cpu.and8(cpu.al, 0x4u);
  if (cpu.cc_e()) goto L_00433f84;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00433f9d;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x00433F7Du; cpu.push32(0x00433F7Fu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00433f84:;
  cpu.and8(cpu.ah, 0x8u);
  if (cpu.cc_e()) goto L_00433f9d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00433f9d;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00433F98u); fn_00434060(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00433f9d:;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00433fb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3E8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.push32(0x00433FD2u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00433ff3;
L_00433fd9:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.push32(0x00433FECu); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00433fd9;
L_00433ff3:;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00434000(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xE4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00434010u); fn_005827ed(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF1Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043401Fu); fn_004a37d0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF1Cu));
  cpu.push32(0x0043402Au); fn_004a3880(cpu);
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ebp + 0x8u)))));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(0x5B0358u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0358u)));
  cpu.st(1) = cpu.st(1) * cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0F24u)));
  cpu.push32(0x0043404Du); fn_00581608(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00434060(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA55Bu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4C78u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5C4C7Cu; cpu.push32(_v); }
  cpu.push32(0x00434094u); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004340b2;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004340b2:;
  { uint32_t _v = 0x58u; cpu.push32(_v); }
  cpu.push32(0x004340B9u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004340d1;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004340D1u); fn_00519eb0(cpu);
L_004340d1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_004340fe;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004340E9u); fn_004c9dc0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004340fe:;
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00434107u); fn_00519f60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B17D8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.push32(0x00434119u); fn_005174f0(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00434121u); fn_00433fb0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0043412Du); fn_004c9f20(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00434138u); fn_00434000(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00434141u); fn_00434190(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00434161;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043414Cu); fn_004c9dc0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00434161:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.push32(0x0043416Cu); fn_005174d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0043417Au); fn_004c9dc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00434190(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3E8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004341B1u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5C4C94u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004341C2u); fn_005825f1(cpu);
  cpu.edi = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ebp + 0xCu)))));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_l()) goto L_00434201;
L_004341cf:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004341E1u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00434239;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5C4C98u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004341F9u); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_le()) goto L_004341cf;
L_00434201:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC18u));
  { uint32_t _v = 0x5C4C9Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00434212u); fn_005825f1(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00434222u); fn_005174d0(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0043422Eu); fn_00516750(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00434239:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00434250(Cpu& cpu) {
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.esp += 8u; return;
}

void fn_00434260(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA58Eu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00434288u); fn_004a0ce0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0F34u));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(0x2u));
  cpu.wr8((cpu.esi + 0x1Cu), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x004342E7u); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.edi, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_0043430a;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00434300u); fn_0050e030(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00434308u); fn_0050d6d0(cpu);
  goto L_0043430c;
L_0043430a:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0043430c:;
  { uint32_t _v = 0x40u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0043431Cu); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.edi, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  if (cpu.cc_e()) goto L_0043433f;
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00434335u); fn_0050e030(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0043433Du); fn_0050d6d0(cpu);
  goto L_00434341;
L_0043433f:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00434341:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.esi + 0x1Du), static_cast<uint8_t>(cpu.bl));
  cpu.wr8((cpu.esi + 0x1Eu), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00434370(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA5A0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0F34u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004343A0u); fn_004a1010(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_le()) goto L_004343d6;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
L_004343ab:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_004343bd;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004343BBu; cpu.push32(0x004343BDu); call_indirect(cpu, _t); }
L_004343bd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.sub32(cpu.ecx, cpu.edi);
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0xFFFFFFFFu));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_004343ab;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004343D3u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004343d6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.ecx, cpu.edi);
  if (cpu.cc_e()) goto L_004343e9;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004343E7u; cpu.push32(0x004343E9u); call_indirect(cpu, _t); }
L_004343e9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  cpu.sub32(cpu.ecx, cpu.edi);
  if (cpu.cc_e()) goto L_004343f9;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004343F7u; cpu.push32(0x004343F9u); call_indirect(cpu, _t); }
L_004343f9:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x88u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x8Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00434413u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00434430(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x50u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4CA0u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0043445Du); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  { uint32_t _v = 0x3F733333u; cpu.push32(_v); }
  cpu.push32(0x0043446Du); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  { uint32_t _v = 0x17u; cpu.push32(_v); }
  cpu.push32(0x0043447Au); fn_0050db10(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4CACu; cpu.push32(_v); }
  cpu.push32(0x0043448Eu); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  { uint32_t _v = 0x3F733333u; cpu.push32(_v); }
  cpu.push32(0x0043449Eu); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  { uint32_t _v = 0x17u; cpu.push32(_v); }
  cpu.push32(0x004344ABu); fn_0050db10(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB0u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5C4CBCu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004344BDu); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x004344CCu); fn_00434a70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004344D3u); fn_004359a0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004344DDu; cpu.push32(0x004344E0u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x64u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x228u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x20u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x6Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.wr8((cpu.esi + 0x1Du), static_cast<uint8_t>(cpu.al));
  cpu.wrf32((cpu.esi + 0x6Cu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 32u; return;
}

void fn_00434540(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA5B5u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  { uint32_t _v = 0x5C4CC8u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0043457Cu); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  { uint32_t _v = 0x3F68F5C3u; cpu.push32(_v); }
  cpu.push32(0x0043458Cu); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  { uint32_t _v = 0x17u; cpu.push32(_v); }
  cpu.push32(0x00434599u); fn_0050db10(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4CD4u; cpu.push32(_v); }
  cpu.push32(0x004345ADu); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  { uint32_t _v = 0x3F68F5C3u; cpu.push32(_v); }
  cpu.push32(0x004345BDu); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  { uint32_t _v = 0x17u; cpu.push32(_v); }
  cpu.push32(0x004345CAu); fn_0050db10(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x64u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x228u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x6Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wrf32((cpu.esi + 0x6Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00434616u); fn_00577360(cpu);
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  if (cpu.cc_le()) goto L_004346d6;
L_00434645:;
  { uint32_t _v = 0x5Cu; cpu.push32(_v); }
  cpu.push32(0x0043464Cu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_00434685;
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  { uint32_t _v = 0x40F00000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x41700000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4CE4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00434683u); fn_0043de30(cpu);
  goto L_00434687;
L_00434685:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00434687:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x14u)); cpu.last_ip = 0x004346A1u; cpu.push32(0x004346A4u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004346B2u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00434645;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr8((cpu.esi + 0x1Eu), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004346d6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr8((cpu.esi + 0x1Eu), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00434550(Cpu& cpu) {
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  { uint32_t _v = 0x5C4CC8u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x84u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0043457Cu); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  { uint32_t _v = 0x3F68F5C3u; cpu.push32(_v); }
  cpu.push32(0x0043458Cu); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  { uint32_t _v = 0x17u; cpu.push32(_v); }
  cpu.push32(0x00434599u); fn_0050db10(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4CD4u; cpu.push32(_v); }
  cpu.push32(0x004345ADu); fn_0050de90(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  { uint32_t _v = 0x3F68F5C3u; cpu.push32(_v); }
  cpu.push32(0x004345BDu); fn_0050da30(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
  { uint32_t _v = 0x17u; cpu.push32(_v); }
  cpu.push32(0x004345CAu); fn_0050db10(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x64u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x228u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(cpu.eax, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.esi + 0x6Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wrf32((cpu.esi + 0x6Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00434616u); fn_00577360(cpu);
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  if (cpu.cc_le()) goto L_004346d6;
L_00434645:;
  { uint32_t _v = 0x5Cu; cpu.push32(_v); }
  cpu.push32(0x0043464Cu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_00434685;
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  { uint32_t _v = 0x40F00000u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x41700000u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4CE4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00434683u); fn_0043de30(cpu);
  goto L_00434687;
L_00434685:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00434687:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x14u)); cpu.last_ip = 0x004346A1u; cpu.push32(0x004346A4u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004346B2u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00434645;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr8((cpu.esi + 0x1Eu), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_004346d6:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr8((cpu.esi + 0x1Eu), static_cast<uint8_t>(0x1u));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00434700(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA5C7u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xF0u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF04u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x6A3B8Cu; cpu.push32(_v); }
  { uint32_t _v = 0x5C4CF0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.edi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00434743u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.push32(0x0043474Eu); fn_0052a0b0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0043475Du); fn_0052a0e0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF04u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043476Cu); fn_0052a110(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.push32(0x00434774u); fn_0052a300(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.wr32((cpu.edi + 0x30u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00434780u); fn_0052a310(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.edi + 0x58u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf32((cpu.edi + 0x5Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf32((cpu.edi + 0x60u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x30u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.sub32(cpu.eax, cpu.esi);
  if (cpu.cc_le()) goto L_004348ff;
L_004347b4:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x0u));
  cpu.push32(0x004347C4u); fn_0052a310(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF84u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x004347EEu); fn_0052a380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004347fc;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0xFu));
L_004347fc:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFCCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_00434827;
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x58u));
  cpu.wr32((cpu.edi + 0x58u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.ecx));
L_00434827:;
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ebx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.esi * 4u))));
  cpu.push32(0x0043483Fu); fn_0043e140(cpu);
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00434851u); fn_0043e170(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.esi * 4u))));
  cpu.push32(0x00434860u); fn_0043e0e0(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.push32(0x00434869u); fn_0052a340(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.push32(0x00434875u); fn_0043e6d0(cpu);
  cpu.sub32(cpu.esi, 0x1u);
  if (cpu.cc_le()) goto L_004348dd;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + (cpu.esi * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u) + 0xFFFFFFFCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004348dd;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x40u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x40u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFB4u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0F68u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004348DDu); fn_0043e0e0(cpu);
L_004348dd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.push32(0x004348E8u); fn_0043e5f0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.esi * 4u))));
  cpu.push32(0x004348F3u); fn_0043e190(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x30u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004347b4;
L_004348ff:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x44u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_ge()) goto L_0043491c;
L_00434909:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.push32(0x00434914u); fn_0043e0d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x44u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00434909;
L_0043491c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.wr32((cpu.edi + 0x20u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wr32((cpu.edi + 0x80u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x00434934u; cpu.push32(0x00434937u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00434946u); fn_0052a0c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00434960(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0043496e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x80u))));
  cpu.esp += 4u; return;
L_0043496e:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  cpu.esp += 4u; return;
}

void fn_00434980(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA5D9u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x9Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.push32(0x004349AAu); fn_0052a0b0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x30u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xAu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004349C0u); fn_0052a0e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x30u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00434a19;
L_004349c9:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.esi * 4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x48u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x44u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x0u));
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x54u))));
  cpu.push32(0x00434A04u); fn_00581608(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.push32(0x00434A11u); fn_0052a410(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x30u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004349c9;
L_00434a19:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF58u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4D00u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00434A2Eu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF58u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.push32(0x00434A40u); fn_0052a370(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE8u));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00434A51u); fn_0052a0c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00434a70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA622u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xFCu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x6A3B8Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF8u));
  { uint32_t _v = 0x5C4D08u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00434AACu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00434AB7u); fn_0052a0b0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  { uint32_t _v = 0x32u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x00434AC6u); fn_0052a0e0(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00434AD5u); fn_0052a110(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00434ADDu); fn_0052a300(cpu);
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.esi + 0x30u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_00434b07;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00434AF3u); fn_0052a0c0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00434b07:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.ecx, 0x3u);
  if (cpu.cc_ne()) goto L_00434cff;
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00434B1Du); fn_00577360(cpu);
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_ne()) goto L_00434b2d;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  goto L_00434b32;
L_00434b2d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_00434b32:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00434B3Au); fn_0052a310(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.esi + 0x58u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.wrf32((cpu.esi + 0x5Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.wrf32((cpu.esi + 0x60u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.edx));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_le()) goto L_00434cff;
L_00434b70:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xCu)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00434b78;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  goto L_00434b7c;
L_00434b78:;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_00434b7c:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00434B84u); fn_0052a310(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_ne()) goto L_00434bb4;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF78u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  goto L_00434bc6;
L_00434bb4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.edi));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF78u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
L_00434bc6:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00434BCEu); fn_0052a380(cpu);
  cpu.sub32(cpu.rd32((cpu.ebp + 0x8u)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00434bda;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0xFu));
L_00434bda:;
  { uint32_t _v = 0x5Cu; cpu.push32(_v); }
  cpu.push32(0x00434BE1u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFA8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  if (cpu.cc_e()) goto L_00434c19;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  { uint32_t _v = 0x40F00000u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4D20u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00434C17u); fn_0043de30(cpu);
  goto L_00434c1b;
L_00434c19:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00434c1b:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00434C2Du); fn_0052a340(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x00434C39u); fn_0043e6d0(cpu);
  cpu.sub32(cpu.edi, 0x1u);
  if (cpu.cc_le()) goto L_00434ca1;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + (cpu.edi * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u) + 0xFFFFFFFCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_00434ca1;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x40u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x40u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0F68u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00434CA1u); fn_0043e0e0(cpu);
L_00434ca1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00434CAFu); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x40u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf64((cpu.esp + 0x10u), cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf64((cpu.esp + 0x8u), cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0x5C4D2Cu; cpu.push32(_v); }
  cpu.push32(0x00434CF0u); fn_004c9780(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00434b70;
L_00434cff:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_e()) goto L_00434d15;
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_e()) goto L_00434d15;
  cpu.sub32(cpu.eax, 0x5u);
  if (cpu.cc_ne()) goto L_00434f57;
L_00434d15:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00434D21u); fn_00577360(cpu);
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_ne()) goto L_00434d31;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  goto L_00434d36;
L_00434d31:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_00434d36:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00434D3Eu); fn_0052a310(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFACu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFACu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.esi + 0x58u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB0u))));
  cpu.wrf32((cpu.esi + 0x5Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB4u))));
  cpu.wrf32((cpu.esi + 0x60u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(cpu.edx));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_le()) goto L_00434f57;
L_00434d74:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xCu)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00434d7c;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  goto L_00434d80;
L_00434d7c:;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_00434d80:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00434D88u); fn_0052a310(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_ne()) goto L_00434db8;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF78u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  goto L_00434dca;
L_00434db8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.edi));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF78u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
L_00434dca:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00434DD2u); fn_0052a380(cpu);
  cpu.sub32(cpu.rd32((cpu.ebp + 0x8u)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00434dde;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0xFu));
L_00434dde:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_e()) goto L_00434def;
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_ne()) goto L_00434e7c;
L_00434def:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  { uint32_t _v = 0x5Cu; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.sub32(cpu.edi, cpu.edx);
  if (cpu.cc_ne()) goto L_00434e35;
  cpu.push32(0x00434DFEu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFA8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  if (cpu.cc_e()) goto L_00434e71;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  { uint32_t _v = 0x40F00000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4D50u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00434E33u); fn_0043de30(cpu);
  goto L_00434e73;
L_00434e35:;
  cpu.push32(0x00434E3Au); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFA8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  if (cpu.cc_e()) goto L_00434e71;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  { uint32_t _v = 0x40F00000u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFBCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4D5Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00434E6Fu); fn_0043de30(cpu);
  goto L_00434e73;
L_00434e71:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00434e73:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
L_00434e7c:;
  cpu.sub32(cpu.edi, 0x1u);
  if (cpu.cc_le()) goto L_00434ee4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u) + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.edi * 4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_00434ee4;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x40u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x40u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0F68u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00434EE4u); fn_0043e0e0(cpu);
L_00434ee4:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00434EEDu); fn_0052a340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.push32(0x00434EF9u); fn_0043e6d0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00434F07u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x40u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf64((cpu.esp + 0x10u), cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf64((cpu.esp + 0x8u), cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0x5C4D68u; cpu.push32(_v); }
  cpu.push32(0x00434F48u); fn_004c9780(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00434d74;
L_00434f57:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x18u)), 0x1u);
  if (cpu.cc_ne()) goto L_004351b1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00434F6Du); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00434F7Cu); fn_0052a310(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFBCu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.esi + 0x58u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC0u))));
  cpu.wrf32((cpu.esi + 0x5Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC4u))));
  cpu.wrf32((cpu.esi + 0x60u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(cpu.edx));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_le()) goto L_004351b1;
L_00434fb2:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xCu)), cpu.ebx);
  if (cpu.cc_ne()) goto L_00434fba;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  goto L_00434fbd;
L_00434fba:;
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
L_00434fbd:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00434FC5u); fn_0052a310(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFACu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB0u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFB4u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_ne()) goto L_00434ff5;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF78u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  goto L_00435006;
L_00434ff5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF78u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.edi));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
L_00435006:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x0043500Eu); fn_0052a380(cpu);
  cpu.sub32(cpu.rd32((cpu.ebp + 0x8u)), cpu.ebx);
  if (cpu.cc_ne()) goto L_0043501a;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0xFu));
L_0043501a:;
  cpu.sub32(cpu.edi, cpu.ebx);
  { uint32_t _v = 0x5Cu; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_004351ec;
  cpu.push32(0x00435029u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFA8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  if (cpu.cc_e()) goto L_00435061;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  { uint32_t _v = 0x40F00000u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFACu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4D8Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0043505Fu); fn_0043de30(cpu);
  goto L_00435063;
L_00435061:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00435063:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.sub32(cpu.edi, 0x1u);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.edx + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_004350d4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u) + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.edi * 4u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4Cu))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_004350d4;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x40u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x40u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0F68u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004350D4u); fn_0043e0e0(cpu);
L_004350d4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.edi, cpu.ecx);
  if (cpu.cc_ne()) goto L_0043513e;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFB8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_0043513e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x40u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ecx + 0x40u));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  { double _t = cpu.st(0); cpu.st(0) = cpu.st(1); cpu.st(1) = _t; }
  { double _x = cpu.fpu_pop(); cpu.st(0) = std::atan2(cpu.st(0), _x); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0F68u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x0043513Cu); fn_0043e0e0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_0043513e:;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x00435147u); fn_0052a340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.push32(0x00435153u); fn_0043e6d0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00435161u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x40u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edx));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wrf64((cpu.esp + 0x10u), cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.wrf64((cpu.esp + 0x8u), cpu.fpu_pop());
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf64(cpu.esp, cpu.fpu_pop());
  { uint32_t _v = 0x5C4DA4u; cpu.push32(_v); }
  cpu.push32(0x004351A2u); fn_004c9780(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x1Cu));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00434fb2;
L_004351b1:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.wr32((cpu.esi + 0x80u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004351D4u); fn_0052a0c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004351ec:;
  cpu.push32(0x004351F1u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFA8u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  if (cpu.cc_e()) goto L_0043522c;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  { uint32_t _v = 0x40F00000u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFACu));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4D98u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0043521Fu); fn_0043de30(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.bl));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  goto L_004350d4;
L_0043522c:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(cpu.bl));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.eax));
  goto L_004350d4;
}

void fn_00435240(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0043526e;
L_0043524e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x50u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00435265;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.eax + 0x2Cu)); cpu.last_ip = 0x00435262u; cpu.push32(0x00435265u); call_indirect(cpu, _t); }
L_00435265:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x30u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.esi, cpu.ecx);
  if (cpu.cc_l()) goto L_0043524e;
L_0043526e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00435280(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661784u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x6B1670u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.and32(cpu.edi, 0x800u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x38u)); cpu.last_ip = 0x004352A3u; cpu.push32(0x004352A6u); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x30u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004357c0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x48u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004357c0;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x6Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x84u)));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x6Cu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0578u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x2Cu));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x004352DCu; cpu.push32(0x004352DFu); call_indirect(cpu, _t); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x6Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x54u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x84u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x2Cu));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF4u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x10u)); cpu.last_ip = 0x00435305u; cpu.push32(0x00435308u); call_indirect(cpu, _t); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x6Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x54u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wrf32((cpu.ebx + 0x70u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.wrf32((cpu.ebx + 0x74u), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ebx + 0x78u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf32((cpu.ebx + 0x7Cu), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x18u)));
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_ne()) goto L_004353d4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x84u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x2Cu));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x0043534Du; cpu.push32(0x00435350u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x655D9Cu));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x78u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x1Cu)); cpu.last_ip = 0x0043535Eu; cpu.push32(0x00435361u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00435369u); fn_00435f60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_l()) goto L_004353a0;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_004353a0;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0043537Cu); fn_004360c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_00435399;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
L_00435388:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_004353b7;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x4u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_00435388;
L_00435399:;
  cpu.wr32((cpu.ebx + 0x34u), static_cast<uint32_t>(0x1u));
L_004353a0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004357a4;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004353B2u); fn_00435a20(cpu);
  goto L_00435796;
L_004353b7:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004353BEu); fn_00435b10(cpu);
  cpu.and8(cpu.rd8((cpu.ebx + 0x20u)), 0x1u);
  if (cpu.cc_e()) goto L_004353a0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.push32(0x004353D2u); fn_0043e0c0(cpu);
  goto L_004353a0;
L_004353d4:;
  cpu.sub32(cpu.eax, 0x5u);
  if (cpu.cc_ne()) goto L_0043549c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x84u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x2Cu));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x004353E9u; cpu.push32(0x004353ECu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x64u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x54u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x78u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x74u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x70u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.push32(0x00435431u); fn_0043e210(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00435796;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004357a4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.push32(0x00435452u); fn_0043e0d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x1u));
  cpu.wr32((cpu.ebx + 0x2Cu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00435463u); fn_004360c0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x50u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x30u)));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_ne()) goto L_00435474;
  cpu.wr32((cpu.ebx + 0x34u), static_cast<uint32_t>(0x1u));
L_00435474:;
  cpu.and8(cpu.rd8((cpu.ebx + 0x20u)), 0x1u);
  if (cpu.cc_e()) goto L_00435796;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004357a4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.push32(0x00435497u); fn_0043e0c0(cpu);
  goto L_00435796;
L_0043549c:;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_e()) goto L_0043564e;
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_e()) goto L_0043564e;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_ne()) goto L_00435796;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004354c7;
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004354C7u); fn_004361d0(cpu);
L_004354c7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x84u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x2Cu));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x004354D3u; cpu.push32(0x004354D6u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x64u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x54u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x78u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x74u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x70u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.push32(0x0043551Bu); fn_0043e210(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00435796;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004357a4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ecx * 4u))));
  cpu.push32(0x0043553Cu); fn_0043e0d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00435547u); fn_004360c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004355be;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x40u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x3Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebx + 0x40u), static_cast<uint32_t>(cpu.esi));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ne()) goto L_00435567;
  cpu.wr32((cpu.ebx + 0x34u), static_cast<uint32_t>(0x1u));
  goto L_004355a5;
L_00435567:;
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ne()) goto L_0043559c;
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00435575u); fn_004361d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004355a5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004355a5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00435593u); fn_005174d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0043559Au); fn_00516e90(cpu);
  goto L_004355a5;
L_0043559c:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004355A5u); fn_004361d0(cpu);
L_004355a5:;
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004355AEu); fn_004361d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0043561c;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004355BCu); fn_00435aa0(cpu);
  goto L_0043560c;
L_004355be:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x30u)));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ne()) goto L_0043560c;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x3Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x40u)));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_ne()) goto L_0043560c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004355f6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004355f6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004355EFu); fn_005174d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004355F6u); fn_00516e90(cpu);
L_004355f6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x00435601u); fn_00519580(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0043560c;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0043560Cu); fn_0051a750(cpu);
L_0043560c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0043561c;
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0043561Cu); fn_004361d0(cpu);
L_0043561c:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x30u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebx + 0x2Cu), static_cast<uint32_t>(cpu.esi));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ne()) goto L_00435633;
  cpu.wr32((cpu.ebx + 0x2Cu), static_cast<uint32_t>(0x0u));
L_00435633:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ge()) goto L_00435474;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00435646u); fn_00435a00(cpu);
  cpu.wr32((cpu.ebx + 0x38u), static_cast<uint32_t>(cpu.eax));
  goto L_00435474;
L_0043564e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x84u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x2Cu));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x0043565Au; cpu.push32(0x0043565Du); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x655D9Cu));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x78u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x1Cu)); cpu.last_ip = 0x0043566Bu; cpu.push32(0x0043566Eu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00435676u); fn_00435f60(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_l()) goto L_00435796;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004357a4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_ne()) goto L_004356d2;
  cpu.sub32(cpu.rd32((cpu.ebx + 0x50u)), cpu.eax);
  if (cpu.cc_ne()) goto L_004356d2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004356bc;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x54u)));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.esi));
  cpu.wr32((cpu.ebx + 0x34u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.ebx + 0x54u), static_cast<uint32_t>(cpu.eax));
  goto L_00435796;
L_004356bc:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x54u)));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, cpu.esi));
  cpu.wr32((cpu.ebx + 0x34u), static_cast<uint32_t>(0x1u));
  cpu.wr32((cpu.ebx + 0x54u), static_cast<uint32_t>(cpu.eax));
  goto L_00435796;
L_004356d2:;
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_le()) goto L_00435796;
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_ge()) goto L_00435796;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004356EAu); fn_004360c0(cpu);
  cpu.sub32(cpu.rd32(0x6B1610u), 0x1u);
  if (cpu.cc_ne()) goto L_00435715;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x30u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x50u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0xFFFFFFFFu));
  cpu.sub32(cpu.edx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0043570c;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.push32(0x0043570Cu); fn_0043e0c0(cpu);
L_0043570c:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00435713u); fn_00435b10(cpu);
  goto L_00435721;
L_00435715:;
  cpu.sub32(cpu.esi, cpu.rd32((cpu.ebx + 0x2Cu)));
  if (cpu.cc_ne()) goto L_00435721;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00435721u); fn_00435c40(cpu);
L_00435721:;
  cpu.and8(cpu.rd8((cpu.ebx + 0x20u)), 0x1u);
  if (cpu.cc_e()) goto L_0043573c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0043573c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.push32(0x0043573Cu); fn_0043e0c0(cpu);
L_0043573c:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x50u)));
  cpu.edx = static_cast<uint32_t>(cpu.dec32(cpu.edx));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_ne()) goto L_00435796;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.push32(0x00435755u); fn_0043e0c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00435780;
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_ne()) goto L_00435780;
  cpu.sub32(cpu.rd32(0x6B1610u), 0x3u);
  if (cpu.cc_e()) goto L_00435780;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00435779u); fn_005174d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00435780u); fn_00516e90(cpu);
L_00435780:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x0043578Bu); fn_00519580(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00435796;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00435796u); fn_0051a750(cpu);
L_00435796:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x34u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004357a4;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004357A4u); fn_00435a20(cpu);
L_004357a4:;
  cpu.sub32(cpu.rd32((cpu.ebx + 0x34u)), 0x1u);
  if (cpu.cc_ne()) goto L_004357b9;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x84u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xC44u));
  { uint32_t _ea = (cpu.eax + 0x10u); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0xFFFFFFFEu)); }
L_004357b9:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004357C0u); fn_004a0db0(cpu);
L_004357c0:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004357d0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  fn_0043e0d0(cpu); return;
}

void fn_004357e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.rd32((cpu.esi + 0x30u)), cpu.ebx);
  if (cpu.cc_e()) goto L_004358e6;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x34u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x0043580Du); fn_00435a00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00435817u); fn_00435aa0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_e()) goto L_00435868;
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_e()) goto L_00435868;
  cpu.sub32(cpu.eax, 0x5u);
  if (cpu.cc_e()) goto L_00435868;
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_ne()) goto L_0043585c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_le()) goto L_00435849;
L_00435836:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x00435841u); fn_0043e0c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00435836;
L_00435849:;
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00435852u); fn_004361d0(cpu);
  cpu.wr32((cpu.esi + 0x40u), static_cast<uint32_t>(cpu.ebx));
  cpu.edi = static_cast<uint32_t>(0x1u);
  goto L_0043588c;
L_0043585c:;
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_ne()) goto L_0043588c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  goto L_00435887;
L_00435868:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.push32(0x00435872u); fn_0043e0d0(cpu);
  cpu.sub32(cpu.rd32((cpu.esi + 0x18u)), 0x2u);
  if (cpu.cc_ne()) goto L_0043588c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_le()) goto L_0043588c;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
L_00435887:;
  cpu.push32(0x0043588Cu); fn_0043e0d0(cpu);
L_0043588c:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x18u)), cpu.edi);
  if (cpu.cc_e()) goto L_00435899;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.eax + 0x18u), static_cast<uint32_t>(cpu.edi));
L_00435899:;
  cpu.and8(cpu.rd8((cpu.esi + 0x20u)), 0x1u);
  if (cpu.cc_e()) goto L_004358ce;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_le()) goto L_004358bb;
L_004358a8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.push32(0x004358B3u); fn_0043e0d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004358a8;
L_004358bb:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.push32(0x004358C9u); fn_0043e0c0(cpu);
  cpu.edi = static_cast<uint32_t>(0x1u);
L_004358ce:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.sub8(cpu.rd8((cpu.eax + 0xC98u)), cpu.bl);
  if (cpu.cc_ne()) goto L_004358e2;
  { uint32_t _ea = (cpu.eax + 0xC54u); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), cpu.edi)); }
L_004358e2:;
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
L_004358e6:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004358f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_le()) goto L_00435916;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x58u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00435916:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00435930(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_ge()) goto L_0043595d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x40u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043595d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00435970(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_ge()) goto L_0043598a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.edx + 0x4Cu))));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0043598a:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B040Cu)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004359a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x30u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004359f0;
L_004359b3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x40u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x655D9Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x1Cu)); cpu.last_ip = 0x004359DBu; cpu.push32(0x004359DEu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edx + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x30u)));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_004359b3;
L_004359f0:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00435a00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x28u)));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00435a20(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x1Cu)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_00435a2f;
  cpu.push32(0x00435A2Fu); fn_00435b10(cpu);
L_00435a2f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x40u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xC44u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00435A4Du); fn_0042e790(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00435aa0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ebx = static_cast<uint32_t>(0x1u);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_00435ae7;
L_00435ab3:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(0x0u));
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x20u)));
  cpu.and8(cpu.bl, cpu.al);
  if (cpu.cc_e()) goto L_00435ad4;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.push32(0x00435AD2u); fn_0043e0d0(cpu);
  goto L_00435adf;
L_00435ad4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.push32(0x00435ADFu); fn_0043e0c0(cpu);
L_00435adf:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00435ab3;
L_00435ae7:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ge()) goto L_00435b03;
L_00435af1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edx + 0x18u), static_cast<uint32_t>(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_00435af1;
L_00435b03:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00435b10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(0x1u);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x4E6E6B28u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_le()) goto L_00435bb4;
L_00435b36:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00435ba8;
  cpu.push32(0x00435B48u); fn_0043e5e0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00435ba8;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x84u)));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.edi * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xE4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x40u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x90u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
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
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_00435ba6;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00435ba6;
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  goto L_00435ba8;
L_00435ba6:;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
L_00435ba8:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00435b36;
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_ne()) goto L_00435bba;
L_00435bb4:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x2Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
L_00435bba:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00435BC5u); fn_00435c60(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00435bd0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x50u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFFu));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_ne()) goto L_00435bf3;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00435BECu); fn_00435c60(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00435bf3:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.edi, 0x1u);
  if (cpu.cc_e()) goto L_00435bfe;
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
L_00435bfe:;
  cpu.eax = static_cast<uint32_t>((cpu.edx + cpu.edi));
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.esi);
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_00435c0c;
  cpu.sub32(cpu.edx, cpu.ebx);
  if (cpu.cc_ne()) goto L_00435c19;
L_00435c0c:;
  cpu.sub32(cpu.edi, 0x1u);
  cpu.edx = static_cast<uint32_t>(0x1u);
  if (cpu.cc_e()) goto L_00435c19;
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFEu));
L_00435c19:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edx * 4u))));
  cpu.sub32(cpu.rd32((cpu.eax + 0x18u)), 0x0u);
  if (cpu.cc_e()) goto L_00435c2c;
  cpu.sub32(cpu.edx, cpu.rd32((cpu.ecx + 0x2Cu)));
  if (cpu.cc_e()) goto L_00435c32;
  goto L_00435bfe;
L_00435c2c:;
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00435C32u); fn_00435c60(cpu);
L_00435c32:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00435c40(Cpu& cpu) {
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x00435C47u); fn_00435bd0(cpu);
  cpu.esp += 4u; return;
}

void fn_00435c50(Cpu& cpu) {
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00435C57u); fn_00435bd0(cpu);
  cpu.esp += 4u; return;
}

void fn_00435c60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ge()) goto L_00435c86;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00435C7Eu); fn_00435a00(cpu);
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00435c86:;
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_g()) goto L_00435c8c;
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
L_00435c8c:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00435C97u); fn_00435a00(cpu);
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00435ca0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x1u);
  cpu.sub32(cpu.rd32((cpu.edi + 0x30u)), cpu.esi);
  if (cpu.cc_le()) goto L_00435cc5;
L_00435cae:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.push32(0x00435CB9u); fn_0043e5e0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00435cca;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x30u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_l()) goto L_00435cae;
L_00435cc5:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00435cca:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00435ce0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x28u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x48u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x48u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x28u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x24u)));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0x10u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x34u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x30u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x28u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x34u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x30u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x3Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x40u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x4Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x44u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x4Cu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x48u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x4Cu))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u))));
  cpu.push32(0x00435DC5u); fn_0043e210(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.neg32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 76u; return;
}

void fn_00435de0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x2Cu));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x48u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x48u))));
  cpu.st(0) = -cpu.st(0);
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x28u))));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(0x1u);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.esi));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x34u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x30u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x3Cu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x28u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x34u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x30u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF4u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebp + 0x3Cu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_le()) goto L_00435f34;
L_00435e7b:;
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(cpu.cl)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.rd32(cpu.ecx), cpu.eax);
  if (cpu.cc_ne()) goto L_00435f28;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x34u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.ebx * 4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x40u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x38u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x44u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x3Cu))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.edx + 0x48u))));
  cpu.fpu_push(cpu.st(0));
  cpu.st(0) = cpu.st(0) * cpu.st(1);
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0F6Cu))); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ax = cpu.fpu_get_sw();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.and8(cpu.ah, 0x41u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_00435f28;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x40u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x4Cu))));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.esp);
  cpu.wrf32((cpu.ebp + 0xFFFFFFD4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x44u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x4Cu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD4u)));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFD8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x48u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0x4Cu))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD8u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFDCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDCu)));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.push32(0x00435F21u); fn_0043e210(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00435f3f;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
L_00435f28:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.sub32(cpu.ebx, cpu.eax);
  if (cpu.cc_l()) goto L_00435e7b;
L_00435f34:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 76u; return;
L_00435f3f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(cpu.cl)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, cpu.edx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 76u; return;
}

void fn_00435f60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x30u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_le()) goto L_00436094;
L_00435f79:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.esi * 4u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00436085;
  cpu.sub32(cpu.rd32((cpu.ebx + 0x18u)), 0x4u);
  if (cpu.cc_ne()) goto L_0043602a;
  cpu.push32(0x00435F99u); fn_0043e6c0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x84u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x2Cu));
  if (cpu.cc_e()) goto L_00435fdc;
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x00435FA9u; cpu.push32(0x00435FACu); call_indirect(cpu, _t); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x78u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.esi * 4u))));
  cpu.push32(0x00435FCFu); fn_0043e3b0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004360a0;
  goto L_00436085;
L_00435fdc:;
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x00435FDCu; cpu.push32(0x00435FDFu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x64u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x54u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x78u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x74u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x70u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.rep_movsd();
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.esi * 4u))));
  cpu.push32(0x00436024u); fn_0043e210(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004360a0;
  goto L_00436082;
L_0043602a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x84u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x2Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2Cu)));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x10u)); cpu.last_ip = 0x00436036u; cpu.push32(0x00436039u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x64u));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>(cpu.esp);
  cpu.esi = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.edx + 0x4u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>((cpu.eax + 0x54u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.wr32((cpu.edx + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x7Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x78u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x74u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x70u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x24u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edi = static_cast<uint32_t>(cpu.esp);
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.eax * 4u))));
  cpu.push32(0x0043607Eu); fn_0043e210(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_004360ab;
L_00436082:;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_00436085:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x30u)));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  if (cpu.cc_l()) goto L_00435f79;
L_00436094:;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004360a0:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004360ab:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004360c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u))));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.edi * 4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x18u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_ne()) goto L_004360e2;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x24u)));
  goto L_004360e4;
L_004360e2:;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
L_004360e4:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, cpu.ecx));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.wr32((cpu.ecx + 0x18u), static_cast<uint32_t>(0x1u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + (cpu.edi * 4u))));
  cpu.push32(0x00436100u); fn_0043e0d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  cpu.sub32(cpu.eax, 0x6u);
  if (cpu.cc_ne()) goto L_00436123;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  goto L_00436197;
L_00436123:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_e()) goto L_00436135;
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_e()) goto L_00436135;
  cpu.sub32(cpu.eax, 0x5u);
  if (cpu.cc_ne()) goto L_00436152;
L_00436135:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x30u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_e()) goto L_00436152;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x00436152u); fn_0050e090(cpu);
L_00436152:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x18u)), 0x3u);
  if (cpu.cc_ne()) goto L_0043616d;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.push32(0x0043616Du); fn_0050e090(cpu);
L_0043616d:;
  cpu.sub32(cpu.rd32((cpu.esi + 0x18u)), 0x1u);
  if (cpu.cc_ne()) goto L_0043619c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  { uint32_t _v = 0xBF800000u; cpu.push32(_v); }
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.rd32((cpu.esi + 0x30u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_00436191;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x88u)));
  goto L_00436197;
L_00436191:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x8Cu)));
L_00436197:;
  cpu.push32(0x0043619Cu); fn_0050e090(cpu);
L_0043619c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.push32(0x004361A7u); fn_005195a0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004361b8;
  { uint32_t _v = 0x3C23D70Au; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004361B8u); fn_0051b970(cpu);
L_004361b8:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004361C1u); fn_004361d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004361d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.eax, 0x5u);
  if (cpu.cc_a()) goto L_00436259;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x436260u)); switch (_t) { case 0x004361E2u: goto L_004361e2; case 0x004361F7u: goto L_004361f7; case 0x004361FBu: goto L_004361fb; case 0x00436212u: goto L_00436212; case 0x0043621Bu: goto L_0043621b; case 0x00436240u: goto L_00436240; default: cpu.last_ip = 0x004361DBu; tail_indirect(cpu, _t); return; } }
L_004361e2:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x84u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  cpu.push32(0x004361F3u); fn_0042e040(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004361f7:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  goto L_004361fd;
L_004361fb:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
L_004361fd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x84u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  cpu.push32(0x0043620Eu); fn_0042e0e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00436212:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  goto L_0043622a;
L_0043621b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x3Cu)));
  cpu.sub32(cpu.eax, cpu.edx);
  cpu.dl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
L_0043622a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x84u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  cpu.push32(0x0043623Cu); fn_0042e140(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00436240:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x84u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  cpu.push32(0x00436259u); fn_0042e1d0(cpu);
L_00436259:;
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00436280(Cpu& cpu) {
  goto L_00436290;
L_00436290:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0F28u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6275CCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004362b0(Cpu& cpu) {
  goto L_004362c0;
L_004362c0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6275CCu)));
  cpu.wrf32(0x6275D0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004362e0(Cpu& cpu) {
  goto L_004362f0;
L_004362f0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0F28u)));
  cpu.wrf32(0x6275E0u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00436310(Cpu& cpu) {
  goto L_00436320;
L_00436320:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0F28u)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x6275DCu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00436340(Cpu& cpu) {
  goto L_00436350;
L_00436350:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0F2Cu)));
  cpu.wrf32(0x6275D8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_00436370(Cpu& cpu) {
  goto L_00436380;
L_00436380:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B0F30u)));
  cpu.wrf32(0x6275D4u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_004363a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004363ABu); fn_00434370(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004363ba;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004363B7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004363ba:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004363d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA64Eu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004363F6u); fn_004a0ce0(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0FACu));
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x30u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  { uint32_t _v = 0x5C4DC8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x00436410u); fn_005332b0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x40u));
  { uint32_t _v = 0x5C4DD8u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x00436421u); fn_005332b0(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0F74u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = 0xFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0xFBu; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x00436440u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4DE8u; cpu.push32(_v); }
  cpu.push32(0x00436450u); fn_005333b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = 0xFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0xFCu; cpu.push32(_v); }
  cpu.push32(0x00436466u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x40u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4DF8u; cpu.push32(_v); }
  cpu.push32(0x00436477u); fn_005333b0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0xFDu; cpu.push32(_v); }
  cpu.push32(0x00436488u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00436491u); fn_005321c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x20u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x2Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004364d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA676u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0F74u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00436509;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00436507u; cpu.push32(0x00436509u); call_indirect(cpu, _t); }
L_00436509:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00436516;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x00436514u; cpu.push32(0x00436516u); call_indirect(cpu, _t); }
L_00436516:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x20u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00436523;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00436521u; cpu.push32(0x00436523u); call_indirect(cpu, _t); }
L_00436523:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00436530;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x0043652Eu; cpu.push32(0x00436530u); call_indirect(cpu, _t); }
L_00436530:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0043653d;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0043653Bu; cpu.push32(0x0043653Du); call_indirect(cpu, _t); }
L_0043653d:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x40u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x00436549u); fn_005332e0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x30u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x00436555u); fn_005332e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0FACu));
  cpu.push32(0x00436569u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00436580(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4E08u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004365A4u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004365B3u); fn_00533470(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004365c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004365f5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = 0x5C4E10u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004365E6u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004365F5u); fn_00533470(cpu);
L_004365f5:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00436600(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA6ACu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x120u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, 0xFFFFFFFFu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x3F000000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x3F000000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x3F800000u));
  if (cpu.cc_e()) goto L_00436780;
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x00436674u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_0043668e;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0043668Cu); fn_00532670(cpu);
  goto L_00436690;
L_0043668e:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00436690:;
  { uint32_t _v = 0xFEu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x28u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004366A0u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFED4u));
  { uint32_t _v = 0x5C4E18u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004366B2u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFED4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.push32(0x004366DEu); fn_00532b10(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3D0F5C29u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004366F9u); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  cpu.push32(0x00436705u); fn_005329e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFED4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043671Eu); fn_00532c70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x28u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00436729u); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x74u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x00436736u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_00436750;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0043674Eu); fn_00533420(cpu);
  goto L_00436752;
L_00436750:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00436752:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x3D0F5C29u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x30u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0043676Cu); fn_00533450(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x24u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00436777u); fn_004a0e60(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3DAE147Bu));
  goto L_00436787;
L_00436780:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3D0F5C29u));
L_00436787:;
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x0043678Eu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_004367a8;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004367A6u); fn_00532670(cpu);
  goto L_004367aa;
L_004367a8:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004367aa:;
  { uint32_t _v = 0xFFu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x18u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004367BAu); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFED4u));
  { uint32_t _v = 0x5C4E1Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004367CCu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x8u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFED4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.push32(0x004367F8u); fn_00532b10(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00436812u); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0043681Eu); fn_005329e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFED4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.push32(0x00436837u); fn_00532c70(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x18u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00436842u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x74u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0043684Fu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3u));
  if (cpu.cc_e()) goto L_00436869;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00436867u); fn_00533420(cpu);
  goto L_0043686b;
L_00436869:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0043686b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x30u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x1Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00436881u); fn_00533450(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = 0x5C4E20u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00436891u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = 0x6275E4u; cpu.push32(_v); }
  cpu.push32(0x004368A1u); fn_00533470(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004368ACu); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004368d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4E28u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004368F8u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x1Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0043690b;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0043690Bu); fn_00533470(cpu);
L_0043690b:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00436912u); fn_004a0e10(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00436920(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.sub32(cpu.ecx, cpu.rd32(cpu.eax));
  if (cpu.cc_e()) goto L_0043693c;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00436934u); fn_00436580(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.eax));
L_0043693c:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00436943u); fn_004a0db0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00436950(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_00436960(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA6D4u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00436986u); fn_004a0ce0(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0FACu));
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x18u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  { uint32_t _v = 0x5C4E30u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004369A0u); fn_005332b0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x28u));
  { uint32_t _v = 0x5C4E40u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004369B1u); fn_005332b0(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0FE4u));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x60u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x68u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = 0xFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x100u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x004369EEu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4E50u; cpu.push32(_v); }
  cpu.push32(0x004369FEu); fn_005333b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = 0xFFFFu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x101u; cpu.push32(_v); }
  cpu.push32(0x00436A14u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x28u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4E60u; cpu.push32(_v); }
  cpu.push32(0x00436A25u); fn_005333b0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x102u; cpu.push32(_v); }
  cpu.push32(0x00436A36u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00436A3Fu); fn_005321c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00436a60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA6FCu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0FE4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00436a99;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00436A97u; cpu.push32(0x00436A99u); call_indirect(cpu, _t); }
L_00436a99:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00436ac0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1658u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00436ac0;
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00436ab3;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x00436AB1u; cpu.push32(0x00436AB3u); call_indirect(cpu, _t); }
L_00436ab3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00436ac0;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00436ABEu; cpu.push32(0x00436AC0u); call_indirect(cpu, _t); }
L_00436ac0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00436acd;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x00436ACBu; cpu.push32(0x00436ACDu); call_indirect(cpu, _t); }
L_00436acd:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00436ada;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00436AD8u; cpu.push32(0x00436ADAu); call_indirect(cpu, _t); }
L_00436ada:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00436ae7;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x00436AE5u; cpu.push32(0x00436AE7u); call_indirect(cpu, _t); }
L_00436ae7:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00436af4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00436AF2u; cpu.push32(0x00436AF4u); call_indirect(cpu, _t); }
L_00436af4:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00436b01;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x00436AFFu; cpu.push32(0x00436B01u); call_indirect(cpu, _t); }
L_00436b01:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00436b0e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00436B0Cu; cpu.push32(0x00436B0Eu); call_indirect(cpu, _t); }
L_00436b0e:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x28u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x00436B1Au); fn_005332e0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x18u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x00436B26u); fn_005332e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0FACu));
  cpu.push32(0x00436B3Au); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00436b50(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA75Eu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x12Cu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(0x3F000000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(0x3F000000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x00436B96u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_00436bb0;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00436BAEu); fn_00532670(cpu);
  goto L_00436bb2;
L_00436bb0:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00436bb2:;
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  { uint32_t _v = 0x103u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x4Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00436BC5u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC8u));
  { uint32_t _v = 0x5C4E70u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00436BD7u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.push32(0x00436C03u); fn_00532b10(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3D0F5C29u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00436C1Eu); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  cpu.push32(0x00436C2Au); fn_005329e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00436C43u); fn_00532c70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x4Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00436C4Eu); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = 0x74u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x00436C5Bu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_00436c75;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00436C73u); fn_00533420(cpu);
  goto L_00436c77;
L_00436c75:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00436c77:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x18u));
  { uint32_t _v = 0x3D0F5C29u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x64u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00436C91u); fn_00533450(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00436C9Cu); fn_004a0e60(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x00436CA3u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_00436cbd;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00436CBBu); fn_00532670(cpu);
  goto L_00436cbf;
L_00436cbd:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00436cbf:;
  { uint32_t _v = 0x104u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x48u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00436CCFu); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC8u));
  { uint32_t _v = 0x5C4E74u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00436CE1u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.push32(0x00436D0Du); fn_00532b10(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3DAE147Bu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00436D28u); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.push32(0x00436D34u); fn_005329e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00436D4Du); fn_00532c70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00436D58u); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = 0x74u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x00436D65u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3u));
  if (cpu.cc_e()) goto L_00436d7f;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00436D7Du); fn_00533420(cpu);
  goto L_00436d81;
L_00436d7f:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00436d81:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = 0x3DAE147Bu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x5Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00436D98u); fn_00533450(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x5C4E78u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00436DA8u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = 0x6275E8u; cpu.push32(_v); }
  cpu.push32(0x00436DB8u); fn_00533470(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00436DC3u); fn_004a0e60(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x00436DCAu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x4u));
  if (cpu.cc_e()) goto L_00436de4;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00436DE2u); fn_00532670(cpu);
  goto L_00436de6;
L_00436de4:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00436de6:;
  { uint32_t _v = 0x105u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x44u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00436DF6u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC8u));
  { uint32_t _v = 0x5C4E80u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00436E08u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.push32(0x00436E34u); fn_00532b10(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  { uint32_t _v = 0x3E0A3D71u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00436E4Fu); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00436E5Bu); fn_005329e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.push32(0x00436E74u); fn_00532c70(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00436E7Fu); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = 0x74u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00436E8Cu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x5u));
  if (cpu.cc_e()) goto L_00436ea6;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00436EA4u); fn_00533420(cpu);
  goto L_00436ea8;
L_00436ea6:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00436ea8:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = 0x3E0A3D71u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x50u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00436EBFu); fn_00533450(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1658u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4E84u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00436ED4u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00436EE2u); fn_004a0e60(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(0x6B1658u));
  cpu.edx = static_cast<uint32_t>((cpu.ebx * 8u));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + (cpu.edx * 4u)));
  cpu.ecx = static_cast<uint32_t>(((cpu.eax * 4u) + 0x4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00436F01u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x6u));
  if (cpu.cc_e()) goto L_00436f31;
  { uint32_t _v = 0x533440u; cpu.push32(_v); }
  { uint32_t _v = 0x533420u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x74u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x00436F2Au); fn_00582522(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  goto L_00436f33;
L_00436f31:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00436f33:;
  cpu.wr32((cpu.esi + 0x54u), static_cast<uint32_t>(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(0x6B1658u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>((cpu.ebx * 8u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ebx));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(((cpu.edx * 4u) + 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00436F58u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x7u));
  if (cpu.cc_e()) goto L_00436f88;
  { uint32_t _v = 0x5326C0u; cpu.push32(_v); }
  { uint32_t _v = 0x532670u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x00436F81u); fn_00582522(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  goto L_00436f8a;
L_00436f88:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00436f8a:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC8u));
  { uint32_t _v = 0x5C4E8Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x58u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00436FA1u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEC8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x44u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00436FBFu); fn_00532b10(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1658u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_004370b5;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x1u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_00436fdd:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)))));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0C1Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edi));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B101Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0043700Bu); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edi));
  cpu.push32(0x00437019u); fn_005329e0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4E94u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043702Bu); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edi));
  cpu.push32(0x00437046u); fn_00532c70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFFFFFEu));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00437061u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x18u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.push32(0x00437079u); fn_00533450(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = 0x6275ECu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.push32(0x0043708Au); fn_00533470(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00437099u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1658u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x54u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x74u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_l()) goto L_00436fdd;
L_004370b5:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004370d0(Cpu& cpu) {
  fn_004a0db0(cpu); return;
}

void fn_004370e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00437115;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = 0x5C4E98u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00437106u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x64u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00437115u); fn_00533470(cpu);
L_00437115:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00437120(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.edi + 0x40u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00437140;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x1u));
  cpu.wr32((cpu.edi + 0x3Cu), static_cast<uint32_t>(cpu.ecx));
L_00437140:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1658u));
  cpu.sub32(cpu.esi, cpu.ecx);
  if (cpu.cc_ge()) goto L_004371ae;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00437174;
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x2u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_g()) goto L_00437174;
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = 0x5C4EA0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00437165u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x50u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00437174u); fn_00533470(cpu);
L_00437174:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004371ae;
  cpu.eax = static_cast<uint32_t>((cpu.esi * 8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.esi));
  cpu.ecx = static_cast<uint32_t>((cpu.esi * 8u));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.esi));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x58u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.edx * 4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, 0x1u));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x54u)));
  cpu.edx = static_cast<uint32_t>((cpu.esi + (cpu.ecx * 4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.edx * 4u)));
  cpu.push32(0x004371AEu); fn_00533470(cpu);
L_004371ae:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004371c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = 0x5C4EA8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004371E0u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x5Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004371EFu); fn_00533470(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00437200(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.rd32((cpu.esi + 0x54u)), cpu.edi);
  if (cpu.cc_e()) goto L_0043727a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1658u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4EB0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00437225u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00437234u); fn_00533470(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1658u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_le()) goto L_0043727a;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
L_00437243:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x58u)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edi));
  { uint32_t _v = 0x6275F0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, 0xFFFFFFFEu));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x54u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.push32(0x00437262u); fn_00533470(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1658u));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x54u));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x74u));
  cpu.sub32(cpu.eax, cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_00437243;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0043727a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x60u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0043728b;
  { uint32_t _v = 0x5C4EB8u; cpu.push32(_v); }
  cpu.push32(0x0043728Bu); fn_00533470(cpu);
L_0043728b:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x00437299u); fn_004a0e10(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004372a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA7ADu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x004372C6u); fn_004a0ce0(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0FACu));
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x18u));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  { uint32_t _v = 0x5C4EBCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x004372E0u); fn_005332b0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x28u));
  { uint32_t _v = 0x5C4ECCu; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x004372F1u); fn_005332b0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x40u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x004372FDu); fn_00532670(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x94u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.push32(0x0043730Cu); fn_00533420(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x128u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  cpu.push32(0x0043731Bu); fn_004a0ce0(cpu);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B1020u));
  cpu.wr32((cpu.esi + 0x108u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x10Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x124u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x110u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x114u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x118u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x120u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x144u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x140u), static_cast<uint32_t>(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>(0x88888889u);
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.imul32_1(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.sar32(cpu.edx, static_cast<uint8_t>(0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.shr32(cpu.eax, static_cast<uint8_t>(0x1Fu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.sub32(cpu.edx, 0xCu);
  if (cpu.cc_ge()) goto L_00437389;
  cpu.edx = static_cast<uint32_t>(0xCu);
L_00437389:;
  { uint32_t _v = 0xFFFF00u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4EDCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0043739Bu); fn_00533340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.eax = static_cast<uint32_t>(0x88888889u);
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.imul32_1(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.sar32(cpu.edx, static_cast<uint8_t>(0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x1Fu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.sub32(cpu.edx, 0xCu);
  if (cpu.cc_ge()) goto L_004373c1;
  cpu.edx = static_cast<uint32_t>(0xCu);
L_004373c1:;
  { uint32_t _v = 0xFFFF00u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x5C4EECu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x28u));
  cpu.push32(0x004373D4u); fn_00533340(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x106u; cpu.push32(_v); }
  cpu.push32(0x004373E5u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004373EEu); fn_005321c0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x38u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x107u; cpu.push32(_v); }
  cpu.push32(0x00437404u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043740Du); fn_005321c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.esi + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00437430(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA7FCu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B1020u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x5u));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0043746c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0043746Au; cpu.push32(0x0043746Cu); call_indirect(cpu, _t); }
L_0043746c:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0043747c;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x0043747Au; cpu.push32(0x0043747Cu); call_indirect(cpu, _t); }
L_0043747c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x124u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0043748f;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043748Cu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0043748f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x144u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0043749f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0043749Du; cpu.push32(0x0043749Fu); call_indirect(cpu, _t); }
L_0043749f:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004374af;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004374ADu; cpu.push32(0x004374AFu); call_indirect(cpu, _t); }
L_004374af:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004374bf;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004374BDu; cpu.push32(0x004374BFu); call_indirect(cpu, _t); }
L_004374bf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004374cf;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004374CDu; cpu.push32(0x004374CFu); call_indirect(cpu, _t); }
L_004374cf:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004374df;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x004374DDu; cpu.push32(0x004374DFu); call_indirect(cpu, _t); }
L_004374df:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004374ef;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x004374EDu; cpu.push32(0x004374EFu); call_indirect(cpu, _t); }
L_004374ef:;
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x128u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  cpu.push32(0x004374FEu); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x94u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.push32(0x0043750Du); fn_00533440(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x40u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x00437519u); fn_005326c0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x28u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x00437525u); fn_005332e0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x18u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x00437531u); fn_005332e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B0FACu));
  cpu.push32(0x00437545u); fn_004a0d00(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00437560(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA85Eu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x23Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x178u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.eax = static_cast<uint32_t>(0x88888889u);
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.imul32_1(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.eax = static_cast<uint32_t>(0xCu);
  cpu.edx = static_cast<uint32_t>(cpu.sar32(cpu.edx, static_cast<uint8_t>(0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x1Fu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_l()) goto L_004375ba;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
L_004375ba:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.sub32(cpu.edx, cpu.eax);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0F70u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_l()) goto L_004375d6;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
L_004375d6:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  { uint32_t _v = 0x60u; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B1060u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004375EFu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  if (cpu.cc_e()) goto L_00437607;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00437605u); fn_00533600(cpu);
  goto L_00437609;
L_00437607:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00437609:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.or32(cpu.edi, 0xFFFFFFFFu));
  { uint32_t _v = 0x5C4EFCu; cpu.push32(_v); }
  { uint32_t _v = 0x5C4F08u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x144u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00437629u); fn_00533660(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x144u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00437635u); fn_00533770(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x144u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00437641u); fn_00533790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x144u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0043764Eu); fn_005337b0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x148u));
  cpu.push32(0x00437659u); fn_004bbf20(cpu);
  cpu.wr32((cpu.esi + 0x16Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x170u), static_cast<uint32_t>(0x40B00000u));
  cpu.wr32((cpu.esi + 0x174u), static_cast<uint32_t>(0xC151999Au));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x144u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFFFFFFEu));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.sub32(cpu.eax, cpu.ebx);
  if (cpu.cc_e()) goto L_00437958;
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x0043769Bu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_004376b5;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004376B3u); fn_00532670(cpu);
  goto L_004376b7;
L_004376b5:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004376b7:;
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x110u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004376C7u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_004376e1;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004376DFu); fn_00532670(cpu);
  goto L_004376e3;
L_004376e1:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004376e3:;
  { uint32_t _v = 0x74u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x114u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004376F3u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3u));
  if (cpu.cc_e()) goto L_0043770d;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0043770Bu); fn_00533420(cpu);
  goto L_0043770f;
L_0043770d:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0043770f:;
  { uint32_t _v = 0x74u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x118u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0043771Fu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(cpu.eax));
  cpu.sub32(cpu.eax, cpu.ebx);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x4u));
  if (cpu.cc_e()) goto L_00437739;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00437737u); fn_00533420(cpu);
  goto L_0043773b;
L_00437739:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0043773b:;
  cpu.wr32((cpu.esi + 0x11Cu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.sub32(cpu.eax, 0x1u);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFC8u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.ebp + 0xFFFFFFCCu), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.ebp + 0xFFFFFFD0u), static_cast<uint32_t>(0x3DCCCCCDu));
  if (cpu.cc_ne()) goto L_0043779d;
  { uint32_t _v = 0x108u; cpu.push32(_v); }
  cpu.push32(0x00437772u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEB8u));
  { uint32_t _v = 0x5C4F14u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00437784u); fn_00581e2a(cpu);
  { uint32_t _v = 0x109u; cpu.push32(_v); }
  cpu.push32(0x0043778Eu); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDB8u));
  { uint32_t _v = 0x5C4F18u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_004377d0;
L_0043779d:;
  { uint32_t _v = 0x10Au; cpu.push32(_v); }
  cpu.push32(0x004377A7u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEB8u));
  { uint32_t _v = 0x5C4F1Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004377B9u); fn_00581e2a(cpu);
  { uint32_t _v = 0x10Bu; cpu.push32(_v); }
  cpu.push32(0x004377C3u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDB8u));
  { uint32_t _v = 0x5C4F20u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
L_004377d0:;
  cpu.push32(0x004377D5u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x20u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEB8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004377F6u); fn_00532b10(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFCCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0043780Fu); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x18u));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00437824u); fn_00533450(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDB8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00437842u); fn_00532b10(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFD0u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x3DCCCCCDu; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0043785Fu); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  { uint32_t _v = 0x3E19999Au; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00437871u); fn_00533450(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEB8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  cpu.push32(0x0043788Au); fn_00532c70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFDB8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004378A3u); fn_00532c70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  { uint32_t _v = 0x5C4F24u; cpu.push32(_v); }
  cpu.push32(0x004378B3u); fn_00533470(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  { uint32_t _v = 0x5C4F28u; cpu.push32(_v); }
  cpu.push32(0x004378C3u); fn_00533470(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x3F800000u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  cpu.push32(0x004378EEu); fn_005329e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x00437919u); fn_005329e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x110u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00437927u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00437935u); fn_004a0e60(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00437943u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00437951u); fn_004a0e60(cpu);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(0x3E800000u));
L_00437958:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.eax = static_cast<uint32_t>(0x88888889u);
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(0xCu));
  cpu.ecx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.imul32_1(cpu.ecx);
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.sar32(cpu.edx, static_cast<uint8_t>(0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x1Fu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.sub32(cpu.edx, 0xCu);
  if (cpu.cc_l()) goto L_00437986;
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.edx));
L_00437986:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x10u)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x40u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0428u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x004379B9u); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4F2Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x004379CFu); fn_00532c70(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFD4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFD8u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x004379F6u); fn_005329e0(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004379FEu); fn_004a0e60(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0C1Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x18u));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x94u));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00437A20u); fn_00533450(cpu);
  { uint32_t _v = 0x5C4F34u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00437A2Cu); fn_00533470(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00437A34u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x128u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00437A42u); fn_004a0e60(cpu);
  { uint32_t _v = 0x250u; cpu.push32(_v); }
  cpu.push32(0x00437A4Cu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x5u));
  if (cpu.cc_e()) goto L_00437a7c;
  { uint32_t _v = 0x5326C0u; cpu.push32(_v); }
  { uint32_t _v = 0x532670u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x7u));
  cpu.push32(0x00437A7Au); fn_00582522(cpu);
  goto L_00437a7e;
L_00437a7c:;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_00437a7e:;
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, 0xFFFFFFFFu));
  { uint32_t _v = 0x330u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x108u), static_cast<uint32_t>(cpu.edi));
  cpu.push32(0x00437A94u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x6u));
  if (cpu.cc_e()) goto L_00437ac6;
  { uint32_t _v = 0x533440u; cpu.push32(_v); }
  { uint32_t _v = 0x533420u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  { uint32_t _v = 0x74u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x7u));
  cpu.push32(0x00437AC2u); fn_00582522(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  goto L_00437ac8;
L_00437ac6:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00437ac8:;
  { uint32_t _v = 0x1Cu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x10Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00437AD8u); fn_00577360(cpu);
  { uint32_t _v = 0x250u; cpu.push32(_v); }
  cpu.wr32((cpu.esi + 0x124u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00437AE8u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x7u));
  if (cpu.cc_e()) goto L_00437b18;
  { uint32_t _v = 0x5326C0u; cpu.push32(_v); }
  { uint32_t _v = 0x532670u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.eax + 0x4u));
  { uint32_t _v = 0x7u; cpu.push32(_v); }
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x7u));
  cpu.push32(0x00437B16u); fn_00582522(cpu);
  goto L_00437b1a;
L_00437b18:;
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_00437b1a:;
  cpu.wr32((cpu.esi + 0x120u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x683100u));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x4u)));
  cpu.eax = static_cast<uint32_t>(0x88888889u);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.imul32_1(cpu.ecx);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x8u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B0C1Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.sar32(cpu.edx, static_cast<uint8_t>(0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.shr32(cpu.eax, static_cast<uint8_t>(0x1Fu)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, cpu.eax));
  cpu.eax = static_cast<uint32_t>(0xCu);
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.sub32(cpu.edx, cpu.eax);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_00437b5a;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
L_00437b5a:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683128u))));
  cpu.sub32(cpu.edx, cpu.eax);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  if (cpu.cc_l()) goto L_00437b70;
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.edx));
L_00437b70:;
  cpu.fpu_push(static_cast<double>(static_cast<int32_t>(cpu.rd32((cpu.ebp + 0x8u)))));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(static_cast<int32_t>(cpu.rd32(0x683100u))));
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B1060u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0428u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
L_00437b9a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.push32(0x00437BBBu); fn_00532840(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x10Cu; cpu.push32(_v); }
  cpu.push32(0x00437BCBu); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x38u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.push32(0x00437BE2u); fn_00532c70(cpu);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB8u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFB8u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFBCu), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFC0u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFC4u), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x00437C11u); fn_005329e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x128u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00437C27u); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.push32(0x00437C4Au); fn_00532840(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x3Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = 0x5C4F3Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.push32(0x00437C68u); fn_00532c70(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x128u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00437C7Eu); fn_004a0e60(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B105Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x28u));
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.push32(0x00437CA5u); fn_00533450(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = 0x5C4F4Cu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.push32(0x00437CB9u); fn_00533470(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B1058u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x128u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wrf32((cpu.ebp + 0x10u), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00437CDBu); fn_004a0e60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(0xFFFFFFFEu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x54u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.eax = static_cast<uint32_t>(cpu.ebx);
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x74u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.and32(cpu.edx, cpu.ecx));
  cpu.sub32(cpu.edi, 0x24Cu);
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_l()) goto L_00437b9a;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_00437d70(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.sub32(cpu.edx, 0x7u);
  if (cpu.cc_g()) goto L_00437eb2;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_le()) goto L_00437da9;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x124u)));
L_00437d99:;
  cpu.sub32(cpu.rd32(cpu.ecx), cpu.edi);
  if (cpu.cc_e()) goto L_00437eb2;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_l()) goto L_00437d99;
L_00437da9:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4F50u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00437DBBu); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x10u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00437DCAu); fn_005823b0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x18u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00437DDCu); fn_00437ec0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ecx * 8u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + (cpu.ecx * 4u)));
  cpu.push32(0x00437E00u); fn_005329e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ecx * 8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + (cpu.ecx * 4u)));
  cpu.push32(0x00437E26u); fn_00532d50(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax * 8u));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.ecx * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.edx * 4u)));
  cpu.push32(0x00437E4Au); fn_00533470(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x124u)));
  cpu.wr32((cpu.edx + (cpu.ecx * 4u)), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx * 8u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + (cpu.eax * 4u) + 0x10u)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 4u)));
  cpu.ecx = static_cast<uint32_t>(0x1u);
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax * 8u));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.edx * 4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.edx + (cpu.eax * 4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.edx = static_cast<uint32_t>(cpu.or32(cpu.edx, cpu.ecx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.esi + 0x140u), static_cast<uint32_t>(cpu.eax));
L_00437eb2:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_00437ec0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0xFFu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.shr32(cpu.esi, static_cast<uint8_t>(0x8u)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B04ECu)));
  cpu.esi = static_cast<uint32_t>(cpu.and32(cpu.esi, 0xFFu));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.esi));
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.esi = static_cast<uint32_t>(cpu.and32(cpu.esi, 0xFFu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.esi));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B04ECu)));
  cpu.eax = static_cast<uint32_t>(cpu.shr32(cpu.eax, static_cast<uint8_t>(0x18u)));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B04ECu)));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(static_cast<int64_t>(cpu.rd64((cpu.ebp + 0xFFFFFFF8u)))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B04ECu)));
  cpu.wrf32((cpu.ecx + 0xCu), static_cast<float>(cpu.fpu_pop()));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00437f40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x94u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00437F52u); fn_00533470(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00437f60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0x40u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00437F77u); fn_00532d50(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00437fac;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3F800000u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x00437FA5u); fn_005329e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00437fac:;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x00437FD3u); fn_005329e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00437fe0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x140u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_00438046;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x124u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_00437fff:;
  cpu.sub32(cpu.rd32(cpu.eax), cpu.edx);
  if (cpu.cc_e()) goto L_00438013;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.sub32(cpu.esi, cpu.ecx);
  if (cpu.cc_l()) goto L_00437fff;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00438013:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4F54u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00438025u); fn_00581e2a(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.esi * 8u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.esi));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10Cu)));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + (cpu.eax * 4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.edx + (cpu.ecx * 4u)));
  cpu.push32(0x00438046u); fn_00533470(cpu);
L_00438046:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00438050(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_le()) goto L_004381d2;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x124u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_00438074:;
  cpu.sub32(cpu.rd32(cpu.eax), cpu.edx);
  if (cpu.cc_e()) goto L_00438089;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.sub32(cpu.edi, cpu.ecx);
  if (cpu.cc_l()) goto L_00438074;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00438089:;
  cpu.eax = static_cast<uint32_t>((cpu.edi * 8u));
  cpu.edx = static_cast<uint32_t>(0xFFFFFFFEu);
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.edi));
  cpu.ebx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x120u)));
  cpu.ebx = static_cast<uint32_t>(cpu.shl32(cpu.ebx, static_cast<uint8_t>(0x2u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, cpu.edx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_ge()) goto L_00438168;
  cpu.ecx = static_cast<uint32_t>((cpu.edi * 8u));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.edi));
  cpu.eax = static_cast<uint32_t>((cpu.edi + (cpu.ecx * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x2u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
L_004380ce:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + cpu.edx + 0x84u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x004380E9u); fn_00532d50(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.edx));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x98u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00438100u); fn_00533470(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + cpu.edx + 0x54u));
  cpu.push32(0x00438113u); fn_00532aa0(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043811Bu); fn_00437ec0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, cpu.eax));
  cpu.push32(0x0043813Au); fn_005329e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x124u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x74u));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x54u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.edi * 4u) + 0x4u)));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.eax + (cpu.edi * 4u)), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_004380ce;
  cpu.edx = static_cast<uint32_t>(0xFFFFFFFEu);
L_00438168:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx * 8u));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x108u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + (cpu.ecx * 4u) + 0xFFFFFFBCu)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.ecx * 4u) + 0xFFFFFFACu));
  cpu.ebx = static_cast<uint32_t>(cpu.and32(cpu.ebx, cpu.edx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax * 8u));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.ecx * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x10Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.eax * 4u) + 0xFFFFFF8Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, cpu.edx));
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x124u)));
  cpu.wr32((cpu.eax + (cpu.edx * 4u) + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x140u)));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.esi + 0x140u), static_cast<uint32_t>(cpu.eax));
L_004381d2:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004381e0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x144u)));
  { uint32_t _ea = (cpu.eax + 0x10u); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0x1u)); }
  cpu.esp += 4u; return;
}

void fn_004381f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x144u)));
  { uint32_t _ea = (cpu.eax + 0x10u); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0xFFFFFFFEu)); }
  cpu.esp += 4u; return;
}

void fn_00438200(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_0043820c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x124u)));
  cpu.sub32(cpu.rd32((cpu.eax + cpu.esi)), cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x120u)));
  if (cpu.cc_ne()) goto L_00438225;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _ea = (cpu.eax + 0x10u); cpu.wr32(_ea, cpu.or32(cpu.rd32(_ea), 0x1u)); }
  goto L_0043822b;
L_00438225:;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  { uint32_t _ea = (cpu.eax + 0x10u); cpu.wr32(_ea, cpu.and32(cpu.rd32(_ea), 0xFFFFFFFEu)); }
L_0043822b:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x54u));
  cpu.sub32(cpu.esi, 0x1Cu);
  if (cpu.cc_l()) goto L_0043820c;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00438240(Cpu& cpu) {
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
L_00438243:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x120u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x54u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x10u)));
  cpu.edi = static_cast<uint32_t>(cpu.and32(cpu.edi, 0xFFFFFFFEu));
  cpu.sub32(cpu.edx, 0x24Cu);
  cpu.wr32((cpu.eax + 0x10u), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_l()) goto L_00438243;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00438270(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x60u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x148u));
  { uint32_t _v = 0x3D4CCCCDu; cpu.push32(_v); }
  { uint32_t _v = 0x6A3B28u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00438292u); fn_004bcd70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5E0D40u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xE2Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x1Cu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004382ADu); fn_004bc580(cpu);
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  cpu.rep_movsd();
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x144u)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x30u));
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x144u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x8u)); cpu.last_ip = 0x004382D5u; cpu.push32(0x004382D8u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004382e0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x144u)));
  cpu.and8(cpu.rd8((cpu.eax + 0x10u)), 0x1u);
  if (cpu.cc_e()) goto L_004382f1;
  fn_00438270(cpu); return;
L_004382f1:;
  cpu.esp += 4u; return;
}

void fn_00438300(Cpu& cpu) {
  fn_004a0db0(cpu); return;
}

void fn_00438310(Cpu& cpu) {
  fn_004a0e10(cpu); return;
}

void fn_00438320(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = 0x5C4F58u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0043833Bu); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x118u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0043834Du); fn_00533470(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00438360(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = 0x5C4F5Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0043837Bu); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x11Cu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0043838Du); fn_00533470(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004383a0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004383A8u); fn_004363d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B1064u));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x68u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004383d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA870u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B1064u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.ecx, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x78u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x7Cu), static_cast<uint32_t>(cpu.edi));
  if (cpu.cc_e()) goto L_0043840e;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0043840Cu; cpu.push32(0x0043840Eu); call_indirect(cpu, _t); }
L_0043840e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.sub32(cpu.ecx, cpu.edi);
  if (cpu.cc_e()) goto L_0043841b;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x00438419u; cpu.push32(0x0043841Bu); call_indirect(cpu, _t); }
L_0043841b:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.sub32(cpu.ecx, cpu.edi);
  if (cpu.cc_e()) goto L_00438428;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x00438426u; cpu.push32(0x00438428u); call_indirect(cpu, _t); }
L_00438428:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  cpu.sub32(cpu.ecx, cpu.edi);
  if (cpu.cc_e()) goto L_00438435;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.edx); cpu.last_ip = 0x00438433u; cpu.push32(0x00438435u); call_indirect(cpu, _t); }
L_00438435:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0x68u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0043844Fu); fn_004364d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00438460(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA8A6u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x118u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043849Au); fn_00436600(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0x3F000000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x3F800000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(0x3F000000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x3F800000u));
  cpu.push32(0x004384BDu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004384d7;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004384D5u); fn_00532670(cpu);
  goto L_004384d9;
L_004384d7:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004384d9:;
  cpu.ebx = static_cast<uint32_t>(cpu.or32(cpu.ebx, 0xFFFFFFFFu));
  { uint32_t _v = 0x10Du; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x68u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004384ECu); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEDCu));
  { uint32_t _v = 0x5C4F60u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x004384FEu); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0x14u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEDCu));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.push32(0x0043852Au); fn_00532b10(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  { uint32_t _v = 0x3E0F5C29u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00438545u); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00438551u); fn_005329e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEDCu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.push32(0x0043856Au); fn_00532c70(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x68u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00438575u); fn_004a0e60(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x74u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00438582u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x1u));
  if (cpu.cc_e()) goto L_0043859c;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0043859Au); fn_00533420(cpu);
  goto L_0043859e;
L_0043859c:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0043859e:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0x30u));
  { uint32_t _v = 0x3E0F5C29u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x70u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004385B8u); fn_00533450(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004385C3u); fn_004a0e60(cpu);
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  cpu.push32(0x004385CAu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x2u));
  if (cpu.cc_e()) goto L_004385e4;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004385E2u); fn_00532670(cpu);
  goto L_004385e6;
L_004385e4:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004385e6:;
  { uint32_t _v = 0x10Eu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x6Cu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004385F6u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEDCu));
  { uint32_t _v = 0x5C4F64u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00438608u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0x10u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0x14u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEDCu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.wr32((cpu.ebp + 0x14u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.wr32((cpu.ebp + 0x10u), static_cast<uint32_t>(0x3DCCCCCDu));
  cpu.push32(0x00438634u); fn_00532b10(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x3E428F5Cu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0043864Fu); fn_00532840(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  cpu.push32(0x0043865Bu); fn_005329e0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x50u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x6Cu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEDCu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00438674u); fn_00532c70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = 0x74u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x00438681u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x3u));
  if (cpu.cc_e()) goto L_0043869b;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00438699u); fn_00533420(cpu);
  goto L_0043869d;
L_0043869b:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_0043869d:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = 0x3E428F5Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x74u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004386B4u); fn_00533450(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  { uint32_t _v = 0x5C4F68u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004386C4u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  { uint32_t _v = 0x6275F4u; cpu.push32(_v); }
  cpu.push32(0x004386D4u); fn_00533470(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 20u; return;
}

void fn_004386f0(Cpu& cpu) {
  fn_00436920(cpu); return;
}

void fn_00438700(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0043870Au); fn_00438720(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00438713u); fn_00438760(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043871Au); fn_004368d0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00438720(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = 0x5C4F70u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0043873Bu); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x70u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0043874Au); fn_00533470(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00438760(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x20u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = 0x5C4F74u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0043877Bu); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x74u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0043878Au); fn_00533470(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004387a0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004387ABu); fn_004364d0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004387ba;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004387B7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004387ba:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004387d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004387DBu); fn_00436a60(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004387ea;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004387E7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004387ea:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00438800(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.bl, 0x2u);
  if (cpu.cc_e()) goto L_0043883b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFCu));
  { uint32_t _v = 0x533440u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x74u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00438824u); fn_0058209b(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_00438832;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0043882Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00438832:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0043883b:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00438842u); fn_00533440(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_00438850;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0043884Du); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00438850:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00438860(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.and8(cpu.bl, 0x2u);
  if (cpu.cc_e()) goto L_0043889b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xFFFFFFFCu));
  { uint32_t _v = 0x5326C0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x54u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00438884u); fn_0058209b(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_00438892;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0043888Fu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00438892:;
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_0043889b:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004388A2u); fn_005326c0(cpu);
  cpu.and8(cpu.bl, 0x1u);
  if (cpu.cc_e()) goto L_004388b0;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004388ADu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004388b0:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004388c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004388CBu); fn_00437430(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_004388da;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004388D7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004388da:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_004388f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x004388FBu); fn_004383d0(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0043890a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00438907u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0043890a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00438920(Cpu& cpu) {
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(0x5B0FACu));
  fn_004a0d00(cpu); return;
}

void fn_00438930(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0043893Bu); fn_00438920(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0043894a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x00438947u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0043894a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00438960(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_00438970(Cpu& cpu) {
  cpu.esp += 4u; return;
}

void fn_00438980(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA8BBu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C4F78u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5C4F7Cu; cpu.push32(_v); }
  cpu.push32(0x004389B4u); fn_004c58c0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_ne()) goto L_004389d2;
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_004389d2:;
  { uint32_t _v = 0x58u; cpu.push32(_v); }
  cpu.push32(0x004389D9u); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  if (cpu.cc_e()) goto L_004389f1;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x004389F1u); fn_00519eb0(cpu);
L_004389f1:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_00438a1e;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00438A09u); fn_004c9dc0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00438a1e:;
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = 0x6u; cpu.push32(_v); }
  cpu.push32(0x00438A27u); fn_00519f60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B17D8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.push32(0x00438A39u); fn_005174f0(cpu);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00438A41u); fn_00433fb0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00438A4Du); fn_004c9f20(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x00438A58u); fn_00434000(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00438A61u); fn_00438b00(cpu);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00438a81;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00438A6Cu); fn_004c9dc0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
L_00438a81:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.push32(0x00438A8Cu); fn_005174d0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.wr32((cpu.eax + 0x24u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.wr32((cpu.edx + 0x44u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.wr32((cpu.eax + 0x38u), static_cast<uint32_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.eax = static_cast<uint32_t>(0x2u);
  cpu.wr32((cpu.ecx + 0x3Cu), static_cast<uint32_t>(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.wr32((cpu.edx + 0x24u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.wr32((cpu.eax + 0x2Cu), static_cast<uint32_t>(0x3u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.wr32((cpu.ecx + 0x34u), static_cast<uint32_t>(0x5u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr8((cpu.edx + 0x52u), static_cast<uint8_t>(0x1u));
  cpu.push32(0x00438AE7u); fn_004c9dc0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_00438b00(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3FCu));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC04u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00438B21u); fn_004c9f80(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC04u));
  { uint32_t _v = 0x5C4F94u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00438B32u); fn_005825f1(cpu);
  cpu.edi = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(cpu.rd16((cpu.ebp + 0xCu)))));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_l()) goto L_00438b75;
L_00438b3f:;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC04u));
  { uint32_t _v = 0x3E8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00438B51u); fn_004c9f80(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00438ca5;
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC04u));
  { uint32_t _v = 0x5C4F98u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00438B6Du); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_le()) goto L_00438b3f;
L_00438b75:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFC04u));
  { uint32_t _v = 0x5C4F9Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x00438B86u); fn_005825f1(cpu);
  { uint32_t _v = 0x5C4FA0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00438B94u); fn_005825f1(cpu);
  { uint32_t _v = 0x5C4FA4u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x00438BA2u); fn_005825f1(cpu);
  { uint32_t _v = 0x5C4FA8u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00438BB1u); fn_005825f1(cpu);
  { uint32_t _v = 0x5C4FACu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00438BC0u); fn_005825f1(cpu);
  { uint32_t _v = 0x5C4FB0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00438BCFu); fn_005825f1(cpu);
  { uint32_t _v = 0x5C4FB4u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00438BDEu); fn_005825f1(cpu);
  { uint32_t _v = 0x5C4FB8u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00438BEDu); fn_005825f1(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x40u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x5C4FBCu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x00438BFFu); fn_005825f1(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15ECu));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00438C10u); fn_005174d0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00438C1Eu); fn_00516750(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00438C2Au); fn_00516750(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00438C39u); fn_00516750(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00438C48u); fn_00516750(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00438C57u); fn_00516750(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x5u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00438C66u); fn_00516750(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00438C6Fu); fn_00516cd0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00438C80u); fn_00516970(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00438C8Fu); fn_00516bb0(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00438C9Au); fn_00516d60(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00438ca5:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00438cc0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA92Bu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x00438CE6u); fn_00412550(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x7694u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x00438CF6u); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x769Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x00438D05u); fn_0049f150(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x76B4u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x00438D14u); fn_004c7840(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x76D0u));
  cpu.push32(0x00438D1Fu); fn_0043c080(cpu);
  { uint32_t _v = 0x43C240u; cpu.push32(_v); }
  { uint32_t _v = 0x43C080u; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x7D4Cu));
  { uint32_t _v = 0x67Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  cpu.push32(0x00438D40u); fn_00582522(cpu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xB1F4u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x00438D51u); fn_0049f150(cpu);
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x5u));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B10A8u));
  cpu.wr32((cpu.esi + 0x76C0u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x76C4u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x76CCu), static_cast<uint32_t>(0x40900000u));
  cpu.wr32((cpu.esi + 0xB1D0u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xB1D4u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr8((cpu.esi + 0xB1D8u), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0xB1DCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x76C8u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x768Cu), static_cast<uint32_t>(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0xB190u));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xB14Cu));
L_00438da3:;
  cpu.wr32((cpu.eax + 0x20u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.edx + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(cpu.edx, static_cast<uint32_t>(cpu.ebx));
  cpu.wr8((cpu.esi + cpu.ecx + 0xB1E8u), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.eax + 0xFFFFFFE0u), static_cast<uint32_t>(0x3D4CCCCDu));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x8u));
  cpu.sub32(cpu.ecx, 0x8u);
  if (cpu.cc_l()) goto L_00438da3;
  cpu.wr32((cpu.esi + 0xB1E0u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0xB1E4u), static_cast<uint32_t>(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(0x3DCCCCCDu);
  cpu.wr32(0x6275FCu, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x76A4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x76A8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(0x3D072B02u);
  cpu.wr32((cpu.esi + 0xB1CCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x76ACu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x76B0u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661788u));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x00438E0Eu); fn_004a1770(cpu);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x00438E14u); fn_00407b80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.esi + 0x7688u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.esi + 0x7690u), static_cast<uint32_t>(cpu.ebx));
  cpu.wr8((cpu.esi + 0x76B8u), static_cast<uint8_t>(cpu.bl));
  cpu.wr32((cpu.esi + 0x76BCu), static_cast<uint32_t>(0x42700000u));
  cpu.wr8((cpu.esi + 0xB1F0u), static_cast<uint8_t>(cpu.bl));
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.wr32(0x627620u, static_cast<uint32_t>(cpu.ebx));
  cpu.wr32(0x62761Cu, static_cast<uint32_t>(cpu.ebx));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00438e60(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA990u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x5B10A8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x5u));
  cpu.push32(0x00438E93u); fn_004a8a80(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x661788u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.push32(0x00438EA3u); fn_004a1780(cpu);
  cpu.wr32((cpu.esi + 0xB1E4u), static_cast<uint32_t>(0x0u));
  cpu.wr32(0x62761Cu, static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB1F4u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00438EC7u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x7D4Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x3u));
  { uint32_t _v = 0x43C240u; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = 0x67Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00438EE6u); fn_0058209b(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0x76D0u));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x2u));
  cpu.push32(0x00438EF5u); fn_0043c240(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x769Cu)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00438F05u); fn_00577380(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7694u)));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00438F15u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x00438F26u); fn_00413940(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00438f40(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(0x6B1654u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32(0x6B1650u));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32(0x6B1618u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6B1620u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6B1624u, static_cast<uint32_t>(0x0u));
  cpu.wr32(0x6B1650u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B1654u, static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00438F86u); fn_00412710(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B1650u, static_cast<uint32_t>(cpu.edi));
  cpu.wr32(0x6B1654u, static_cast<uint32_t>(cpu.ebx));
  cpu.push32(0x00438FA1u); fn_005724e0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x439710u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.push32(0x00438FB1u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x439AF0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32(0x6B396Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.wr32(0x6B3968u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B3970u, static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x00438FDCu); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x43B780u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32(0x6B3974u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B3978u, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(0x6B397Cu, static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x44u)));
  cpu.push32(0x00439010u); fn_004c7aa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esp);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x8u)));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0043902Cu); fn_0050af50(cpu);
  cpu.bl = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.and8(cpu.bl, cpu.bl);
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x40u)));
  cpu.push32(0x00439048u); fn_00509b80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x40u)));
  cpu.push32(0x00439056u); fn_00509ee0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  { uint32_t _v = 0x627624u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.push32(0x00439069u); fn_00509f00(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B39A8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00439082;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00439082;
  cpu.eax = static_cast<uint32_t>(0x1u);
  goto L_00439084;
L_00439082:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_00439084:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x40u)));
  cpu.push32(0x00439093u); fn_00509bc0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B39A8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004390ac;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_004390ac;
  cpu.eax = static_cast<uint32_t>(0x1u);
  goto L_004390ae;
L_004390ac:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
L_004390ae:;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.push32(0x004390BDu); fn_0050a850(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x1Cu)));
  cpu.push32(0x004390CDu); fn_0050a830(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004390D5u; cpu.push32(0x004390D8u); call_indirect(cpu, _t); }
  { uint32_t _v = 0x4390F0u; cpu.push32(_v); }
  cpu.push32(0x004390E2u); fn_004a8a80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004390f0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x5E0D08u));
  { uint32_t _v = 0x2u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x188u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x6Cu)); cpu.last_ip = 0x004390FFu; cpu.push32(0x00439102u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043910Cu); fn_00571550(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B39A8u));
  cpu.wr32(0x62761Cu, static_cast<uint32_t>(0x1u));
  cpu.wr32(0x6B1708u, static_cast<uint32_t>(cpu.eax));
  cpu.esp += 4u; return;
}

void fn_00439130(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x1Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_00439205;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7690u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00439205;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x284u)));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x210u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.edi));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edi));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x284u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x250u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00439191u); fn_00435930(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7690u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004391A0u); fn_00435970(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B061Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x284u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wrf32((cpu.ecx + 0x250u), static_cast<float>(cpu.fpu_pop()));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x284u)));
  cpu.push32(0x004391C7u); fn_004cc830(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2254u)));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x004391D2u; cpu.push32(0x004391D5u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x284u)));
  cpu.push32(0x004391E7u); fn_004cc830(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x284u)));
  cpu.wr32((cpu.eax + 0x250u), static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.wr32((cpu.edx + 0x2254u), static_cast<uint32_t>(cpu.edi));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  goto L_0043920c;
L_00439205:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043920Cu); fn_00414290(cpu);
L_0043920c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xE28u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x00439217u; cpu.push32(0x0043921Au); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439221u); fn_0043ba20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00439230(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x5Cu)); cpu.last_ip = 0x00439232u; tail_indirect(cpu, _t); return; }
}

void fn_00439240(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7698u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.ecx + 0x7694u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0x96u);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_ge()) goto L_00439282;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0043926c;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00439269u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0043926c:;
  { uint32_t _v = 0x96u; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(0x96u));
  cpu.push32(0x0043927Du); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_00439282:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = 0x1Fu; cpu.push32(_v); }
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.push32(0x0043928Eu); fn_00534790(cpu);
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
  if (cpu.cc_l()) goto L_004392d5;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_le()) goto L_004392d0;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004392bf;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004392BCu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004392bf:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x32u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x004392CBu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
L_004392d0:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
L_004392d5:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x5C4FC0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x004392F3u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  cpu.push32(0x004392FAu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00439305u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5C4FC4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00439311u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x21u; cpu.push32(_v); }
  cpu.push32(0x00439318u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00439323u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5C4FC8u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0043932Fu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x22u; cpu.push32(_v); }
  cpu.push32(0x00439336u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00439341u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5C4FCCu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0043934Du); fn_0049f3e0(cpu);
  { uint32_t _v = 0x23u; cpu.push32(_v); }
  cpu.push32(0x00439354u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043935Fu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5C4FD0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0043936Bu); fn_0049f3e0(cpu);
  { uint32_t _v = 0x24u; cpu.push32(_v); }
  cpu.push32(0x00439372u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043937Du); fn_0049f3e0(cpu);
  { uint32_t _v = 0x5C4FD4u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00439389u); fn_0049f3e0(cpu);
  { uint32_t _v = 0x25u; cpu.push32(_v); }
  cpu.push32(0x00439390u); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043939Bu); fn_0049f3e0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x76A0u)));
  cpu.sub32(cpu.eax, 0x4Au);
  if (cpu.cc_ge()) goto L_004393d6;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_004393bc;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x769Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004393B9u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_004393bc:;
  { uint32_t _v = 0x4Au; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x76A0u), static_cast<uint32_t>(0x4Au));
  cpu.push32(0x004393CDu); fn_00577360(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x769Cu), static_cast<uint32_t>(cpu.eax));
L_004393d6:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x769Cu)));
  { uint32_t _v = 0x26u; cpu.push32(_v); }
  cpu.wr8(cpu.ecx, static_cast<uint8_t>(0x0u));
  cpu.push32(0x004393E6u); fn_00534790(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.edx));
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x76A0u)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_l()) goto L_00439442;
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x32u));
  cpu.sub32(cpu.esi, cpu.eax);
  if (cpu.cc_le()) goto L_00439439;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_00439421;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x769Cu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0043941Eu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_00439421:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ebx + 0x76A0u), static_cast<uint32_t>(cpu.esi));
  cpu.push32(0x0043942Du); fn_00577360(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr32((cpu.ebx + 0x769Cu), static_cast<uint32_t>(cpu.eax));
L_00439439:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x769Cu)));
  cpu.wr8(cpu.eax, static_cast<uint8_t>(0x0u));
L_00439442:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x769Cu)));
  cpu.esi = static_cast<uint32_t>(cpu.edx);
  cpu.edx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00439461u); fn_00413650(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_00439470(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x7690u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_004394da;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  cpu.sub32(cpu.eax, 0x4u);
  if (cpu.cc_ne()) goto L_00439498;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x48u)));
  cpu.push32(0x00439493u); fn_00404350(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_00439498:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x30u)));
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  cpu.sub32(cpu.eax, 0x3u);
  if (cpu.cc_ne()) goto L_004394a4;
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
L_004394a4:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x004394AAu); fn_00435970(cpu);
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(0x5B112Cu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x7690u)));
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x3Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B061Cu)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x004394C9u); fn_00435930(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>((cpu.edi + 0x18u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x48u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004394D9u); fn_00404460(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
L_004394da:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_004394e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x3Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.push32(0x004394EEu); fn_004bbf20(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x6A3B28u; cpu.push32(_v); }
  cpu.push32(0x004394FFu); fn_004bcd70(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x18u))));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B08D4u))); cpu.fpu_pop();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x8u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.and8(cpu.ah, 0x1u);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  if (cpu.cc_e()) goto L_004395d4;
  cpu.sub32(cpu.eax, 0x7u);
  if (cpu.cc_a()) goto L_004396a5;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x4396D0u)); switch (_t) { case 0x0043953Au: goto L_0043953a; case 0x00439554u: goto L_00439554; case 0x0043956Eu: goto L_0043956e; case 0x004396A5u: goto L_004396a5; case 0x0043957Au: goto L_0043957a; case 0x00439586u: goto L_00439586; case 0x004395A0u: goto L_004395a0; case 0x004395BAu: goto L_004395ba; case 0x004395E4u: goto L_004395e4; case 0x004395FEu: goto L_004395fe; case 0x00439618u: goto L_00439618; case 0x00439632u: goto L_00439632; case 0x00439649u: goto L_00439649; case 0x00439660u: goto L_00439660; case 0x00439677u: goto L_00439677; case 0x0043968Eu: goto L_0043968e; default: cpu.last_ip = 0x00439533u; tail_indirect(cpu, _t); return; } }
L_0043953a:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x40100000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x40C00000u));
  goto L_004396ba;
L_00439554:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0xC0100000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x40C00000u));
  goto L_004396ba;
L_0043956e:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x40900000u));
  goto L_004396ac;
L_0043957a:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0xC0900000u));
  goto L_004396ac;
L_00439586:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x40900000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xC0C00000u));
  goto L_004396ba;
L_004395a0:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xC0C00000u));
  goto L_004396ba;
L_004395ba:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0xC0900000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xC0C00000u));
  goto L_004396ba;
L_004395d4:;
  cpu.sub32(cpu.eax, 0x7u);
  if (cpu.cc_a()) goto L_004396a5;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x4396F0u)); switch (_t) { case 0x004395E4u: goto L_004395e4; case 0x004395FEu: goto L_004395fe; case 0x00439618u: goto L_00439618; case 0x00439632u: goto L_00439632; case 0x00439649u: goto L_00439649; case 0x00439660u: goto L_00439660; case 0x00439677u: goto L_00439677; case 0x0043968Eu: goto L_0043968e; case 0x004395BAu: goto L_004395ba; case 0x004395A0u: goto L_004395a0; case 0x00439586u: goto L_00439586; case 0x0043957Au: goto L_0043957a; case 0x004396A5u: goto L_004396a5; case 0x0043956Eu: goto L_0043956e; case 0x00439554u: goto L_00439554; case 0x0043953Au: goto L_0043953a; default: cpu.last_ip = 0x004395DDu; tail_indirect(cpu, _t); return; } }
L_004395e4:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x40300000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x41800000u));
  goto L_004396ba;
L_004395fe:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0xC0300000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x41800000u));
  goto L_004396ba;
L_00439618:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x40B00000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x41800000u));
  goto L_004396ba;
L_00439632:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x41800000u));
  goto L_004396ba;
L_00439649:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x40300000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x42080000u));
  goto L_004396ba;
L_00439660:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0xC0300000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x42080000u));
  goto L_004396ba;
L_00439677:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x42080000u));
  goto L_004396ba;
L_0043968e:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x40B00000u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x42080000u));
  goto L_004396ba;
L_004396a5:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x0u));
L_004396ac:;
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
L_004396ba:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004396CAu); fn_0043bbb0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 24u; return;
}

void fn_00439710(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xD8u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.edi));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xFFFFFFD4u));
  cpu.sub32(cpu.eax, 0x6u);
  if (cpu.cc_a()) goto L_00439a57;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x439AD0u)); switch (_t) { case 0x00439736u: goto L_00439736; case 0x00439A68u: goto L_00439a68; case 0x00439A57u: goto L_00439a57; case 0x0043982Bu: goto L_0043982b; case 0x0043994Cu: goto L_0043994c; default: cpu.last_ip = 0x0043972Fu; tail_indirect(cpu, _t); return; } }
L_00439736:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439743u); fn_0043afb0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00439a5f;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439752u); fn_0043af90(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.sub32(cpu.ebx, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00439a5f;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF28u));
  { uint32_t _v = 0xBCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x00439777u); fn_00570ee0(cpu);
  cpu.eax = static_cast<uint32_t>((cpu.ebx + (cpu.ebx * 2u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFDEu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + (cpu.eax * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x5u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.ecx * 4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x7D4Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF78u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF88u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.ebx * 4u) + 0xB14Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF28u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004397B9u); fn_0043c5d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x44u)));
  cpu.push32(0x004397D1u); fn_0050ab50(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xCu));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004397E6u); fn_00413b70(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.esi = static_cast<uint32_t>((cpu.edx + 0x7D4Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004397F6u); fn_0043c4b0(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x004397FFu); fn_0043c760(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFE4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7E60u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xB8u)));
  cpu.push32(0x00439817u); fn_004cc830(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x7E60u)));
  cpu.push32(0x00439822u); fn_0042c330(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043982b:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  cpu.edi = static_cast<uint32_t>(0x2u);
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_004398fb;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF28u));
  { uint32_t _v = 0xBCu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x00439859u); fn_00570ee0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF28u));
  { uint32_t _v = 0xBCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.wr32((cpu.ebp + 0xFFFFFF84u), static_cast<uint32_t>(0x1u));
  cpu.push32(0x0043987Du); fn_00570d70(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0xB1D8u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00439a5f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C4FD8u; cpu.push32(_v); }
  cpu.push32(0x0043989Bu); fn_004c9780(cpu);
  cpu.dl = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.and8(cpu.dl, cpu.dl);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x40u)));
  cpu.push32(0x004398BAu); fn_00509b80(cpu);
  cpu.bl = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x40u)));
  cpu.and8(cpu.bl, cpu.bl);
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x004398D6u); fn_00509bc0(cpu);
  cpu.cl = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.and8(cpu.cl, cpu.cl);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x1Cu)));
  cpu.dl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x004398F2u); fn_0050a850(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_004398fb:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x40A00000u; cpu.push32(_v); }
  { uint32_t _v = 0x28u; cpu.push32(_v); }
  cpu.push32(0x00439909u); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043991Bu); fn_0042e1f0(cpu);
  { uint32_t _v = 0x1FBu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439927u); fn_0043b8b0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B16FCu));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.sub32(cpu.edx, cpu.edi);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.cl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.wr32(0x6B1708u, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x6Cu)); cpu.last_ip = 0x00439940u; cpu.push32(0x00439943u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043994c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB1D4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00439a5f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439967u); fn_0043aff0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.sub32(cpu.ebx, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00439a5f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x00439986u); fn_00570b90(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + (cpu.ebx * 2u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + (cpu.eax * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x5u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.ecx * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x7E60u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xB8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x14u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
L_004399af:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr8((cpu.ebp + 0xFu), static_cast<uint8_t>(cpu.dl));
  cpu.sub8(cpu.dl, cpu.rd8(cpu.eax));
  if (cpu.cc_ne()) goto L_004399e5;
  cpu.al = static_cast<uint8_t>(cpu.dl);
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_004399e1;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x1u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr8((cpu.ebp + 0xFu), static_cast<uint8_t>(cpu.dl));
  cpu.sub8(cpu.dl, cpu.rd8((cpu.eax + 0x1u)));
  if (cpu.cc_ne()) goto L_004399e5;
  cpu.edx = static_cast<uint32_t>(cpu.eax);
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.ebp + 0xFu)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2u));
  cpu.edx = static_cast<uint32_t>(cpu.add32(cpu.edx, 0x2u));
  cpu.and8(cpu.al, cpu.al);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  if (cpu.cc_ne()) goto L_004399af;
L_004399e1:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  goto L_004399ea;
L_004399e5:;
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.sbb32(cpu.eax, 0xFFFFFFFFu));
L_004399ea:;
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00439a0e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7E60u)));
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xBCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.edx + 0x24u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x50u)));
  cpu.sub32(cpu.edx, cpu.ecx);
  if (cpu.cc_e()) goto L_00439a46;
  goto L_00439a11;
L_00439a0e:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
L_00439a11:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00439a46;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0xB6u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x50u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x60u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.ebx * 4u) + 0xB14Cu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x7D4Cu));
  cpu.push32(0x00439A43u); fn_0043c5d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
L_00439a46:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x5Cu)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_00439a57;
  cpu.wr32((cpu.esi + 0xB1CCu), static_cast<uint32_t>(0x1u));
L_00439a57:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x7Cu)); cpu.last_ip = 0x00439A5Cu; cpu.push32(0x00439A5Fu); call_indirect(cpu, _t); }
L_00439a5f:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00439a68:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_ne()) goto L_00439abd;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x40A00000u; cpu.push32(_v); }
  { uint32_t _v = 0x2Cu; cpu.push32(_v); }
  cpu.push32(0x00439A83u); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00439A95u); fn_0042e1f0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B39A8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(0x6B1708u, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x6Cu)); cpu.last_ip = 0x00439AA7u; cpu.push32(0x00439AAAu); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(0x627620u, static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00439abd:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x7Cu)); cpu.last_ip = 0x00439AC2u; cpu.push32(0x00439AC5u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_00439af0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x2C4u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0xFFFFFE0Bu));
  cpu.sub32(cpu.eax, 0x1Du);
  if (cpu.cc_a()) goto L_0043a32d;
  cpu.ecx = static_cast<uint32_t>(cpu.xor32(cpu.ecx, cpu.ecx));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0x43A38Cu)));
  { uint32_t _t = cpu.rd32(((cpu.ecx * 4u) + 0x43A344u)); switch (_t) { case 0x00439B21u: goto L_00439b21; case 0x00439D9Cu: goto L_00439d9c; case 0x0043A2F4u: goto L_0043a2f4; case 0x00439C9Cu: goto L_00439c9c; case 0x00439EECu: goto L_00439eec; case 0x0043A11Au: goto L_0043a11a; case 0x0043A150u: goto L_0043a150; case 0x00439C47u: goto L_00439c47; case 0x0043A2D7u: goto L_0043a2d7; case 0x00439D1Du: goto L_00439d1d; case 0x00439D3Eu: goto L_00439d3e; case 0x0043A190u: goto L_0043a190; case 0x0043A1A6u: goto L_0043a1a6; case 0x0043A1C7u: goto L_0043a1c7; case 0x00439BCCu: goto L_00439bcc; case 0x0043A210u: goto L_0043a210; case 0x0043A233u: goto L_0043a233; case 0x0043A32Du: goto L_0043a32d; default: cpu.last_ip = 0x00439B1Au; tail_indirect(cpu, _t); return; } }
L_00439b21:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_e()) goto L_0043a338;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x7D64u));
L_00439b3c:;
  cpu.sub8(cpu.rd8((cpu.eax + 0x104u)), 0x0u);
  if (cpu.cc_e()) goto L_00439b49;
  cpu.sub32(cpu.rd32(cpu.eax), cpu.ecx);
  if (cpu.cc_e()) goto L_00439b5d;
L_00439b49:;
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x67Cu));
  cpu.sub32(cpu.ebx, 0x8u);
  if (cpu.cc_l()) goto L_00439b3c;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00439b5d:;
  cpu.eax = static_cast<uint32_t>((cpu.ebx + (cpu.ebx * 2u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + (cpu.eax * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x5u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.ecx * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x7D4Cu));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00439B7Eu); fn_0043cd10(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ecx + 0x7D80u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00439ba9;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_00439ba9;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x7D80u)));
  cpu.wr32((cpu.esi + 0x768Cu), static_cast<uint32_t>(cpu.edx));
L_00439ba9:;
  cpu.eax = static_cast<uint32_t>((cpu.ebx + (cpu.ebx * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.eax * 8u) + 0x2A4u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0043a338;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439BC3u); fn_0043af20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00439bcc:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_e()) goto L_0043a338;
  cpu.ebx = static_cast<uint32_t>(cpu.xor32(cpu.ebx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0x7D64u));
L_00439be7:;
  cpu.sub8(cpu.rd8((cpu.eax + 0x104u)), 0x0u);
  if (cpu.cc_e()) goto L_00439bf4;
  cpu.sub32(cpu.rd32(cpu.eax), cpu.ecx);
  if (cpu.cc_e()) goto L_00439c08;
L_00439bf4:;
  cpu.ebx = static_cast<uint32_t>(cpu.inc32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x67Cu));
  cpu.sub32(cpu.ebx, 0x8u);
  if (cpu.cc_l()) goto L_00439be7;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00439c08:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x10u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebx + (cpu.ebx * 2u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + (cpu.edx * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ebx));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + (cpu.eax * 4u) + 0x7D4Cu));
  cpu.push32(0x00439C24u); fn_0043cc90(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + (cpu.ebx * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.ecx * 8u) + 0x2A4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0043a338;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439C3Eu); fn_0043af20(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00439c47:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_0043a338;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439C62u); fn_0043afb0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.esi, cpu.esi);
  if (cpu.cc_e()) goto L_0043a338;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x114u)));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.push32(0x00439C7Au); fn_0042c330(cpu);
  cpu.and32(cpu.edi, cpu.edi);
  if (cpu.cc_e()) goto L_00439c86;
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439C86u); fn_0043dc90(cpu);
L_00439c86:;
  { uint32_t _v = 0x5C4FF0u; cpu.push32(_v); }
  cpu.push32(0x00439C90u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00439c9c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF34u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x00439CB1u); fn_00570c60(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF34u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD3Cu));
  { uint32_t _v = 0x5C5014u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00439CCDu); fn_00581e2a(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x10u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439CE8u); fn_0043b220(cpu);
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_ne()) goto L_0043a338;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  cpu.push32(0x00439CFFu); fn_0042e340(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD3Cu));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  cpu.push32(0x00439D14u); fn_0042d280(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00439d1d:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043a338;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00439D35u); fn_0043b610(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00439d3e:;
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x00439D48u); fn_00572500(cpu);
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.esi + 0xB1E4u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_ne()) goto L_00439d82;
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x00439D67u); fn_00572500(cpu);
  cpu.wrf32((cpu.esi + 0xB1E4u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x207u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439D79u); fn_0043b8b0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00439d82:;
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.edi + 0x10u))));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.wrf32(cpu.esp, static_cast<float>(cpu.fpu_pop()));
  cpu.push32(0x00439D93u); fn_005724e0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00439d9c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439DA9u); fn_0043aff0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.sub32(cpu.ebx, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_00439e36;
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + (cpu.ebx * 2u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebx + (cpu.ecx * 4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x5u)));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.edx * 4u) + 0x7E60u)));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.edx * 4u)));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x10u)); cpu.last_ip = 0x00439DCEu; cpu.push32(0x00439DD1u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x78u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439DE0u); fn_00414fa0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x7E60u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x10u)); cpu.last_ip = 0x00439DEBu; cpu.push32(0x00439DEEu); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x78u));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.wr32((cpu.eax + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x7E60u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xB8u)));
  cpu.push32(0x00439E1Au); fn_004cc830(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x7E60u)));
  cpu.push32(0x00439E28u); fn_0042c330(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x7D4Cu));
  cpu.push32(0x00439E36u); fn_0043c480(cpu);
L_00439e36:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B19B8u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043a319;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043a319;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439E59u); fn_0043b4c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF8u));
  { uint32_t _v = 0xBCu; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x00439E79u); fn_00570ee0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0043a319;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF8u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439E92u); fn_0043b870(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.sub32(cpu.rd32(cpu.edx), cpu.eax);
  if (cpu.cc_e()) goto L_0043a319;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00439EA8u); fn_0043b9e0(cpu);
  cpu.sub32(cpu.ebx, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0043a319;
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + (cpu.ebx * 2u)));
  { uint32_t _v = 0x29u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebx + (cpu.ecx * 4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x5u)));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.edx * 4u) + 0x7D60u)));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x00439ECDu); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  { uint32_t _v = 0x5C501Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x00439EE0u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFB4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  goto L_0043a0f0;
L_00439eec:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x00439EFEu); fn_00570c60(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_00439f18;
  { uint32_t _v = 0x5C5024u; cpu.push32(_v); }
  cpu.push32(0x00439F0Cu); fn_004c97e0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_00439f18:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  cpu.push32(0x00439F26u); fn_0042e340(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = 0x40A00000u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  cpu.push32(0x00439F3Fu); fn_0042e1f0(cpu);
  { uint32_t _v = 0x2Au; cpu.push32(_v); }
  cpu.push32(0x00439F46u); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x00439F58u); fn_0042e240(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439F65u); fn_0043afb0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_00439f79;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x00439F74u); fn_0043c750(cpu);
  goto L_0043a015;
L_00439f79:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x00439F80u); fn_0043af90(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.sub32(cpu.ebx, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0043a01c;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF8u));
  { uint32_t _v = 0xBCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x00439FA5u); fn_00570ee0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFAEu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebx + (cpu.ebx * 2u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x5u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF58u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.ebx));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.ebx * 4u) + 0xB14Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFEF8u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + (cpu.ecx * 4u) + 0x7D4Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x00439FE8u); fn_0043c5d0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFCCu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x44u)));
  cpu.push32(0x0043A000u); fn_0050ab50(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0043A00Cu); fn_0043c750(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0043A015u); fn_0043c760(cpu);
L_0043a015:;
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0043A01Cu); fn_0043c480(cpu);
L_0043a01c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0043a02e;
  cpu.sub32(cpu.eax, 0x2u);
  if (cpu.cc_e()) goto L_0043a02e;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  goto L_0043a030;
L_0043a02e:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
L_0043a030:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043A037u); fn_0043add0(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B19B8u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043a319;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043a056;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043A056u); fn_0043b4c0(cpu);
L_0043a056:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE3Cu));
  { uint32_t _v = 0xBCu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043A073u); fn_00570ee0(cpu);
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_e()) goto L_0043a319;
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFE3Cu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0043A089u); fn_0043b870(cpu);
  cpu.sub32(cpu.rd32(cpu.ebx), cpu.eax);
  if (cpu.cc_e()) goto L_0043a319;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043A09Cu); fn_0043b9e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043A0A9u); fn_0043aff0(cpu);
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.sub32(cpu.ebx, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0043a319;
  cpu.edx = static_cast<uint32_t>((cpu.ebx + (cpu.ebx * 2u)));
  { uint32_t _v = 0x2Bu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebx + (cpu.edx * 4u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.eax * 4u) + 0x7D60u)));
  cpu.wr32((cpu.ebp + 0xCu), static_cast<uint32_t>(cpu.ecx));
  cpu.push32(0x0043A0D0u); fn_00534790(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF74u));
  { uint32_t _v = 0x5C503Cu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043A0E6u); fn_00581e2a(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF74u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
L_0043a0f0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  cpu.push32(0x0043A0FEu); fn_0042d280(cpu);
  cpu.wr8((cpu.ebx + cpu.esi + 0xB1E8u), static_cast<uint8_t>(0x1u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x80u)); cpu.last_ip = 0x0043A10Bu; cpu.push32(0x0043A111u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043a11a:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043A127u); fn_0043afb0(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0043a338;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x114u)));
  cpu.push32(0x0043A13Au); fn_0042c450(cpu);
  { uint32_t _v = 0x5C5044u; cpu.push32(_v); }
  cpu.push32(0x0043A144u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043a150:;
  cpu.sub32(cpu.rd32((cpu.esi + 0xB1D0u)), 0x1u);
  if (cpu.cc_ne()) goto L_0043a172;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5C5070u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043A169u); fn_0043b5a0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043a172:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B39A8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr32(0x6B1708u, static_cast<uint32_t>(cpu.edx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x6Cu)); cpu.last_ip = 0x0043A184u; cpu.push32(0x0043A187u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043a190:;
  { uint32_t _v = 0x5C5084u; cpu.push32(_v); }
  cpu.push32(0x0043A19Au); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043a1a6:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043a338;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043A1BEu); fn_0043b640(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043a1c7:;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x40A00000u; cpu.push32(_v); }
  { uint32_t _v = 0x2Du; cpu.push32(_v); }
  cpu.push32(0x0043A1D5u); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043A1E7u); fn_0042e1f0(cpu);
  { uint32_t _v = 0x5C50A4u; cpu.push32(_v); }
  cpu.push32(0x0043A1F1u); fn_004c9780(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32((cpu.esi + 0xB1D4u), static_cast<uint32_t>(0x1u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32((cpu.edx + 0x6Cu)); cpu.last_ip = 0x0043A204u; cpu.push32(0x0043A207u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043a210:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  cpu.sub32(cpu.edi, cpu.eax);
  if (cpu.cc_e()) goto L_0043a338;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043A22Au); fn_0043afb0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043a233:;
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x14u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043A243u); fn_0043aff0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  cpu.sub32(cpu.ecx, cpu.edx);
  if (cpu.cc_ne()) goto L_0043a279;
  { uint32_t _v = 0x2Eu; cpu.push32(_v); }
  cpu.wr8((cpu.esi + 0xB1F0u), static_cast<uint8_t>(0x1u));
  cpu.push32(0x0043A25Eu); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043A270u); fn_0042d280(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043a279:;
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0043a338;
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.wr8((cpu.eax + cpu.esi + 0xB1E8u), static_cast<uint8_t>(0x1u));
  { uint32_t _v = 0x2Fu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.edx * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x5u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.ecx * 4u) + 0x7D60u)));
  cpu.push32(0x0043A2A3u); fn_00534790(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF74u));
  { uint32_t _v = 0x5C50C8u; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0043A2B6u); fn_00581e2a(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x14u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF74u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043A2CEu); fn_0042d280(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043a2d7:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B19B8u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043a319;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043A2EDu); fn_0043aff0(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0043a319;
  goto L_0043a30f;
L_0043a2f4:;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B19B8u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043a319;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x4u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043A30Au); fn_0043aff0(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0043a319;
L_0043a30f:;
  cpu.sub8(cpu.rd8((cpu.eax + cpu.esi + 0xB1E8u)), 0x1u);
  if (cpu.cc_e()) goto L_0043a338;
L_0043a319:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x80u)); cpu.last_ip = 0x0043A31Eu; cpu.push32(0x0043A324u); call_indirect(cpu, _t); }
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043a32d:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.eax + 0x80u)); cpu.last_ip = 0x0043A332u; cpu.push32(0x0043A338u); call_indirect(cpu, _t); }
L_0043a338:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0043a3b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA9B0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8D4u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFF720u));
  cpu.push32(0x0043A3DBu); fn_0043c080(cpu);
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD9Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0043A3EFu); fn_0042bab0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x1u));
  cpu.push32(0x0043A400u); fn_005245e0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C50D0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD9Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFF720u));
  cpu.push32(0x0043A423u); fn_0043c4e0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFE58u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x655D9Cu));
  cpu.push32(0x0043A437u); fn_00465480(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.esi = static_cast<uint32_t>(0x1u);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xCu)));
  cpu.sub32(cpu.edi, cpu.esi);
  if (cpu.cc_le()) goto L_0043a49c;
L_0043a449:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0043A455u); fn_005245e0(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x5C50D8u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x4u));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD9Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFF720u));
  cpu.push32(0x0043A478u); fn_0043c5d0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFF720u));
  cpu.push32(0x0043A483u); fn_0043c4b0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFE58u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x655D9Cu));
  cpu.push32(0x0043A497u); fn_00465480(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_l()) goto L_0043a449;
L_0043a49c:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFD9Cu));
  cpu.wr8((cpu.ebp + 0xFFFFFFFCu), static_cast<uint8_t>(0x0u));
  cpu.push32(0x0043A4ABu); fn_0042bcc0(cpu);
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFF720u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.push32(0x0043A4BDu); fn_0043c240(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0043a4d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x5C50E0u; cpu.push32(_v); }
  cpu.push32(0x0043A4E5u); fn_004c9780(cpu);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0043A4ECu); fn_004a8a80(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.edi);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_0043a535;
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  if (cpu.cc_e()) goto L_0043a50c;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043a50c;
  { uint32_t _v = 0x1FBu; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043A50Cu); fn_0043b8b0(cpu);
L_0043a50c:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x5C5130u; cpu.push32(_v); }
  cpu.push32(0x0043A51Cu); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043A529u); fn_005709c0(cpu);
  cpu.wr32((cpu.esi + 0xB1D4u), static_cast<uint32_t>(0x0u));
  goto L_0043a586;
L_0043a535:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB1D4u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x5C50F8u; cpu.push32(_v); }
  cpu.push32(0x0043A546u); fn_004c9780(cpu);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043a575;
  { uint32_t _v = 0x5C5114u; cpu.push32(_v); }
  cpu.push32(0x0043A55Cu); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = 0x20Cu; cpu.push32(_v); }
  cpu.push32(0x0043A56Bu); fn_0043b8b0(cpu);
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043A575u); fn_00571700(cpu);
L_0043a575:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043A57Cu); fn_0043b1d0(cpu);
  cpu.wr32((cpu.esi + 0xB1D4u), static_cast<uint32_t>(0x1u));
L_0043a586:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6A3D14u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6A3D10u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6A3D18u));
  cpu.wr32(0x6B396Cu, static_cast<uint32_t>(cpu.ecx));
  cpu.wr32(0x6B3978u, static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(0x6B3968u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B3970u, static_cast<uint32_t>(cpu.edx));
  cpu.wr32(0x6B3974u, static_cast<uint32_t>(cpu.eax));
  cpu.wr32(0x6B397Cu, static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0043A5C2u); fn_00414d30(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0043a5d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x40u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B15D0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x0043A5E6u; cpu.push32(0x0043A5E9u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0xCu)); cpu.last_ip = 0x0043A5F1u; cpu.push32(0x0043A5F4u); call_indirect(cpu, _t); }
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.eax = static_cast<uint32_t>((cpu.esi + 0xB190u));
  cpu.ecx = static_cast<uint32_t>((cpu.esi + 0xB16Cu));
  cpu.wr32((cpu.esi + 0x408u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.esi + 0x768Cu), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0x7E60u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x8u));
L_0043a621:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.sub32(cpu.edx, cpu.edi);
  if (cpu.cc_e()) goto L_0043a677;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xB8u)));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x1D4u));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.edx);
  cpu.push32(0x0043A644u); fn_0042c330(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.esi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xB8u)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x1D4u));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x10u)); cpu.last_ip = 0x0043A660u; cpu.push32(0x0043A663u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC0u));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.eax + 0x54u));
  cpu.push32(0x0043A66Fu); fn_004bbfb0(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
L_0043a677:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x67Cu));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x8u));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  cpu.wr32((cpu.eax + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32((cpu.eax + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_ne()) goto L_0043a621;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_0043a6b5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x40u)));
  cpu.sub32(cpu.eax, cpu.edi);
  if (cpu.cc_e()) goto L_0043a6b5;
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0043A6B5u); fn_00509e70(cpu);
L_0043a6b5:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043A6BCu); fn_00413d40(cpu);
  cpu.wr8((cpu.esi + 0x76B8u), static_cast<uint8_t>(0x0u));
  cpu.push32(0x0043A6C8u); fn_004c77e0(cpu);
  cpu.wr32((cpu.esi + 0x76B4u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0043a6e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0xB14Cu));
  cpu.edi = static_cast<uint32_t>((cpu.ecx + 0x7D4Cu));
  cpu.ebx = static_cast<uint32_t>(0x8u);
L_0043a6f4:;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0043A6FBu); fn_0043c370(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0043a707;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _t = cpu.rd32(cpu.eax); cpu.last_ip = 0x0043A705u; cpu.push32(0x0043A707u); call_indirect(cpu, _t); }
L_0043a707:;
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x0u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x4u));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x67Cu));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_0043a6f4;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0043a720(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _t = cpu.rd32((cpu.eax + 0xCu)); cpu.last_ip = 0x0043A725u; cpu.push32(0x0043A728u); call_indirect(cpu, _t); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  { uint32_t _t = cpu.rd32((cpu.edx + 0x74u)); cpu.last_ip = 0x0043A72Cu; cpu.push32(0x0043A72Fu); call_indirect(cpu, _t); }
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043a741;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043A741u); fn_0043b4c0(cpu);
L_0043a741:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0043a750(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xBCu));
  cpu.eax = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(cpu.rd8(0x6B39B4u))));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x94u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x6B1774u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x44u)));
  cpu.push32(0x0043A780u); fn_0050ab50(cpu);
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x7D64u));
  cpu.ebx = static_cast<uint32_t>(0x8u);
L_0043a78b:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x104u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043a7d1;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_0043a7d1;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF44u));
  { uint32_t _v = 0xBCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043A7B8u); fn_00570ee0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFA0u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x94u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x44u)));
  cpu.push32(0x0043A7D1u); fn_0050ab50(cpu);
L_0043a7d1:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x67Cu));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_0043a78b;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0043a7f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043A801u); fn_00570ad0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x2254u)));
  cpu.wr32((cpu.ebx + 0x7700u), static_cast<uint32_t>(cpu.ecx));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043a825;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x768Cu)));
  cpu.wr32((cpu.ebx + 0x7704u), static_cast<uint32_t>(cpu.edx));
L_0043a825:;
  cpu.sub8(cpu.rd8(0x6B19BBu), 0x1u);
  if (cpu.cc_ne()) goto L_0043a876;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x76A8u))));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebx + 0x76A4u)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_ne()) goto L_0043a85f;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x76D0u));
  cpu.push32(0x0043A850u); fn_0043c820(cpu);
  cpu.wr32((cpu.ebx + 0x76A8u), static_cast<uint32_t>(0x0u));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0043a85f:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.ebx + 0x76A8u))));
  cpu.wrf32((cpu.ebx + 0x76A8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0043a876:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.ebx + 0xB12Cu));
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x7D74u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x8u));
L_0043a88b:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0xF4u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043a8e5;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x644u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_ne()) goto L_0043a8e5;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.esi)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(cpu.edi))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x1u);
  if (cpu.cc_e()) goto L_0043a8db;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFF0u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebx + 0x76D0u));
  cpu.push32(0x0043A8BBu); fn_0043c820(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0043a8d3;
  { uint32_t _v = 0x5C5170u; cpu.push32(_v); }
  cpu.push32(0x0043A8C9u); fn_004c97b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.wr8((cpu.esi + 0x644u), static_cast<uint8_t>(0x1u));
L_0043a8d3:;
  cpu.wr32(cpu.edi, static_cast<uint32_t>(0x0u));
  goto L_0043a8e5;
L_0043a8db:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5CE820u)));
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32(cpu.edi)));
  cpu.wrf32(cpu.edi, static_cast<float>(cpu.fpu_pop()));
L_0043a8e5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.edi = static_cast<uint32_t>(cpu.add32(cpu.edi, 0x4u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x67Cu));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0043a88b;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0043a900(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x62761Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and32(cpu.eax, cpu.eax);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_ne()) goto L_0043a97d;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0xB1F0u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043a925;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2Cu));
  cpu.push32(0x0043A925u); fn_0042c2c0(cpu);
L_0043a925:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB1E0u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0043a96b;
  cpu.sub32(cpu.rd32((cpu.esi + 0xB1CCu)), 0x1u);
  if (cpu.cc_ne()) goto L_0043a96b;
  { uint32_t _v = 0x5C518Cu; cpu.push32(_v); }
  cpu.push32(0x0043A942u); fn_004c9780(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043A94Fu); fn_00572500(cpu);
  cpu.wrf32((cpu.esi + 0xB1E4u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = 0x207u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043A961u); fn_0043b8b0(cpu);
  cpu.wr32((cpu.esi + 0xB1E0u), static_cast<uint32_t>(0x1u));
L_0043a96b:;
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043A972u); fn_00413e90(cpu);
  cpu.push32(0x0043A977u); fn_004c77e0(cpu);
  cpu.wr32((cpu.esi + 0x76B4u), static_cast<uint32_t>(cpu.eax));
L_0043a97d:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0043a980(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(0x14u);
L_0043a989:;
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043A993u); fn_00571c30(cpu);
  cpu.esi = static_cast<uint32_t>(cpu.dec32(cpu.esi));
  if (cpu.cc_ne()) goto L_0043a989;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x627620u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0043a9a6;
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0043A9A6u); fn_0043a7f0(cpu);
L_0043a9a6:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0043a9b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x38u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x7690u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0043ad81;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x50u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x48u)));
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0xB16Cu));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.wr32((cpu.ecx + 0x2254u), static_cast<uint32_t>(cpu.edx));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x7E68u));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(0x8u));
L_0043a9f5:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFEFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_0043aadf;
  cpu.sub8(cpu.rd8(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_0043aad4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0043aad4;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x48u)));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2254u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFF14u)));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_g()) goto L_0043aadc;
  cpu.sub32(cpu.rd32(cpu.ebx), 0x0u);
  if (cpu.cc_ne()) goto L_0043aadc;
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_ne()) goto L_0043aadf;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x7690u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043AA5Fu); fn_00435930(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2Cu));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x0043AA67u; cpu.push32(0x0043AA6Au); call_indirect(cpu, _t); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x78u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x7Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x78u));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFF00u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x78u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x7Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x78u));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFF0u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.fpu_push(cpu.st(4));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(5));
  cpu.st(0) = cpu.st(0) * cpu.st(6);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFF0u))));
  cpu.fpu_push(cpu.st(2));
  cpu.st(0) = cpu.st(0) * cpu.st(3);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ax = cpu.fpu_get_sw();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.and8(cpu.ah, 0x1u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_0043aadf;
  goto L_0043aadc;
L_0043aad4:;
  cpu.sub32(cpu.rd32(cpu.ebx), 0x1u);
  if (cpu.cc_ne()) goto L_0043aadf;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFF8u); cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
L_0043aadc:;
  { uint32_t _ea = (cpu.ebp + 0xFFFFFFFCu); cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
L_0043aadf:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x4u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x67Cu));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0043a9f5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x7690u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x34u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_ne()) goto L_0043ab18;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x48u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  cpu.push32(0x0043AB18u); fn_0042e0a0(cpu);
L_0043ab18:;
  cpu.eax = static_cast<uint32_t>((cpu.edi + 0x7D7Cu));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0xB14Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x0u));
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x2ACu));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
L_0043ab37:;
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0x1u));
  cpu.cl = static_cast<uint8_t>(cpu.rd8((cpu.eax + 0xECu)));
  cpu.and8(cpu.cl, cpu.cl);
  if (cpu.cc_e()) goto L_0043ad58;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xE8u)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.edx));
  cpu.sub32(cpu.ecx, cpu.edx);
  if (cpu.cc_e()) goto L_0043ad58;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xFFFFFFE8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  cpu.sub32(cpu.ecx, cpu.ebx);
  if (cpu.cc_e()) goto L_0043ad58;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.sub32(cpu.rd32((cpu.ecx + 0x20u)), cpu.edx);
  if (cpu.cc_e()) goto L_0043ab82;
  cpu.wr32((cpu.esi + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(0xAu));
  goto L_0043ad58;
L_0043ab82:;
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0x7D7Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.edx));
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0xB16Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  goto L_0043ab99;
L_0043ab96:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
L_0043ab99:;
  cpu.sub32(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)), cpu.edx);
  if (cpu.cc_e()) goto L_0043ac87;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0xECu)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_0043ad86;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE8u)));
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_0043ad86;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  cpu.sub32(cpu.rd32((cpu.ecx + 0xFFFFFFE8u)), cpu.edx);
  if (cpu.cc_e()) goto L_0043ad86;
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_l()) goto L_0043ad8f;
  cpu.sub32(cpu.rd32(cpu.ebx), 0x0u);
  if (cpu.cc_ne()) goto L_0043ad8f;
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_ne()) goto L_0043ac87;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x7690u)));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD4u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.edx = (cpu.eax & 0x80000000u) ? 0xFFFFFFFFu : 0u;
  cpu.idiv32(cpu.rd32((cpu.ecx + 0x30u)));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0043ABFEu); fn_00435930(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.eax));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x0043AC05u; cpu.push32(0x0043AC08u); call_indirect(cpu, _t); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x78u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x78u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xFFFFFFE0u)));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE8u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFECu), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x10u)); cpu.last_ip = 0x0043AC2Bu; cpu.push32(0x0043AC2Eu); call_indirect(cpu, _t); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x78u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x7Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x78u));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFDCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFECu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(1));
  cpu.st(0) = cpu.st(0) * cpu.st(2);
  cpu.fpu_push(cpu.st(3));
  cpu.st(0) = cpu.st(0) * cpu.st(4);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(cpu.st(4));
  cpu.st(0) = cpu.st(0) * cpu.st(5);
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ax = cpu.fpu_get_sw();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.and8(cpu.ah, 0x1u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_0043ac84;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xFFFFFFF8u), static_cast<uint32_t>(0x1u));
L_0043ac84:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
L_0043ac87:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x4u));
  cpu.edx = static_cast<uint32_t>(cpu.inc32(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x67Cu));
  cpu.sub32(cpu.edx, 0x8u);
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  if (cpu.cc_l()) goto L_0043ab96;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x48u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2254u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.edx));
  cpu.sub32(cpu.eax, cpu.edx);
  if (cpu.cc_g()) goto L_0043ad4f;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x7690u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x34u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_ne()) goto L_0043ad4f;
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_ne()) goto L_0043ad58;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x2Cu)));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC8u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.push32(0x0043ACDFu); fn_00435930(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2Cu));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x10u)); cpu.last_ip = 0x0043ACE7u; cpu.push32(0x0043ACEAu); call_indirect(cpu, _t); }
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x78u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x7Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x78u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xFFFFFFECu)));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x78u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFC8u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x7Cu))));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x78u));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFCCu))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) - (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFD0u))));
  cpu.wrf32((cpu.ebp + 0xFFFFFFE0u), static_cast<float>(cpu.st(0)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFE0u))));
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
  cpu.fpu_cmp(cpu.st(0), cpu.st(1)); cpu.fpu_pop(); cpu.fpu_pop();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.ax = cpu.fpu_get_sw();
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  cpu.and8(cpu.ah, 0x1u);
  { double _v = cpu.st(0); cpu.st(0) = _v; cpu.fpu_pop(); }
  if (cpu.cc_e()) goto L_0043ad51;
L_0043ad4f:;
  { uint32_t _ea = cpu.esi; cpu.wr32(_ea, cpu.inc32(cpu.rd32(_ea))); }
L_0043ad51:;
  cpu.wr32((cpu.esi + 0xFFFFFFF8u), static_cast<uint32_t>(0x1u));
L_0043ad58:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.inc32(cpu.ecx));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x4u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x67Cu));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x28u));
  cpu.sub32(cpu.ecx, 0x8u);
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_l()) goto L_0043ab37;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0043ad81:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0043ad86:;
  cpu.sub32(cpu.rd32(cpu.ebx), 0x1u);
  if (cpu.cc_ne()) goto L_0043ac87;
L_0043ad8f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0xFFFFFFF8u), static_cast<uint32_t>(0x1u));
  goto L_0043ac87;
}

void fn_0043ada0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x2A4u));
  cpu.ecx = static_cast<uint32_t>(0x8u);
  cpu.edx = static_cast<uint32_t>(0xAu);
L_0043adb0:;
  cpu.wr32((cpu.eax + 0x8u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32(cpu.eax, static_cast<uint32_t>(0x0u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x28u));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_ne()) goto L_0043adb0;
  cpu.esp += 4u; return;
}

void fn_0043adc0(Cpu& cpu) {
  cpu.esp += 8u; return;
}

void fn_0043add0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x10u));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.edi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(0x8u));
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x7D60u));
  cpu.ecx = static_cast<uint32_t>((cpu.edi + 0xB14Cu));
  cpu.ebx = static_cast<uint32_t>((cpu.edi + 0x2A4u));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
L_0043adfd:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_e()) goto L_0043ae17;
  cpu.sub32(cpu.rd32((cpu.esi + 0x104u)), cpu.eax);
  if (cpu.cc_e()) goto L_0043ae5e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.eax + 0x10u)); cpu.last_ip = 0x0043AE12u; cpu.push32(0x0043AE15u); call_indirect(cpu, _t); }
  goto L_0043ae28;
L_0043ae17:;
  cpu.dl = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x108u)));
  cpu.and8(cpu.dl, cpu.dl);
  if (cpu.cc_e()) goto L_0043ae5e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x0043AE25u; cpu.push32(0x0043AE28u); call_indirect(cpu, _t); }
L_0043ae28:;
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x54u));
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(0x1u));
  cpu.edi = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  cpu.edx = static_cast<uint32_t>((cpu.ebx + 0xCu));
  cpu.eax = static_cast<uint32_t>(cpu.ecx);
  cpu.esi = static_cast<uint32_t>(cpu.edi);
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.shr32(cpu.ecx, static_cast<uint8_t>(0x2u)));
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.and32(cpu.ecx, 0x3u));
  cpu.rep_movsb();
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  goto L_0043ae63;
L_0043ae5e:;
  cpu.wr32(cpu.ebx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ebx + 0x4u), static_cast<uint32_t>(cpu.eax));
L_0043ae63:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.wr32((cpu.ebx + 0x8u), static_cast<uint32_t>(0xAu));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x67Cu));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x28u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.esi));
  cpu.wr32((cpu.ebp + 0xFFFFFFF0u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0043adfd;
  { uint32_t _v = 0x5C51A8u; cpu.push32(_v); }
  cpu.push32(0x0043AE96u); fn_004c9780(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x48u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x2A0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xE28u)));
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0043AEB0u); fn_0042eea0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(0x683128u));
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = 0x30u; cpu.push32(_v); }
  cpu.push32(0x0043AEBEu); fn_00534790(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043AEC7u); fn_005321c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x54u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x8u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0043AED8u); fn_004322f0(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.last_ip = 0x0043AED9u; cpu.push32(0x0043AEDFu); win32_DeleteObject(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0043aef0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u)));
  cpu.eax = static_cast<uint32_t>((cpu.eax + (cpu.eax * 4u) + 0x55u));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + (cpu.edx * 8u)));
  cpu.wr32((cpu.edx + 0x2A4u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ecx + (cpu.eax * 8u)), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.edx + 0x2ACu), static_cast<uint32_t>(0xAu));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0043af20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.esi * 4u)));
  cpu.wr32((cpu.edi + (cpu.eax * 8u) + 0x2A4u), static_cast<uint32_t>(0x1u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + (cpu.esi * 4u) + 0xB14Cu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.ecx));
  { uint32_t _t = cpu.rd32((cpu.edx + 0x10u)); cpu.last_ip = 0x0043AF41u; cpu.push32(0x0043AF44u); call_indirect(cpu, _t); }
  cpu.ecx = static_cast<uint32_t>((cpu.esi + (cpu.esi * 4u) + 0x55u));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x54u));
  cpu.wr32((cpu.edi + (cpu.ecx * 8u)), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0043af60(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0043AF68u); fn_0043af90(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0043af81;
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.ecx * 4u)));
  cpu.edx = static_cast<uint32_t>(cpu.shl32(cpu.edx, static_cast<uint8_t>(0x5u)));
  cpu.edx = static_cast<uint32_t>(cpu.sub32(cpu.edx, cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.edx * 4u) + 0x7D4Cu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
L_0043af81:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0043af90(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x7E68u));
L_0043af98:;
  cpu.sub8(cpu.rd8(cpu.ecx), 0x0u);
  if (cpu.cc_e()) goto L_0043afac;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x67Cu));
  cpu.sub32(cpu.eax, 0x8u);
  if (cpu.cc_l()) goto L_0043af98;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
L_0043afac:;
  cpu.esp += 4u; return;
}

void fn_0043afb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043AFC5u); fn_0043aff0(cpu);
  cpu.sub32(cpu.eax, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0043afe1;
  cpu.edx = static_cast<uint32_t>((cpu.eax + (cpu.eax * 2u)));
  cpu.ecx = static_cast<uint32_t>((cpu.eax + (cpu.edx * 4u)));
  cpu.ecx = static_cast<uint32_t>(cpu.shl32(cpu.ecx, static_cast<uint8_t>(0x5u)));
  cpu.ecx = static_cast<uint32_t>(cpu.sub32(cpu.ecx, cpu.eax));
  cpu.eax = static_cast<uint32_t>((cpu.esi + (cpu.ecx * 4u) + 0x7D4Cu));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043afe1:;
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0043aff0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x7D64u));
L_0043b003:;
  cpu.bl = static_cast<uint8_t>(cpu.rd8((cpu.ecx + 0x104u)));
  cpu.and8(cpu.bl, cpu.bl);
  if (cpu.cc_e()) goto L_0043b01f;
  cpu.sub32(cpu.rd32(cpu.ecx), cpu.esi);
  if (cpu.cc_ne()) goto L_0043b01f;
  cpu.and32(cpu.edx, cpu.edx);
  if (cpu.cc_e()) goto L_0043b02e;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x100u)));
  cpu.and32(cpu.ebx, cpu.ebx);
  if (cpu.cc_ne()) goto L_0043b02e;
L_0043b01f:;
  cpu.eax = static_cast<uint32_t>(cpu.inc32(cpu.eax));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x67Cu));
  cpu.sub32(cpu.eax, 0x8u);
  if (cpu.cc_l()) goto L_0043b003;
  cpu.eax = static_cast<uint32_t>(cpu.or32(cpu.eax, 0xFFFFFFFFu));
L_0043b02e:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0043b040(Cpu& cpu) {
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x48u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2Cu));
  cpu.push32(0x0043B054u); fn_0042c2c0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B17CCu));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.sub32(cpu.ecx, cpu.edi);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x48u)));
  cpu.al = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xECu)));
  cpu.wr8((cpu.edx + 0x2Du), static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x284u)));
  cpu.sub32(cpu.rd32((cpu.ecx + 0x300u)), 0x1u);
  if (cpu.cc_ne()) goto L_0043b092;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B1CF0u));
  cpu.sub32(cpu.rd32((cpu.eax + 0x18Cu)), cpu.edi);
  if (cpu.cc_e()) goto L_0043b092;
  cpu.wr32((cpu.eax + 0x1D4u), static_cast<uint32_t>(cpu.edi));
L_0043b092:;
  cpu.esi = static_cast<uint32_t>((cpu.ebx + 0x7E60u));
L_0043b098:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x8u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043b0c9;
  cpu.sub8(cpu.rd8((cpu.edi + cpu.ebx + 0xB1E8u)), 0x1u);
  if (cpu.cc_ne()) goto L_0043b0b4;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.push32(0x0043B0B4u); fn_0042c2c0(cpu);
L_0043b0b4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B17CCu));
  cpu.and32(cpu.eax, cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.dl = static_cast<uint8_t>((cpu.cc_e() ? 1u : 0u));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xC0u)));
  cpu.wr8((cpu.ecx + 0x2Du), static_cast<uint8_t>(cpu.dl));
L_0043b0c9:;
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x67Cu));
  cpu.sub32(cpu.edi, 0x8u);
  if (cpu.cc_l()) goto L_0043b098;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0043b0e0(Cpu& cpu) {
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2Cu));
  cpu.push32(0x0043B0F3u); fn_0042c2c0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x7E60u));
  cpu.edi = static_cast<uint32_t>(0x8u);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xECu)));
  cpu.wr8((cpu.ecx + 0x2Du), static_cast<uint8_t>(0x0u));
L_0043b10b:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x8u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043b129;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.push32(0x0043B11Du); fn_0042c2c0(cpu);
  cpu.edx = static_cast<uint32_t>(cpu.rd32(cpu.esi));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xC0u)));
  cpu.wr8((cpu.eax + 0x2Du), static_cast<uint8_t>(0x0u));
L_0043b129:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x67Cu));
  cpu.edi = static_cast<uint32_t>(cpu.dec32(cpu.edi));
  if (cpu.cc_ne()) goto L_0043b10b;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0043b140(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xB1D4u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0043b15e;
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043B154u); fn_005709c0(cpu);
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043B15Eu); fn_00571550(cpu);
L_0043b15e:;
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  fn_005702c0(cpu); return;
}

void fn_0043b170(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xBCu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF44u));
  { uint32_t _v = 0xBCu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043B196u); fn_00570ee0(cpu);
  cpu.eax = static_cast<uint32_t>(0x1u);
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF44u));
  cpu.wr32((cpu.ebp + 0xFFFFFF9Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.ebp + 0xFFFFFFFBu), static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  { uint32_t _v = 0xBCu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043B1BDu); fn_00570d70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0043b1d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xBCu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF44u));
  { uint32_t _v = 0xBCu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043B1F6u); fn_00570ee0(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF44u));
  cpu.wr32((cpu.ebp + 0xFFFFFF9Cu), static_cast<uint32_t>(cpu.eax));
  cpu.wr8((cpu.ebp + 0xFFFFFFFBu), static_cast<uint8_t>(cpu.al));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  { uint32_t _v = 0xBCu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043B21Au); fn_00570d70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0043b220(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0x4u);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_le()) goto L_0043b2fa;
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x4u; cpu.push32(_v); }
  { uint32_t _v = 0x5C51C0u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0043B243u); fn_005824b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0043b255;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043b255:;
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x5C51C8u; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0043B262u); fn_005824b0(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0xCu));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0043b2fa;
  cpu.edx = static_cast<uint32_t>((cpu.esi + 0x4u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  if (cpu.cc_e()) goto L_0043b2f1;
  cpu.edi = static_cast<uint32_t>(0x5C51CCu);
  cpu.esi = static_cast<uint32_t>(cpu.edx);
  cpu.ecx = static_cast<uint32_t>(0x13u);
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.repe_cmpsb();
  cpu.eax = static_cast<uint32_t>(0x1u);
  if (cpu.cc_ne()) goto L_0043b29a;
  { uint32_t _ea = (cpu.ebx + 0xB1D0u); cpu.wr32(_ea, cpu.xor32(cpu.rd32(_ea), cpu.eax)); }
L_0043b29a:;
  cpu.sub8(cpu.rd8((cpu.edx + 0x1u)), 0x64u);
  if (cpu.cc_ne()) goto L_0043b2f1;
  cpu.sub8(cpu.rd8(cpu.edx), 0x65u);
  if (cpu.cc_ne()) goto L_0043b2f1;
  cpu.sub8(cpu.rd8((cpu.edx + 0x3u)), 0x74u);
  if (cpu.cc_ne()) goto L_0043b2f1;
  cpu.sub8(cpu.rd8((cpu.edx + 0x2u)), 0x69u);
  if (cpu.cc_ne()) goto L_0043b2f1;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0xB1DCu)));
  cpu.edx = static_cast<uint32_t>(cpu.xor32(cpu.edx, cpu.eax));
  cpu.wr32((cpu.ebx + 0xB1DCu), static_cast<uint32_t>(cpu.edx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1610u));
  cpu.sub32(cpu.ecx, 0x2u);
  cpu.eax = static_cast<uint32_t>(cpu.edx);
  if (cpu.cc_ne()) goto L_0043b2f1;
  cpu.and32(cpu.eax, cpu.eax);
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x40400000u; cpu.push32(_v); }
  if (cpu.cc_e()) goto L_0043b2de;
  { uint32_t _v = 0x5C51E0u; cpu.push32(_v); }
  goto L_0043b2e3;
L_0043b2de:;
  { uint32_t _v = 0x5C51E8u; cpu.push32(_v); }
L_0043b2e3:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x48u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  cpu.push32(0x0043B2F1u); fn_0042e1f0(cpu);
L_0043b2f1:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
L_0043b2fa:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.eax = static_cast<uint32_t>(0x2u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0043b310(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>((cpu.edx + 0x1u));
  cpu.esi = static_cast<uint32_t>(cpu.xor32(cpu.esi, cpu.esi));
  cpu.and32(cpu.edi, cpu.edi);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_0043b370;
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB190u));
L_0043b334:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0xFFFFFFFCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.sub32(cpu.edx, cpu.eax);
  if (cpu.cc_e()) goto L_0043b37b;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32((cpu.ebp + 0xFFFFFFFCu)))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x41u);
  if (cpu.cc_e()) goto L_0043b359;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B040Cu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_0043b368;
L_0043b359:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.ecx)));
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wrf32((cpu.ebp + 0xFFFFFFFCu), static_cast<float>(cpu.fpu_pop()));
  cpu.ebx = static_cast<uint32_t>(cpu.edx);
L_0043b368:;
  cpu.esi = static_cast<uint32_t>(cpu.inc32(cpu.esi));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x8u));
  cpu.sub32(cpu.esi, cpu.edi);
  if (cpu.cc_l()) goto L_0043b334;
L_0043b370:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(0x1u);
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
L_0043b37b:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.al = static_cast<uint8_t>(cpu.xor8(cpu.al, cpu.al));
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0043b390(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x8u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x40u)));
  cpu.and32(cpu.ecx, cpu.ecx);
  if (cpu.cc_e()) goto L_0043b4b8;
  cpu.push32(0x0043B3B0u); fn_00509e70(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edi = static_cast<uint32_t>(cpu.xor32(cpu.edi, cpu.edi));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_le()) goto L_0043b4b8;
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>((cpu.esi + 0xB18Cu));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
L_0043b3ca:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.push32(0x0043B3D6u); fn_0043aff0(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.sub32(cpu.ecx, 0xFFFFFFFFu);
  if (cpu.cc_e()) goto L_0043b441;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B08DCu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_0043b418;
  cpu.edx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.edx * 4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.eax * 4u) + 0x7D60u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x40u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0043B413u); fn_00509e10(cpu);
  goto L_0043b4a4;
L_0043b418:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>((cpu.ecx + (cpu.ecx * 2u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.eax = static_cast<uint32_t>((cpu.ecx + (cpu.edx * 4u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.eax = static_cast<uint32_t>(cpu.shl32(cpu.eax, static_cast<uint8_t>(0x5u)));
  cpu.eax = static_cast<uint32_t>(cpu.sub32(cpu.eax, cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + (cpu.eax * 4u) + 0x7D60u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x40u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.push32(0x0043B43Fu); fn_00509be0(cpu);
  goto L_0043b4a4;
L_0043b441:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(cpu.ebx));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  cpu.sub32(cpu.ecx, cpu.eax);
  if (cpu.cc_ne()) goto L_0043b4a4;
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebx + 0x4u))));
  cpu.wrf32((cpu.ebp + 0x8u), static_cast<float>(cpu.st(0)));
  cpu.fpu_cmp(cpu.st(0), static_cast<double>(cpu.rdf32(0x5B08DCu))); cpu.fpu_pop();
  cpu.ax = cpu.fpu_get_sw();
  cpu.and8(cpu.ah, 0x40u);
  if (cpu.cc_e()) goto L_0043b47f;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x40u)));
  cpu.push32(0x0043B474u); fn_00570b90(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0043B47Du); fn_00509e10(cpu);
  goto L_0043b4a1;
L_0043b47f:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x40u)));
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.edi = static_cast<uint32_t>(cpu.inc32(cpu.edi));
  cpu.push32(0x0043B498u); fn_00570b90(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0043B4A1u); fn_00509be0(cpu);
L_0043b4a1:;
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFFCu)));
L_0043b4a4:;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.add32(cpu.ebx, 0x8u));
  cpu.eax = static_cast<uint32_t>(cpu.dec32(cpu.eax));
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ebx));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_ne()) goto L_0043b3ca;
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
L_0043b4b8:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0043b4c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.edi + 0x48u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x284u)));
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043B4E2u); fn_0043b630(cpu);
  cpu.esi = static_cast<uint32_t>((cpu.edi + 0x7E64u));
  cpu.ebx = static_cast<uint32_t>(0x8u);
L_0043b4ed:;
  cpu.al = static_cast<uint8_t>(cpu.rd8((cpu.esi + 0x4u)));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043b51b;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0043b500;
  cpu.sub32(cpu.rd32(cpu.esi), 0x0u);
  if (cpu.cc_e()) goto L_0043b51b;
L_0043b500:;
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFFFCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xFFFFFF00u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.edx + 0xB8u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x14u)));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.edi);
  cpu.push32(0x0043B51Bu); fn_0043b630(cpu);
L_0043b51b:;
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x67Cu));
  cpu.ebx = static_cast<uint32_t>(cpu.dec32(cpu.ebx));
  if (cpu.cc_ne()) goto L_0043b4ed;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0043b530(Cpu& cpu) {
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
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0043B550u); fn_0043b220(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_0043b57a;
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x1F8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043B577u); fn_00572200(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_0043b57a:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_le()) goto L_0043b58e;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x48u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  cpu.push32(0x0043B58Eu); fn_0042d280(cpu);
L_0043b58e:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0043b5a0(Cpu& cpu) {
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
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.ebx);
  cpu.push32(0x0043B5C0u); fn_0043b220(cpu);
  cpu.and32(cpu.eax, cpu.eax);
  cpu.wr32((cpu.ebp + 0x8u), static_cast<uint32_t>(cpu.eax));
  if (cpu.cc_le()) goto L_0043b5ed;
  cpu.edi = static_cast<uint32_t>(cpu.esi);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.repne_scasb();
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.ecx = static_cast<uint32_t>(cpu.dec32(cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x1F8u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043B5EAu); fn_00572200(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
L_0043b5ed:;
  cpu.sub32(cpu.eax, 0x1u);
  if (cpu.cc_le()) goto L_0043b601;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebx + 0x48u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  cpu.push32(0x0043B601u); fn_0042d280(cpu);
L_0043b601:;
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0043b610(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x208u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043B62Cu); fn_00572200(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0043b630(Cpu& cpu) {
  cpu.esp += 12u; return;
}

void fn_0043b640(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB1F4u)));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.push32(0x0043B65Du); fn_00577360(cpu);
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0xB1F4u)));
  cpu.ebx = static_cast<uint32_t>(cpu.eax);
  cpu.ecx = static_cast<uint32_t>(cpu.or32(cpu.ecx, 0xFFFFFFFFu));
  cpu.eax = static_cast<uint32_t>(cpu.xor32(cpu.eax, cpu.eax));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.repne_scasb();
  cpu.ecx = static_cast<uint32_t>((~cpu.ecx));
  cpu.edi = static_cast<uint32_t>(cpu.sub32(cpu.edi, cpu.ecx));
  { uint32_t _v = 0x0u; cpu.push32(_v); }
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
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  { uint32_t _v = 0x20Bu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043B6A8u); fn_00572200(cpu);
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.push32(0x0043B6AEu); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0043b6c0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.sub32(cpu.eax, 0x7u);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_a()) goto L_0043b72d;
  { uint32_t _t = cpu.rd32(((cpu.eax * 4u) + 0x43B754u)); switch (_t) { case 0x0043B6D5u: goto L_0043b6d5; case 0x0043B6E0u: goto L_0043b6e0; case 0x0043B6EBu: goto L_0043b6eb; case 0x0043B6F6u: goto L_0043b6f6; case 0x0043B701u: goto L_0043b701; case 0x0043B70Cu: goto L_0043b70c; case 0x0043B717u: goto L_0043b717; case 0x0043B722u: goto L_0043b722; default: cpu.last_ip = 0x0043B6CEu; tail_indirect(cpu, _t); return; } }
L_0043b6d5:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x40A00000u; cpu.push32(_v); }
  { uint32_t _v = 0x31u; cpu.push32(_v); }
  goto L_0043b736;
L_0043b6e0:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x40A00000u; cpu.push32(_v); }
  { uint32_t _v = 0x32u; cpu.push32(_v); }
  goto L_0043b736;
L_0043b6eb:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x40A00000u; cpu.push32(_v); }
  { uint32_t _v = 0x33u; cpu.push32(_v); }
  goto L_0043b736;
L_0043b6f6:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x40A00000u; cpu.push32(_v); }
  { uint32_t _v = 0x34u; cpu.push32(_v); }
  goto L_0043b736;
L_0043b701:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x40A00000u; cpu.push32(_v); }
  { uint32_t _v = 0x35u; cpu.push32(_v); }
  goto L_0043b736;
L_0043b70c:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x40A00000u; cpu.push32(_v); }
  { uint32_t _v = 0x36u; cpu.push32(_v); }
  goto L_0043b736;
L_0043b717:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x40A00000u; cpu.push32(_v); }
  { uint32_t _v = 0x37u; cpu.push32(_v); }
  goto L_0043b736;
L_0043b722:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x40A00000u; cpu.push32(_v); }
  { uint32_t _v = 0x38u; cpu.push32(_v); }
  goto L_0043b736;
L_0043b72d:;
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x40A00000u; cpu.push32(_v); }
  { uint32_t _v = 0x39u; cpu.push32(_v); }
L_0043b736:;
  cpu.push32(0x0043B73Bu); fn_00534790(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x48u)));
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x288u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x0043B74Du); fn_0042e1f0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0043b780(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.and8(cpu.al, cpu.al);
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  if (cpu.cc_e()) goto L_0043b7b5;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B3988u));
  cpu.sub32(cpu.eax, cpu.ecx);
  if (cpu.cc_e()) goto L_0043b7b5;
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043B7A7u); fn_00570a00(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.esi + 0x94u)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0x44u)));
  cpu.push32(0x0043B7B5u); fn_004e0ad0(cpu);
L_0043b7b5:;
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0043b7d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = 0xFFFFFFFFu; cpu.push32(_v); }
  { uint32_t _v = 0x5AA9C2u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32(cpu.fs_base));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.esp));
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x18u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32(0x6B39A8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_e()) goto L_0043b85a;
  cpu.sub32(cpu.rd32((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_ne()) goto L_0043b811;
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043B806u); fn_00570ad0(cpu);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B39C0u);
  cpu.push32(0x0043B811u); fn_00572b50(cpu);
L_0043b811:;
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.push32(0x0043B819u); fn_00572990(cpu);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(0x0u));
  cpu.push32(0x0043B82Eu); fn_00570b90(cpu);
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.ebp + 0x10u))));
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFDCu));
  cpu.wr32((cpu.ebp + 0xFFFFFFDCu), static_cast<uint32_t>(cpu.eax));
  cpu.wrf64((cpu.ebp + 0xFFFFFFECu), cpu.fpu_pop());
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B39C0u);
  cpu.wr32((cpu.ebp + 0xFFFFFFE0u), static_cast<uint32_t>(0x0u));
  cpu.wr32((cpu.ebp + 0xFFFFFFE4u), static_cast<uint32_t>(0xFFFFFFFFu));
  cpu.wr32((cpu.ebp + 0xFFFFFFE8u), static_cast<uint32_t>(0x400u));
  cpu.push32(0x0043B85Au); fn_00572b90(cpu);
L_0043b85a:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF4u)));
  cpu.wr32(cpu.fs_base, static_cast<uint32_t>(cpu.ecx));
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0043b870(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = 0x5C51F4u; cpu.push32(_v); }
  cpu.push32(0x0043B882u); fn_0058ef70(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x8u));
  cpu.and32(cpu.eax, cpu.eax);
  if (cpu.cc_ne()) goto L_0043b890;
  { uint32_t _v = 0x5C51FCu; cpu.push32(_v); }
  goto L_0043b891;
L_0043b890:;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
L_0043b891:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32(0x6B1CA8u));
  cpu.push32(0x0043B89Cu); fn_00524610(cpu);
  cpu.ecx = static_cast<uint32_t>(cpu.eax);
  cpu.push32(0x0043B8A3u); fn_00529aa0(cpu);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0043b8b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043B8C9u); fn_00572200(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0043b8d0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  { uint32_t _v = 0x201u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043B8ECu); fn_00572200(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0043b8f0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043b92a;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x1F7u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.edx));
  cpu.push32(0x0043B92Au); fn_00572200(cpu);
L_0043b92a:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 16u; return;
}

void fn_0043b930(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.edx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  { uint32_t _v = cpu.edx; cpu.push32(_v); }
  cpu.wr32((cpu.ebp + 0xFFFFFFF4u), static_cast<uint32_t>(cpu.ecx));
  { uint32_t _v = 0x206u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.wr32((cpu.ebp + 0xFFFFFFF8u), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0043B95Bu); fn_00572200(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0043b970(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  { uint32_t _v = 0x6B1720u; cpu.push32(_v); }
  cpu.push32(0x0043B983u); fn_0043b870(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1F6u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043B99Fu); fn_00572200(cpu);
  cpu.wr32((cpu.esi + 0x76C8u), static_cast<uint32_t>(0x1u));
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0043b9b0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x14u));
  { uint32_t _v = 0x6B1720u; cpu.push32(_v); }
  cpu.push32(0x0043B9C0u); fn_0043b870(cpu);
  cpu.wr32((cpu.ebp + 0xFFFFFFECu), static_cast<uint32_t>(cpu.eax));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFECu));
  { uint32_t _v = 0x14u; cpu.push32(_v); }
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  { uint32_t _v = 0x1FAu; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043B9DCu); fn_00572200(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0043b9e0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0xCu));
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B39B4u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043ba17;
  cpu.al = static_cast<uint8_t>(cpu.rd8(0x6B19B8u));
  cpu.and8(cpu.al, cpu.al);
  if (cpu.cc_e()) goto L_0043ba17;
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFF4u));
  { uint32_t _v = 0xCu; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x212u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.wr32((cpu.ebp + 0xFFFFFFFCu), static_cast<uint32_t>(cpu.eax));
  cpu.push32(0x0043BA17u); fn_00572200(cpu);
L_0043ba17:;
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0043ba20(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.esp = static_cast<uint32_t>(cpu.sub32(cpu.esp, 0x30u));
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ecx + 0x48u)));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0xCu);
  cpu.esi = static_cast<uint32_t>(cpu.rd32((cpu.eax + 0xE4u)));
  cpu.edi = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  cpu.esi = static_cast<uint32_t>(cpu.add32(cpu.esi, 0x1D4u));
  { uint32_t _v = 0x1u; cpu.push32(_v); }
  cpu.rep_movsd();
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFD0u));
  { uint32_t _v = 0x30u; cpu.push32(_v); }
  { uint32_t _v = cpu.ecx; cpu.push32(_v); }
  { uint32_t _v = 0x205u; cpu.push32(_v); }
  { uint32_t _v = 0x0u; cpu.push32(_v); }
  cpu.ecx = static_cast<uint32_t>(0x6B3968u);
  cpu.push32(0x0043BA5Au); fn_00572200(cpu);
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  cpu.esp = static_cast<uint32_t>(cpu.ebp);
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_0043ba60(Cpu& cpu) {
  goto L_0043ba70;
L_0043ba70:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B109Cu)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(0x5B0360u)));
  cpu.wrf32(0x6275F8u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0043ba90(Cpu& cpu) {
  goto L_0043baa0;
L_0043baa0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x6275F8u)));
  cpu.wrf32(0x627600u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0043bac0(Cpu& cpu) {
  goto L_0043bad0;
L_0043bad0:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B109Cu)));
  cpu.wrf32(0x627614u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0043baf0(Cpu& cpu) {
  goto L_0043bb00;
L_0043bb00:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B109Cu)));
  cpu.st(0) = cpu.st(0) + cpu.st(0);
  cpu.st(0) = (static_cast<double>(cpu.rdf32(0x5B0364u))) / cpu.st(0);
  cpu.wrf32(0x627610u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0043bb20(Cpu& cpu) {
  goto L_0043bb30;
L_0043bb30:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B10A0u)));
  cpu.wrf32(0x62760Cu, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0043bb50(Cpu& cpu) {
  goto L_0043bb60;
L_0043bb60:;
  cpu.fpu_push(static_cast<double>(cpu.rdf32(0x5B0364u)));
  cpu.st(0) = cpu.st(0) / (static_cast<double>(cpu.rdf32(0x5B10A4u)));
  cpu.wrf32(0x627608u, static_cast<float>(cpu.fpu_pop()));
  cpu.esp += 4u; return;
}

void fn_0043bb80(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.push32(0x0043BB8Bu); fn_00438e60(cpu);
  cpu.and8(cpu.rd8((cpu.ebp + 0x8u)), 0x1u);
  if (cpu.cc_e()) goto L_0043bb9a;
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.push32(0x0043BB97u); fn_00577380(cpu);
  cpu.esp = static_cast<uint32_t>(cpu.add32(cpu.esp, 0x4u));
L_0043bb9a:;
  cpu.eax = static_cast<uint32_t>(cpu.esi);
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 8u; return;
}

void fn_0043bbb0(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0xCu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x18u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.eax)));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x24u))));
  cpu.wrf32(cpu.ecx, static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x4u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x10u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x1Cu))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x28u))));
  cpu.wrf32((cpu.ecx + 0x4u), static_cast<float>(cpu.fpu_pop()));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x8u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32(cpu.edx)));
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x14u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x4u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.fpu_push(static_cast<double>(cpu.rdf32((cpu.eax + 0x20u))));
  cpu.st(0) = cpu.st(0) * (static_cast<double>(cpu.rdf32((cpu.edx + 0x8u))));
  cpu.st(1) = cpu.st(1) + cpu.st(0); cpu.fpu_pop();
  cpu.st(0) = cpu.st(0) + (static_cast<double>(cpu.rdf32((cpu.eax + 0x2Cu))));
  cpu.wrf32((cpu.ecx + 0x8u), static_cast<float>(cpu.fpu_pop()));
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 12u; return;
}

void fn_0043bc10(Cpu& cpu) {
  { uint32_t _v = cpu.ebp; cpu.push32(_v); }
  cpu.ebp = static_cast<uint32_t>(cpu.esp);
  cpu.edx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.ebx; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>((cpu.ecx + 0x84u));
  { uint32_t _v = cpu.esi; cpu.push32(_v); }
  cpu.esi = static_cast<uint32_t>(cpu.eax);
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.edi; cpu.push32(_v); }
  cpu.edi = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.edi));
  cpu.esi = static_cast<uint32_t>(cpu.ecx);
  cpu.wr32(cpu.esi, static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  cpu.wr32((cpu.esi + 0x4u), static_cast<uint32_t>(cpu.ebx));
  cpu.ebx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x1Cu)));
  cpu.wr32((cpu.esi + 0x8u), static_cast<uint32_t>(cpu.ebx));
  cpu.esi = static_cast<uint32_t>((cpu.ecx + 0xCu));
  cpu.ecx = static_cast<uint32_t>(cpu.esi);
  cpu.wr32(cpu.ecx, static_cast<uint32_t>(cpu.eax));
  cpu.wr32((cpu.ecx + 0x4u), static_cast<uint32_t>(cpu.edx));
  cpu.wr32((cpu.ecx + 0x8u), static_cast<uint32_t>(cpu.edi));
  cpu.ecx = static_cast<uint32_t>(0x1Bu);
  cpu.edi = static_cast<uint32_t>((cpu.esi + 0xCu));
  cpu.rep_movsd();
  { uint32_t _v = cpu.pop32(); cpu.edi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.esi = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebx = static_cast<uint32_t>(_v); }
  { uint32_t _v = cpu.pop32(); cpu.ebp = static_cast<uint32_t>(_v); }
  cpu.esp += 28u; return;
}

} // namespace mm2
