#include "lifted/mm2_decls.hpp"
namespace mm2 {
void fn_005ae21c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x310u));
  fn_00530250(cpu); return;
}

void fn_005ae22a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x32Cu));
  fn_00530250(cpu); return;
}

void fn_005ae238(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x348u));
  fn_00530250(cpu); return;
}

void fn_005ae246(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x364u));
  fn_00530250(cpu); return;
}

void fn_005ae254(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x380u));
  fn_00530250(cpu); return;
}

void fn_005ae262(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF908u);
  fn_00581acf(cpu); return;
}

void fn_005ae26c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE275u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae277(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE280u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae282(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE28Bu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae28d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE296u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae298(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF960u);
  fn_00581acf(cpu); return;
}

void fn_005ae2b0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ae2b8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x2Cu));
  fn_005321b0(cpu); return;
}

void fn_005ae2c3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF9A0u);
  fn_00581acf(cpu); return;
}

void fn_005ae2d0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ae2d8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF9D0u);
  fn_00581acf(cpu); return;
}

void fn_005ae2e2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFC4u));
  fn_004a46f0(cpu); return;
}

void fn_005ae2ea(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BF9F8u);
  fn_00581acf(cpu); return;
}

void fn_005ae300(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ae308(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x48u));
  fn_005345c0(cpu); return;
}

void fn_005ae313(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFA20u);
  fn_00581acf(cpu); return;
}

void fn_005ae31d(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ae325(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x48u));
  fn_005345c0(cpu); return;
}

void fn_005ae330(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFA50u);
  fn_00581acf(cpu); return;
}

void fn_005ae33a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFF8Cu));
  fn_004a46f0(cpu); return;
}

void fn_005ae342(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFA80u);
  fn_00581acf(cpu); return;
}

void fn_005ae350(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ae358(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFAA8u);
  fn_00581acf(cpu); return;
}

void fn_005ae362(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ae36a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFAD0u);
  fn_00581acf(cpu); return;
}

void fn_005ae374(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE37Du); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae37f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE388u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae38a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x18u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE393u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae395(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE39Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae3a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE3A9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae3ab(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE3B4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae3b6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE3BFu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae3c1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE3CAu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae3cc(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE3D5u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae3d7(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE3E0u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae3e2(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE3EBu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae3ed(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE3F6u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae3f8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFAF8u);
  fn_00581acf(cpu); return;
}

void fn_005ae402(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE40Bu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae40d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE416u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae418(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE421u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae423(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE42Cu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae42e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFB78u);
  fn_00581acf(cpu); return;
}

void fn_005ae440(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ae448(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE451u); fn_00463170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae453(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFBB8u);
  fn_00581acf(cpu); return;
}

void fn_005ae460(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_005561f0(cpu); return;
}

void fn_005ae468(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x48u));
  fn_00556e10(cpu); return;
}

void fn_005ae473(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFBE8u);
  fn_00581acf(cpu); return;
}

void fn_005ae47d(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_005561f0(cpu); return;
}

void fn_005ae485(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x48u));
  fn_00556e10(cpu); return;
}

void fn_005ae490(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFC18u);
  fn_00581acf(cpu); return;
}

void fn_005ae49a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE4A3u); fn_00463170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae4a5(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x14u)));
  fn_005418a0(cpu); return;
}

void fn_005ae4ad(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFC48u);
  fn_00581acf(cpu); return;
}

void fn_005ae4c0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_005561f0(cpu); return;
}

void fn_005ae4c8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFC78u);
  fn_00581acf(cpu); return;
}

void fn_005ae4d2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_005561f0(cpu); return;
}

void fn_005ae4da(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xC8u));
  fn_0059d680(cpu); return;
}

void fn_005ae4e8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFCA0u);
  fn_00581acf(cpu); return;
}

void fn_005ae4f2(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE4FBu); fn_00463170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae4fd(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  fn_005418a0(cpu); return;
}

void fn_005ae505(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFCD0u);
  fn_00581acf(cpu); return;
}

void fn_005ae510(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE519u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae51b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFD00u);
  fn_00581acf(cpu); return;
}

void fn_005ae530(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE539u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae53b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFD28u);
  fn_00581acf(cpu); return;
}

void fn_005ae545(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE54Eu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae550(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFD50u);
  fn_00581acf(cpu); return;
}

void fn_005ae55a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE563u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae565(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFD78u);
  fn_00581acf(cpu); return;
}

void fn_005ae570(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xC0u));
  fn_0053cd80(cpu); return;
}

void fn_005ae57e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFDA0u);
  fn_00581acf(cpu); return;
}

void fn_005ae588(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE591u); fn_00463170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae593(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFDC8u);
  fn_00581acf(cpu); return;
}

void fn_005ae5a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE5A9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae5ab(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE5B4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae5b6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE5BFu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae5c1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE5CAu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae5cc(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFDF0u);
  fn_00581acf(cpu); return;
}

void fn_005ae5e0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00463220(cpu); return;
}

void fn_005ae5e8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE5F1u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae5f3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFE30u);
  fn_00581acf(cpu); return;
}

void fn_005ae5fd(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE606u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae608(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFE60u);
  fn_00581acf(cpu); return;
}

void fn_005ae612(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004c8200(cpu); return;
}

void fn_005ae61a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0042cc60(cpu); return;
}

void fn_005ae622(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB8u));
  fn_00460f20(cpu); return;
}

void fn_005ae630(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x10Cu));
  fn_00460f20(cpu); return;
}

void fn_005ae63e(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x160u));
  fn_0045fbf0(cpu); return;
}

void fn_005ae64c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x214u));
  fn_0045fbf0(cpu); return;
}

void fn_005ae65a(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x48Cu));
  fn_0046c4e0(cpu); return;
}

void fn_005ae668(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4DCu));
  fn_00554360(cpu); return;
}

void fn_005ae676(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x664u));
  fn_00554360(cpu); return;
}

void fn_005ae684(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x7ECu));
  fn_00554360(cpu); return;
}

void fn_005ae692(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x974u));
  fn_00554360(cpu); return;
}

void fn_005ae6a0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE6A9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae6ab(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFE88u);
  fn_00581acf(cpu); return;
}

void fn_005ae6b5(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0042cc60(cpu); return;
}

void fn_005ae6bd(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB8u));
  fn_00460f20(cpu); return;
}

void fn_005ae6cb(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x10Cu));
  fn_00460f20(cpu); return;
}

void fn_005ae6d9(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x160u));
  fn_0045fbf0(cpu); return;
}

void fn_005ae6e7(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x214u));
  fn_0045fbf0(cpu); return;
}

void fn_005ae6f5(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x48Cu));
  fn_0046c4e0(cpu); return;
}

void fn_005ae703(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x4DCu));
  fn_00554360(cpu); return;
}

void fn_005ae711(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x664u));
  fn_00554360(cpu); return;
}

void fn_005ae71f(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x7ECu));
  fn_00554360(cpu); return;
}

void fn_005ae72d(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x974u));
  fn_00554360(cpu); return;
}

void fn_005ae73b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFF08u);
  fn_00581acf(cpu); return;
}

void fn_005ae745(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ae74d(Cpu& cpu) {
  { uint32_t _v = 0x5543A0u; cpu.push32(_v); }
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0xBCu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x18u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE765u); fn_0058209b(cpu);
  cpu.esp += 4u; return;
}

void fn_005ae766(Cpu& cpu) {
  { uint32_t _v = 0x5531B0u; cpu.push32(_v); }
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0xAFCu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x181Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE780u); fn_0058209b(cpu);
  cpu.esp += 4u; return;
}

void fn_005ae781(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFF78u);
  fn_00581acf(cpu); return;
}

void fn_005ae78b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ae793(Cpu& cpu) {
  { uint32_t _v = 0x5543A0u; cpu.push32(_v); }
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0xBCu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x18u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE7ABu); fn_0058209b(cpu);
  cpu.esp += 4u; return;
}

void fn_005ae7ac(Cpu& cpu) {
  { uint32_t _v = 0x5531B0u; cpu.push32(_v); }
  { uint32_t _v = 0x20u; cpu.push32(_v); }
  { uint32_t _v = 0xAFCu; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x181Cu));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE7C6u); fn_0058209b(cpu);
  cpu.esp += 4u; return;
}

void fn_005ae7c7(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFFB0u);
  fn_00581acf(cpu); return;
}

void fn_005ae7d1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE7DAu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae7dc(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5BFFE8u);
  fn_00581acf(cpu); return;
}

void fn_005ae7e6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE7EFu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae7f1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0010u);
  fn_00581acf(cpu); return;
}

void fn_005ae800(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004c8200(cpu); return;
}

void fn_005ae808(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0038u);
  fn_00581acf(cpu); return;
}

void fn_005ae812(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004c8200(cpu); return;
}

void fn_005ae81a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0060u);
  fn_00581acf(cpu); return;
}

void fn_005ae830(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF20u)));
  fn_004c8200(cpu); return;
}

void fn_005ae83b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0088u);
  fn_00581acf(cpu); return;
}

void fn_005ae845(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004c8200(cpu); return;
}

void fn_005ae84d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C00B0u);
  fn_00581acf(cpu); return;
}

void fn_005ae860(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE0u)));
  fn_004c8200(cpu); return;
}

void fn_005ae868(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C00D8u);
  fn_00581acf(cpu); return;
}

void fn_005ae872(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004c8200(cpu); return;
}

void fn_005ae87a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0100u);
  fn_00581acf(cpu); return;
}

void fn_005ae890(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_005561f0(cpu); return;
}

void fn_005ae898(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x10u));
  fn_0042bcc0(cpu); return;
}

void fn_005ae8a3(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x280u));
  fn_00567b80(cpu); return;
}

void fn_005ae8b1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0128u);
  fn_00581acf(cpu); return;
}

void fn_005ae8bb(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_005561f0(cpu); return;
}

void fn_005ae8c3(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x10u));
  fn_0042bcc0(cpu); return;
}

void fn_005ae8ce(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0160u);
  fn_00581acf(cpu); return;
}

void fn_005ae8e0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_005561f0(cpu); return;
}

void fn_005ae8e8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x10u));
  fn_00556e10(cpu); return;
}

void fn_005ae8f3(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x100u));
  fn_004cf8e0(cpu); return;
}

void fn_005ae901(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0190u);
  fn_00581acf(cpu); return;
}

void fn_005ae90b(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_005561f0(cpu); return;
}

void fn_005ae913(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x10u));
  fn_00556e10(cpu); return;
}

void fn_005ae91e(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x100u));
  fn_004cf8e0(cpu); return;
}

void fn_005ae92c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C01C8u);
  fn_00581acf(cpu); return;
}

void fn_005ae936(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE93Fu); fn_00463170(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae941(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0200u);
  fn_00581acf(cpu); return;
}

void fn_005ae950(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0056f540(cpu); return;
}

void fn_005ae958(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0228u);
  fn_00581acf(cpu); return;
}

void fn_005ae970(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005ae978(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0250u);
  fn_00581acf(cpu); return;
}

void fn_005ae990(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x58u));
  fn_005729c0(cpu); return;
}

void fn_005ae99b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0278u);
  fn_00581acf(cpu); return;
}

void fn_005ae9b0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE9B9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae9bb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C02A0u);
  fn_00581acf(cpu); return;
}

void fn_005ae9c5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AE9CEu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005ae9d0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C02C8u);
  fn_00581acf(cpu); return;
}

void fn_005ae9e0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_005781a0(cpu); return;
}

void fn_005ae9e8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x9Cu));
  fn_00579d20(cpu); return;
}

void fn_005ae9f6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C02F0u);
  fn_00581acf(cpu); return;
}

void fn_005aea00(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_005781a0(cpu); return;
}

void fn_005aea08(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0320u);
  fn_00581acf(cpu); return;
}

void fn_005aea12(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aea1a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0348u);
  fn_00581acf(cpu); return;
}

void fn_005aea24(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aea2c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0370u);
  fn_00581acf(cpu); return;
}

void fn_005aea36(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEA3Fu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aea41(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEA4Au); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aea4c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0398u);
  fn_00581acf(cpu); return;
}

void fn_005aea60(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00579e10(cpu); return;
}

void fn_005aea68(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C03C8u);
  fn_00581acf(cpu); return;
}

void fn_005aea72(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00579e10(cpu); return;
}

void fn_005aea7a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C03F0u);
  fn_00581acf(cpu); return;
}

void fn_005aea84(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEA8Du); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aea8f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0418u);
  fn_00581acf(cpu); return;
}

void fn_005aea99(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aeaa1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0440u);
  fn_00581acf(cpu); return;
}

void fn_005aeaab(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aeab3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0468u);
  fn_00581acf(cpu); return;
}

void fn_005aeabd(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEAC6u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aeac8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEAD1u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aead3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0490u);
  fn_00581acf(cpu); return;
}

void fn_005aeae0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_005781a0(cpu); return;
}

void fn_005aeae8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C04C0u);
  fn_00581acf(cpu); return;
}

void fn_005aeaf2(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEAFBu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aeafd(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C04E8u);
  fn_00581acf(cpu); return;
}

void fn_005aeb07(Cpu& cpu) {
  { uint32_t _v = 0x5788C0u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x60u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEB1Cu); fn_0058209b(cpu);
  cpu.esp += 4u; return;
}

void fn_005aeb1d(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x130u));
  fn_0059d680(cpu); return;
}

void fn_005aeb2b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0510u);
  fn_00581acf(cpu); return;
}

void fn_005aeb35(Cpu& cpu) {
  { uint32_t _v = 0x5788C0u; cpu.push32(_v); }
  { uint32_t _v = 0x3u; cpu.push32(_v); }
  { uint32_t _v = 0x60u; cpu.push32(_v); }
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.eax = static_cast<uint32_t>(cpu.add32(cpu.eax, 0x10u));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEB4Au); fn_0058209b(cpu);
  cpu.esp += 4u; return;
}

void fn_005aeb4b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0540u);
  fn_00581acf(cpu); return;
}

void fn_005aeb55(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aeb5d(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0568u);
  fn_00581acf(cpu); return;
}

void fn_005aeb67(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aeb6f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0590u);
  fn_00581acf(cpu); return;
}

void fn_005aeb79(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEB82u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aeb84(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEB8Du); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aeb8f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C05B8u);
  fn_00581acf(cpu); return;
}

void fn_005aeba0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_005418a0(cpu); return;
}

void fn_005aeba8(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x40u));
  fn_005150e0(cpu); return;
}

void fn_005aebb3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C05E8u);
  fn_00581acf(cpu); return;
}

void fn_005aebbd(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_005418a0(cpu); return;
}

void fn_005aebc5(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0x40u));
  fn_005150e0(cpu); return;
}

void fn_005aebd0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0618u);
  fn_00581acf(cpu); return;
}

void fn_005aebda(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEBE3u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aebe5(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0648u);
  fn_00581acf(cpu); return;
}

void fn_005aebef(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aebf7(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0670u);
  fn_00581acf(cpu); return;
}

void fn_005aec01(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aec09(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0698u);
  fn_00581acf(cpu); return;
}

void fn_005aec13(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEC1Cu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aec1e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEC27u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aec29(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C06C0u);
  fn_00581acf(cpu); return;
}

void fn_005aec40(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aec48(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C06F0u);
  fn_00581acf(cpu); return;
}

void fn_005aec52(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aec5a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0718u);
  fn_00581acf(cpu); return;
}

void fn_005aec64(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEC6Du); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aec6f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0740u);
  fn_00581acf(cpu); return;
}

void fn_005aec80(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00463220(cpu); return;
}

void fn_005aec88(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0768u);
  fn_00581acf(cpu); return;
}

void fn_005aeca0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AECA9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aecab(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AECB4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aecb6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0790u);
  fn_00581acf(cpu); return;
}

void fn_005aecc0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aecc8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C07C0u);
  fn_00581acf(cpu); return;
}

void fn_005aecd2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005aecda(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C07E8u);
  fn_00581acf(cpu); return;
}

void fn_005aece4(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AECEDu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aecef(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AECF8u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aecfa(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AED03u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aed05(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0810u);
  fn_00581acf(cpu); return;
}

void fn_005aed10(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004c8200(cpu); return;
}

void fn_005aed18(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0042cc60(cpu); return;
}

void fn_005aed20(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB4u));
  fn_0046c4e0(cpu); return;
}

void fn_005aed2e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AED37u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aed39(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AED42u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aed44(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AED4Du); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aed4f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0848u);
  fn_00581acf(cpu); return;
}

void fn_005aed59(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AED62u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aed64(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AED6Du); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aed6f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AED78u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aed7a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0898u);
  fn_00581acf(cpu); return;
}

void fn_005aed84(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0042cc60(cpu); return;
}

void fn_005aed8c(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  cpu.ecx = static_cast<uint32_t>(cpu.add32(cpu.ecx, 0xB4u));
  fn_0046c4e0(cpu); return;
}

void fn_005aed9a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C08D0u);
  fn_00581acf(cpu); return;
}

void fn_005aedb0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEDB9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aedbb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0900u);
  fn_00581acf(cpu); return;
}

void fn_005aedd0(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEDD9u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aeddb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0928u);
  fn_00581acf(cpu); return;
}

void fn_005aedf0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0059aae0(cpu); return;
}

void fn_005aedf8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEE01u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aee03(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0950u);
  fn_00581acf(cpu); return;
}

void fn_005aee0d(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0059aae0(cpu); return;
}

void fn_005aee15(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0980u);
  fn_00581acf(cpu); return;
}

void fn_005aee1f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEE28u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aee2a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEE33u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aee35(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C09A8u);
  fn_00581acf(cpu); return;
}

void fn_005aee3f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEE48u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aee4a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C09D8u);
  fn_00581acf(cpu); return;
}

void fn_005aee54(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEE5Du); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aee5f(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0A00u);
  fn_00581acf(cpu); return;
}

void fn_005aee69(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEE72u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aee74(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0A28u);
  fn_00581acf(cpu); return;
}

void fn_005aee7e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEE87u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aee89(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0A50u);
  fn_00581acf(cpu); return;
}

void fn_005aee93(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x10u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEE9Cu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aee9e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0A78u);
  fn_00581acf(cpu); return;
}

void fn_005aeeb0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  fn_0057e3e0(cpu); return;
}

void fn_005aeeb8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEEC1u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aeec3(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEECCu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aeece(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEED7u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aeed9(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEEE2u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aeee4(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0AA0u);
  fn_00581acf(cpu); return;
}

void fn_005aeeee(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0057e3e0(cpu); return;
}

void fn_005aeef6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0AE8u);
  fn_00581acf(cpu); return;
}

void fn_005aef00(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  fn_0057e9f0(cpu); return;
}

void fn_005aef08(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEF11u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aef13(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEF1Cu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aef1e(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEF27u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aef29(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEF32u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aef34(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0B10u);
  fn_00581acf(cpu); return;
}

void fn_005aef3e(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0057e9f0(cpu); return;
}

void fn_005aef46(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0B58u);
  fn_00581acf(cpu); return;
}

void fn_005aef50(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004c8200(cpu); return;
}

void fn_005aef58(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0B80u);
  fn_00581acf(cpu); return;
}

void fn_005aef62(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  fn_004a7920(cpu); return;
}

void fn_005aef6a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0BA8u);
  fn_00581acf(cpu); return;
}

void fn_005aef74(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>((cpu.ebp + 0xFFFFFFA0u));
  fn_004a7920(cpu); return;
}

void fn_005aef7c(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0BD0u);
  fn_00581acf(cpu); return;
}

void fn_005aef90(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFE4u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEF99u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aef9b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF80u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEFA4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aefa6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0x8u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEFAFu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aefb1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0BF8u);
  fn_00581acf(cpu); return;
}

void fn_005aefbb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFBCu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEFC4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aefc6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFC0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEFCFu); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aefd1(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0C30u);
  fn_00581acf(cpu); return;
}

void fn_005aefdb(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFF90u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AEFE4u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005aefe6(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0C68u);
  fn_00581acf(cpu); return;
}

void fn_005aeff0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00511b20(cpu); return;
}

void fn_005aeff8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0C90u);
  fn_00581acf(cpu); return;
}

void fn_005af002(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00511b20(cpu); return;
}

void fn_005af00a(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0CB8u);
  fn_00581acf(cpu); return;
}

void fn_005af020(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_004a0d00(cpu); return;
}

void fn_005af028(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0CE0u);
  fn_00581acf(cpu); return;
}

void fn_005af040(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0059eb50(cpu); return;
}

void fn_005af048(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0D08u);
  fn_00581acf(cpu); return;
}

void fn_005af060(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0059eb50(cpu); return;
}

void fn_005af068(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0D30u);
  fn_00581acf(cpu); return;
}

void fn_005af080(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0059eb50(cpu); return;
}

void fn_005af088(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0D58u);
  fn_00581acf(cpu); return;
}

void fn_005af0a0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0059eb50(cpu); return;
}

void fn_005af0a8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0D80u);
  fn_00581acf(cpu); return;
}

void fn_005af0c0(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0059eb50(cpu); return;
}

void fn_005af0c8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0DA8u);
  fn_00581acf(cpu); return;
}

void fn_005af0d2(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_0059eb50(cpu); return;
}

void fn_005af0da(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0DD0u);
  fn_00581acf(cpu); return;
}

void fn_005af0f0(Cpu& cpu) {
  goto L_005af0f0;
L_005a3850:;
  cpu.esp += 4u; return;
L_005af0f0:;
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  goto L_005a3850;
}

void fn_005af0f8(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0DF8u);
  fn_00581acf(cpu); return;
}

void fn_005af110(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AF119u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005af11b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0E20u);
  fn_00581acf(cpu); return;
}

void fn_005af130(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AF139u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005af13b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0E48u);
  fn_00581acf(cpu); return;
}

void fn_005af150(Cpu& cpu) {
  cpu.ecx = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  fn_00510120(cpu); return;
}

void fn_005af158(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0E70u);
  fn_00581acf(cpu); return;
}

void fn_005af170(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AF179u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005af17b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFF0u)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AF184u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005af186(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0E98u);
  fn_00581acf(cpu); return;
}

void fn_005af190(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(cpu.rd32((cpu.ebp + 0xFFFFFFECu)));
  { uint32_t _v = cpu.eax; cpu.push32(_v); }
  cpu.push32(0x005AF199u); fn_00577380(cpu);
  { uint32_t _v = cpu.pop32(); cpu.ecx = static_cast<uint32_t>(_v); }
  cpu.esp += 4u; return;
}

void fn_005af19b(Cpu& cpu) {
  cpu.eax = static_cast<uint32_t>(0x5C0EC8u);
  fn_00581acf(cpu); return;
}

} // namespace mm2
